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

  template<typename Options> struct erfcx_t : eve::elementwise_callable<erfcx_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(erfcx_t, erfcx_);
  };
  //======================================================================================================================
  //! @defgroup plf_erfcx plf::erfcx
  //! @ingroup special
  //!   @var erfcx
  //!   @brief `elementwise_callable` object computing the error function: \f$ \displaystyle
  //!   \mbox{erfcx}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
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
  //!      constexpr auto erfcx(floating_value auto x)                          noexcept; // 1
  //!
  //!      // Lanes masking
  //!      constexpr auto erfcx[conditional_expr auto c](floating_value auto x) noexcept; // 2
  //!      constexpr auto erfcx[logical_value auto m](floating_value auto x)    noexcept; // 2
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
  //!        \mbox{erfcx}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
  //!        In particular:
  //!          * If the argument is \f$\pm0\f$, \f$\pm0\f$ is returned.
  //!          * If the argument is \f$\pm\infty\f$, \f$\pm1\f$ is returned.
  //!          * If the argument is Nan, nan returned.
  //!     2. [The operation is perfcxormed conditionally](@ref conditional).
  //!
  //!  @groupheader{External references}
  //!   *  [C++ standard reference: erfcx](https://en.cppreference.com/w/cpp/numeric/math/erfcx)
  //!   *  [Wolfram MathWorld: Erfcx](https://mathworld.wolfram.com/Erfcx.html)
  //!   *  [DLMF: Error Functions](https://dlmf.nist.gov/7.2#i)
  //!   *  [Wikipedia: Error Function](https://en.wikipedia.org/wiki/Error_function)
  //!
  //!   @groupheader{Example}
  //!   @godbolt{doc/special/erfcx.cpp}
  //================================================================================================
  inline constexpr auto erfcx = eve::functor<erfcx_t>;
  //================================================================================================
  //! @}
  //================================================================================================
}

namespace plf::_
{
  template<typename T> struct crossover_erfcx
  {
    using u_t = eve::underlying_type_t<T>;
    static constexpr int const lnb = plf::limbs_v<T>;
    static constexpr bool const is_float = sizeof(u_t) == 4;
    //     static int constexpr nas() noexcept
    //     {
    //       return (lnb == 1 ? (is_float ? 16 : 34) : (lnb == 2 ? (is_float ? 31 : 68) : ((is_float ? 47 : 103))));
    //     };
    //     static int constexpr cf() noexcept
    //     {
    //       return (lnb == 1 ? (is_float ? 15 : 34) : (lnb == 2 ? (is_float ? 45 : 68) : ((is_float ? 46 : 102))));
    //     };
    static u_t constexpr thresh() noexcept
    {
      return (lnb == 1 ? (is_float ? 2.5 : 2.30) : (lnb == 2 ? (is_float ? 2.5 : 3.25) : ((is_float ? 2.65 : 3.86))));
    };
    static u_t constexpr neg_ovf() noexcept { return is_float ? -9.382 : -26.628; }
    static u_t constexpr pos_ovf() noexcept { return is_float ? 1.84e19 : 1.34e154; }
  };

  template<typename T, eve::callable_options O> constexpr auto erfcx_(POLYFLOAT_DELAY(), O const& o, T x) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    constexpr int lnb = plf::limbs_v<T>;
    auto xneg = plf::is_negative(x);
    auto ax = plf::abs(x);
    auto nan_x = plf::is_nan(x);
    auto r = plf::nan(eve::as(x));
    auto notdone = !nan_x;
    auto const one_over_sqrt_pi = plf::rsqrtpi(eve::as(x));
    auto const epsi = hi(plf::eps(eve::as(x)));
    //     std::cout << "epsi " << epsi << std::endl;

    auto br_small_medium_pos = [epsi, one_over_sqrt_pi](auto x) {
      std::cout << "small_medium_pos" << std::endl;
      auto x2 = plf::sqr(x);
      T u = x2 * 2;
      T sum = T(1.0);
      T term = sum;
      for (int n = 1; n < 200; ++n)
      {
        term *= u / u_t(2 * n + 1);
        sum += term;
        if (eve::all(hi(term) < hi(sum) * epsi)) break;
      }
      return exp(x2) - 2 * one_over_sqrt_pi * x * sum;
    };

    auto br_large_pos = [/*one_over_sqrt_pi, epsi*/](auto x) {
      T x2 = plf::sqr(x);
      std::cout << "large_pos " << x << "  expx2 " << plf::exp(x2) << "plf::erfc(x) " << plf::erfc(x) << std::endl;
      return plf::exp(x2) * plf::erfc(x);
      //       T x2 = plf::sqr(x);
      //       std::cout << "large_pos " << x << std::endl;
      //       const double tiny = plf::smallestposval(eve::as<u_t>())*1024;
      //       T f(tiny);
      //       T C = f;
      //       T D = T(0);
      // //     std::cout << "tiny " << tiny << plf::showparts << " f " << f << std::endl;
      //       // loop starts at k = 2 because k = 1 initialized f and C cleanly without needing `tiny`
      //       for (int k = 1; k < 500; ++k) {
      //         auto a_k = oneminus(k) * (k - u_t(0.5));
      //         T b_k = x2 + (2 * k - u_t(1.5));

      //         D = b_k + a_k * D;
      //         D = plf::if_else(plf::is_eqz(D), T(tiny), D);
      //         C = b_k + a_k / C;
      //         C = plf::if_else(plf::is_eqz(C), T(tiny), D);
      //         D = plf::rec[eve::pedantic](D);
      //         T delta = C * D;
      // //        std::cout << " delta " << delta << "  " << plf::showparts << "1-delta " << 1-delta << std::endl;

      //         f *= delta;
      //         if (eve::all(plf::abs(T(1)-delta) < epsi)) break;
      //       }
      //       return one_over_sqrt_pi*x*f;
    };
    auto br_very_large_pos = [one_over_sqrt_pi, epsi](auto x) {
      std::cout << "very_large_pos" << std::endl;
      return one_over_sqrt_pi * plf::rsqrt(x);
    };

    auto br_small_medium_neg = [br_small_medium_pos](auto x) {
      std::cout << "small_medium_neg" << std::endl;
      auto x2 = plf::sqr(x);
      return 2 * exp(x2) - br_small_medium_pos(-x);
    };

    auto br_large_neg = [](auto x) { //x < neg_overflow
      std::cout << "large_neg" << std::endl;
      return plf::inf(eve::as<T>());
    };

    if (eve::any(notdone))
    {
      notdone = plf::next_interval(br_very_large_pos, notdone, hi(x) > crossover_erfcx<T>::pos_ovf(), r, x);
      if (eve::any(notdone))
      {
        //      std::cout <<  hi(x) <<  " " <<  crossover_erfcx<T>::thresh() <<  " " << (hi(x) > crossover_erfcx<T>::thresh()) << std::endl;
        notdone = plf::next_interval(br_large_pos, notdone, hi(x) > crossover_erfcx<T>::thresh(), r, x);
        if (eve::any(notdone))
        {
          notdone = plf::next_interval(br_small_medium_pos, notdone, plf::is_positive(hi(x)), r, x);
          //           if (eve::any(notdone))
          //           {
          //             notdone = plf::next_interval(br_small_medium_neg, notdone, xneg && (hi(ax) > crossover_erfcx<T>::thresh()), r, x);
          //             if (eve::any(notdone))
          //             {
          //               plf::last_interval(br_large_neg, notdone, r, x);
          //             }
          //           }
        }
      }
    }
    return r;
  }
}
