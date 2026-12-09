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
  //! @brief `elementwise_callable` object computing the error function: \f$ \displaystyle
  //! \mbox{erf}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
  //! @{
  //!   @var erf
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
  //!   @godbolt_todo{doc/special/erf.cpp}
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
    static u_t constexpr x_mid() noexcept
    {
      return (lnb == 1 ? (is_float ? 2.18f : 3.07)
                       : (lnb == 2 ? (is_float ? 3.07f : 4.25) : ((is_float ? 3.55f : 5.13))));
    };
    static int constexpr taylor_n() noexcept
    {
      return (lnb == 1 ? (is_float ? 21 : 44) : (lnb == 2 ? (is_float ? 40 : 88) : ((is_float ? 60 : 132))));
    };

    static int constexpr cf_n() noexcept
    {
      return (lnb == 1 ? (is_float ? 14 : 30) : (lnb == 2 ? (is_float ? 27 : 59) : ((is_float ? 40 : 113))));
    };

    static u_t constexpr x_max() noexcept
    {
      return (lnb == 1 ? (is_float ? 4.16f : 6.12)
                       : (lnb == 2 ? (is_float ? 5.83f : 8.61) : ((is_float ? 7.11f : 10.53))));
    };
  };
  template<concepts::polyfloat U> auto narrow1(U x) noexcept
  {
    if constexpr (plf::limbs_v<U> == 3) return plf::_::from_pair(hi(x), md(x));
    else return hi(x);
  }

  template<concepts::polyfloat_like U>
  auto enlarge1(U x) noexcept
  requires(plf::limbs_v<U> < 3)
  {
    if constexpr (plf::limbs_v<U> == 2) return from_triple(hi(x), md(x), plf::zero(eve::as(hi(x))));
    else return from_pair(hi(x), plf::zero(eve::as(hi(x))));
  }

  template<typename T, eve::callable_options O> constexpr auto erf_(POLYFLOAT_DELAY(), O const&, T xx) noexcept
  {
    if constexpr (O::contains(eve::pedantic))
    {
      return narrow1(erf(enlarge1(xx)));
    }
    else
    {
      using u_t = eve::underlying_type_t<T>;
      auto xneg = plf::is_negative(xx);
      auto x = plf::abs(xx);
      auto r = plf::one[plf::is_not_nan(x)](eve::as(x));
      auto less_x_max = plf::is_not_greater(x, crossover_erf<T>::x_max());
      r = plf::if_else(less_x_max, r, one(as(r)));
      auto notdone = less_x_max;
      auto emx2 = plf::exp(-plf::sqr(x));
      auto const one_over_sqrt_pi = plf::rsqrtpi(eve::as(x));

      auto br_taylor = [emx2, one_over_sqrt_pi](auto x) {
        auto x2 = plf::sqr(x);
        auto u = 2 * x2;
        auto term = plf::one(eve::as(x));
        auto sum = term;
        auto const epsi = plf::eps(eve::as(x));
        for (int n = 1; n < crossover_erf<T>::taylor_n(); ++n)
        {
          term = (term * u) / u_t(2 * n + 1);
          sum += term;
          if (eve::all(term < sum * epsi)) break;
        }
        return 2 * x * one_over_sqrt_pi * emx2 * sum;
      };

      auto br_cf = [emx2, one_over_sqrt_pi](auto a) {
        auto c = a;
        for (int k = crossover_erf<T>::cf_n(); k >= 1; --k)
        {
          auto a_k = k * eve::half(eve::as<u_t>());
          c = a + a_k / c;
        }

        auto r = (one_over_sqrt_pi * emx2) / c;
        return plf::oneminus(r);
      };

      if (eve::any(notdone))
      {
        notdone = plf::next_interval(br_taylor, notdone, x <= crossover_erf<T>::x_mid(), r, x);
        if (eve::any(notdone))
        {
          plf::last_interval(br_cf, notdone, r, x);
        }
      }
      return plf::if_else(xneg, -r, r);
    }
  }
}
