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
  //!      // Lanes masking
  //!      constexpr auto erf[raw](floating_value auto x)                     noexcept; // 2
  //!      constexpr auto erf[fast](floating_value auto x)                    noexcept; // 2
  //!      constexpr auto erf[conditional_expr auto c](floating_value auto x) noexcept; // 3
  //!      constexpr auto erf[logical_value auto m](floating_value auto x)    noexcept; // 3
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
  //!     2. faster computations at accuracy price, based on `atanh(erf(x))` expansion.
  //!     3. [The operation is performed conditionally](@ref conditional).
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
  template<typename T, eve::callable_options O> constexpr auto erf_(POLYFLOAT_DELAY(), O const& o, T xx) noexcept
  {
    auto xneg = plf::is_negative(xx);
    auto x = plf::abs(xx);
    std::cout << "x " << x << std::endl;
    auto r = plf::if_else(plf::is_nan(x), plf::nan, plf::zero(plf::as(x)));
    auto less_26_6 = x < 26.6;
    r = plf::if_else(less_26_6, r, one(as(r)));
    auto notdone = less_26_6;
    auto emx2 = plf::exp(-plf::sqr(x));
    auto const one_over_sqrt_pi = plf::rsqrt(pi(eve::as(x)));

    auto br_small = [one_over_sqrt_pi, emx2](auto x) {
      int n = 1;
      auto x2 = plf::sqr(x);
      auto term = x;
      auto sum = term;
      auto const epsi = plf::eps(eve::as(x));
      while (true)
      {
        n += n + 1;
        term *= (2 * x2) / T(n);
        sum += term;
        if (eve::all(term < sum * epsi)) break;
      }
      return 2 * one_over_sqrt_pi * emx2 * sum;
    };

    auto br_great = [one_over_sqrt_pi, emx2](auto a) {
      using u_t = eve::underlying_type_t<T>;
      auto cf = a;
      for (int k = 45; k >= 1; --k)
      {
        auto a_k = k * eve::half(eve::as<u_t>());
        cf = a + a_k / cf;
      }

      auto r = (one_over_sqrt_pi * emx2) / cf;
      return plf::oneminus(r);
    };

    if (eve::any(notdone))
    {
      notdone = plf::next_interval(br_small, notdone, hi(x) <= 4.5, r, x);
      if (eve::any(notdone))
      {
        plf::last_interval(br_great, notdone, r, x);
      }
      return plf::if_else(xneg, -r, r);
    }
  }
}
