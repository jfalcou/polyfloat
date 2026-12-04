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

  template<typename Options> struct erf_t : eve::elementwise_callable<erf_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(erf_t, erf_);
  };
  //======================================================================================================================
  //! @defgroup plf_erf plf::erf
  //! @ingroup special
  //!   @var erf
  //!   @brief `elementwise_callable` object computing the error function: \f$ \displaystyle
  //!   \mbox{erf}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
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
  //!      constexpr auto erf(floating_value auto x)                          noexcept; // 1
  //!
  //!      // Lanes masking
  //!      constexpr auto erf[conditional_expr auto c](floating_value auto x) noexcept; // 2
  //!      constexpr auto erf[logical_value auto m](floating_value auto x)    noexcept; // 2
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
  //!        \mbox{erf}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
  //!        In particular:
  //!          * If the argument is \f$\pm0\f$, \f$\pm0\f$ is returned.
  //!          * If the argument is \f$\pm\infty\f$, \f$\pm1\f$ is returned.
  //!          * If the argument is Nan, nan returned.
  //!     2. [The operation is performed conditionally](@ref conditional).
  //!
  //!  @groupheader{External references}
  //!   *  [C++ standard reference: erf](https://en.cppreference.com/w/cpp/numeric/math/erf)
  //!   *  [Wolfram MathWorld: Erf](https://mathworld.wolfram.com/Erf.html)
  //!   *  [DLMF: Error Functions](https://dlmf.nist.gov/7.2#i)
  //!   *  [Wikipedia: Error Function](https://en.wikipedia.org/wiki/Error_function)
  //!
  //!   @groupheader{Example}
  //!   @godbolt{doc/special/erf.cpp}
  //================================================================================================
  inline constexpr auto erf = eve::functor<erf_t>;
  //================================================================================================
  //! @}
  //================================================================================================
}

namespace plf::_
{
  template<typename T> struct crossover_erf
  {
    using u_t = eve::underlying_type_t<T>;
    static constexpr int const lnb = plf::limbs_v<T>;
    static constexpr bool const is_float = sizeof(u_t) == 4;
    static int constexpr nas() noexcept
    {
      return (lnb == 1 ? (is_float ? 16 : 34) : (lnb == 2 ? (is_float ? 31 : 68) : ((is_float ? 47 : 103))));
    };
    static int constexpr cf() noexcept
    {
      return (lnb == 1 ? (is_float ? 15 : 34) : (lnb == 2 ? (is_float ? 45 : 68) : ((is_float ? 46 : 102))));
    };
    static u_t constexpr thresh() noexcept
    {
      return (lnb == 1 ? (is_float ? 1.65 : 2.30) : (lnb == 2 ? (is_float ? 2.15 : 3.25) : ((is_float ? 2.65 : 3.86))));
    };
    static u_t constexpr ovf() noexcept
    {
      return (lnb == 1 ? (is_float ? 3.92 : 5.96)
                       : (lnb == 2 ? (is_float ? 5.66 : 8.53) : ((is_float ? 6.93 : 10.40))));
    };
  };

  //   template<typename T > struct crossover_erfc
  //   {
  //     using u_t = eve::underlying_type_t<T>;
  //     static const int lnb = plf::limbs_v<T>;
  //     static const bool is_float = sizeof(u_t) == 4;
  //     static const int nas =
  //       lnb == 1 ? (is_float ? 18 :39) :
  //         (lnb == 2 ? is_float ? 36 : 76) :
  //          lnb == 3 ? is_float ? 52 : 103));
  //     static const int cf =
  //       lnb == 1 ? (is_float ? 18 : 39) :
  //         (lnb == 2 ? is_float ? 35 : 76) :
  //          lnb == 3 ? is_float ? 52 : 136));
  //     static const u_t thresh =
  //       lnb == 1 ? (is_float ? 1.85 : 2.65 ) :
  //         (lnb == 2 ? is_float ? 2.5 : 3.65) :
  //          lnb == 3 ? is_float ? 3.0 : 4.33));
  //     static const u_t ovf =
  //       lnb == 1 ? (is_float ? 3.92 : 5.96) :
  //         (lnb == 2 ? is_float ? 5.66 : 8.53) :
  //          lnb == 3 ? is_float ? 6.83 : 10.40));
  //   };

  template<typename T, eve::callable_options O> constexpr auto erf_(POLYFLOAT_DELAY(), O const& o, T xx) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    constexpr int lnb = plf::limbs_v<T>;
    auto xneg = plf::is_negative(xx);
    auto x = plf::abs(xx);
    //    std::cout << "x " << x << std::endl;
    auto r = plf::one[plf::is_not_nan(x)](eve::as(x));
    auto less_ovf = is_not_greater(x, crossover_erf<T>::ovf());
    r = plf::if_else(less_ovf, r, one(as(r)));
    auto notdone = less_ovf;
    auto emx2 = plf::exp(-plf::sqr(x));
    auto const one_over_sqrt_pi = plf::rsqrtpi(eve::as(x));

    auto br_small = [emx2, one_over_sqrt_pi](auto x) {
      //      std::cout << "icitte" << std::endl;
      int n = 1;
      auto x2 = plf::sqr(x);
      auto u = 2 * x2;
      auto term = plf::one(eve::as(x));
      auto sum = term;
      auto const epsi = plf::eps(eve::as(x)) / 100;
      std::cout << "epsi" << epsi << std::endl;
      std::cout << " crossover_erf<T>::nas() " << crossover_erf<T>::nas() << std::endl;
      for (int n = 1; n < crossover_erf<T>::nas(); ++n)
      {
        term = term * u / u_t(2 * n + 1);
        sum += term;
        if (eve::all(term < sum * epsi)) break;
      }
      return 2 * x * plf::rsqrtpi(eve::as(x)) * emx2 * sum;
    };

    auto br_great = [emx2, one_over_sqrt_pi](auto a) {
      std::cout << "latte" << std::endl;
      auto cf = a;
      for (int k = crossover_erf<u_t>::cf(); k >= 1; --k)
      {
        auto a_k = k * eve::half(eve::as<u_t>());
        cf = a + a_k / cf;
      }

      auto r = (plf::rsqrtpi(eve::as(a)) * emx2) / cf;
      return plf::oneminus(r);
    };

    if (eve::any(notdone))
    {
      notdone = plf::next_interval(br_small, notdone, hi(x) <= crossover_erf<T>::thresh(), r, x);
      if (eve::any(notdone))
      {
        plf::last_interval(br_great, notdone, r, x);
      }
      return plf::if_else(xneg, -r, r);
    }
  }
}
