//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <polyfloat/details/hz_device.hpp>
#include <type_traits>

namespace plf
{

  template<typename Options> struct erfc_t : eve::elementwise_callable<erfc_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(erfc_t, erfc_);
  };
  //======================================================================================================================
  //! @defgroup plf_erfc plf::erfc
  //! @ingroup special
  //!   @var erfc
  //!   @brief `elementwise_callable` object computing the error function: \f$ \displaystyle
  //!   \mbox{erfc}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <eve/module/special.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Callable Signatures}
  //!
  //!   @code
  //!   namespace eve
  //!   {
  //!      // Regular overload
  //!      constexpr auto erfc(floating_value auto x)                          noexcept; // 1
  //!
  //!      // Lanes masking
  //!      constexpr auto erfc[conditional_expr auto c](floating_value auto x) noexcept; // 2
  //!      constexpr auto erfc[logical_value auto m](floating_value auto x)    noexcept; // 2
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `x`: [floating value](@ref eve::value).
  //!     * `c`: [Conditional expression](@ref eve::conditional_expr) masking the operation.
  //!     * `m`: [Logical value](@ref eve::logical_value) masking the operation.
  //!
  //!    **Return value**
  //!
  //!     1. The value of the error function is returned: \f$ \displaystyle
  //!        \mbox{erfc}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
  //!        In particular:
  //!          * If the argument is \f$\pm0\f$, \f$\pm0\f$ is returned.
  //!          * If the argument is \f$\pm\infty\f$, \f$\pm1\f$ is returned.
  //!          * If the argument is Nan, nan returned.
  //!     2. [The operation is perfcormed conditionally](@ref conditional).
  //!
  //!  @groupheader{External references}
  //!   *  [C++ standard reference: erfc](https://en.cppreference.com/w/cpp/numeric/math/erfc)
  //!   *  [Wolfram MathWorld: Erfc](https://mathworld.wolfram.com/Erfc.html)
  //!   *  [DLMF: Error Functions](https://dlmf.nist.gov/7.2#i)
  //!   *  [Wikipedia: Error Function](https://en.wikipedia.org/wiki/Error_function)
  //!
  //!   @groupheader{Example}
  //!   @godbolt{doc/special/erfc.cpp}
  //================================================================================================
  inline constexpr auto erfc = eve::functor<erfc_t>;
  //================================================================================================
  //! @}
  //================================================================================================
}

namespace plf::_
{

  template<typename T> struct crossover_erfc
  {
    using u_t = eve::underlying_type_t<T>;
    static constexpr int const lnb = plf::limbs_v<T>;
    static constexpr bool const is_float = sizeof(u_t) == 4;
    static int constexpr nas() noexcept
    {
      return (lnb == 1 ? (is_float ? 19 : 37) : (lnb == 2 ? (is_float ? 35 : 70) : (is_float ? 50 : 98)));
    };
    static int constexpr cf() noexcept
    {
      return (lnb == 1 ? (is_float ? 6 : 9) : (lnb == 2 ? (is_float ? 13 : 35) : (is_float ? 21 : 58)));
    };
    static u_t constexpr thresh() noexcept
    {
      return (lnb == 1 ? (is_float ? 1.85 : 2.6) : (lnb == 2 ? (is_float ? 2.5 : 3.3) : (is_float ? 2.9 : 3.7)));
    };
    static u_t constexpr ovf() noexcept
    {
      return (lnb == 1 ? (is_float ? 3.92 : 5.96) : (lnb == 2 ? (is_float ? 5.66 : 8.53) : (is_float ? 6.83 : 10.40)));
    };
    static u_t constexpr udf() noexcept
    {
      return (lnb == 1 ? (is_float ? 9.195 : 26.543)
                       : (lnb == 2 ? (is_float ? 8.247 : 25.842) : (is_float ? 7.177 : 25.122)));
    };
  };

  template<typename T, eve::callable_options O> constexpr auto erfc_(POLYFLOAT_DELAY(), O const& o, T xx) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    constexpr int lnb = plf::limbs_v<T>;
    auto xneg = plf::is_negative(xx);
    auto x = plf::abs(xx);
    auto r = plf::one[plf::is_not_nan(x)](eve::as(x));
    auto less_ovf = plf::is_not_greater(x, crossover_erfc<T>::udf());
    r = plf::if_else(less_ovf, r, zero(as(r)));
    auto notdone = less_ovf;
    auto emx2 = plf::exp(-plf::sqr(x));
    auto const one_over_sqrt_pi = plf::rsqrtpi(eve::as(x));
    auto const epsi = plf::eps(eve::as(x)) / 100;

    auto br_small = [emx2, one_over_sqrt_pi, epsi](auto x) {
      std::cout << "icitte" << std::endl;
      int n = 1;
      auto x2 = plf::sqr(x);
      auto u = 2 * x2;
      auto term = plf::one(eve::as(x));
      auto sum = term;
      for (int n = 1; n < crossover_erfc<T>::nas(); ++n)
      {
        term = (term * u) / u_t(2 * n + 1);
        sum += term;
        if (eve::all(hi(term) < hi(sum) * epsi)) break;
      }
      return plf::oneminus(2 * x * one_over_sqrt_pi * emx2 * sum);
    };

    auto br_great = [emx2, one_over_sqrt_pi, epsi](auto a) {
      std::cout << "latte" << std::endl;
      //  Régime des grandes valeurs (x > 2.0) : fraction continue paire de Laplace
      //    évaluée via l'algorithme de Lentz modifié.
      //
      //    f = b_0 + a_1 / (b_1 + a_2 / (b_2 + ...))
      //    avec :
      //      b_0 = 0
      //      a_1 = 1,              b_1 = x^2 + 0.5
      //      a_k = -(k - 1)*(k - 0.5), b_k = x^2 + 2*k - 1.5   (pour k >= 2)
      auto x2 = plf::sqr(a);
      double const tiny = 1e-290; // Évite toute division par zéro dans Lentz

      T f = T(tiny);
      T C = f;
      T D = T(0.0);

      for (int k = 1; k < crossover_erfc<T>::cf(); ++k)
      {
        double a_k = (k == 1) ? 1.0 : -(k - 1.0) * (k - 0.5);
        T b_k = x2 + (2.0 * k - 1.5);

        D = b_k + a_k * D;
        D = plf::if_else(plf::is_eqz(D), T(tiny), D);

        C = b_k + a_k / C;
        C = plf::if_else(plf::is_eqz(C), T(tiny), D);

        D = plf::rec(D);
        T delta = C * D;
        f = f * delta;

        if (eve::all(eve::abs(eve::dec(hi(delta))) < epsi)) break;
      }

      auto r = (one_over_sqrt_pi * emx2) * a * f;
      return plf::oneminus(r);
    };

    if (eve::any(notdone))
    {
      notdone = plf::next_interval(br_small, notdone, hi(x) <= 2.0 /*crossover_erfc<T>::thresh()*/, r, x);
      if (eve::any(notdone))
      {
        plf::last_interval(br_great, notdone, r, x);
      }
    }
    return plf::if_else(xneg, u_t(2) - r, r);
  }
}
