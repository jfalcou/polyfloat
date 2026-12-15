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
  //!   @brief Computes the normalized complementary error function
  //!   \f$ \displaystyle \mbox{erfcx}(x) = e^{x^2} \mbox{erfc}(x)\f$.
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
  //!     1. The value of the normalized error function is returned: \f$ \displaystyle
  //!        \mbox{erfcx}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
  //!        In particular:
  //!          * If the argument is \f$\pm0\f$, \f$1\f$ is returned.
  //!          * If the argument is \f$\pm\infty\f$, \f$0\f$ is returned.
  //!          * If the argument is Nan, nan returned.
  //!     2. [The operation is performed conditionally](@ref conditional).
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
    static int constexpr taylor_n() noexcept
    {
      return (lnb == 1 ? (is_float ? 18 : 25) : (lnb == 2 ? (is_float ? 26 : 82) : (is_float ? 50 : 120)));
    };
    static u_t constexpr x_mid() noexcept
    {
      return (lnb == 1 ? (is_float ? 1.2f : 1.4) : (lnb == 2 ? (is_float ? 2.1f : 3.6) : (is_float ? 1.2f : 1.4)));
    };
    static int constexpr forwardrec_n() noexcept
    {
      return (lnb == 1 ? (is_float ? 16 : 32) : (lnb == 2 ? (is_float ? 28 : 62) : (is_float ? 42 : 95)));
    };
    static u_t constexpr x_asymp() noexcept
    {
      return (lnb == 1 ? (is_float ? 3.1f : 6.0) : (lnb == 2 ? (is_float ? 6.0f : 9.03) : (is_float ? 6.7f : 10.8)));
    };
    static int constexpr asymp_n() noexcept
    {
      return (lnb == 1 ? (is_float ? 19 : 130) : (lnb == 2 ? (is_float ? 18 : 44) : (is_float ? 26 : 66)));
    };
    static u_t constexpr x_min() noexcept { return (is_float ? -9.38f : -26.62); };
  };

  template<typename T, eve::callable_options O> constexpr auto erfcx_(POLYFLOAT_DELAY(), O const& o, T xx) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    auto xneg = plf::is_negative(xx);
    auto x = plf::abs(xx);
    auto r = plf::nan(eve::as(x));
    auto notdone = is_not_nan(x);
    auto const inv_sqrt_pi = plf::rsqrtpi(eve::as(x));
    auto const epsi = plf::eps(eve::as(x)) * 100;

    auto exp_x2 = [](auto x) {
      constexpr int scale = sizeof(u_t) == 4 ? 6 : 16;
      auto xh = T(eve::ldexp(eve::nearest(eve::ldexp(plf::hi(x), scale)), -scale));
      auto dx = x - xh;
      auto xh2 = plf::sqr(xh);
      auto rem = dx * (x + xh);
      return plf::exp[eve::pedantic](xh2) * plf::exp[eve::pedantic](rem);
    };

    auto br_taylor = [inv_sqrt_pi, exp_x2](auto x) {
      std::cout << "taylor" << std::endl;
      T x2 = plf::sqr(x);
      T term = x;
      T sum = x;
      for (int n = 1; n <= crossover_erfcx<T>::taylor_n(); ++n)
      {
        term = term * (2 * x2) / T(2 * n + 1);
        sum = sum + term;
      }
      T erf_val = (T(2) * inv_sqrt_pi) * sum;
      return exp_x2(x) - erf_val;
    };

    auto br_forwardrec = [inv_sqrt_pi](auto x) {
      std::cout << "forwardrec" << std::endl;
      // Forward recurrence for x + (1/2)/(x + 1/(x + (3/2)/(x + ...)))
      T A_prev = T(1), A_curr = x;
      T B_prev = T(0), B_curr = T(1);

      for (int k = 1; k <= crossover_erfcx<T>::forwardrec_n(); ++k)
      {
        T a_k = T(0.5 * k); // Exact dyadic rational (k / 2.0)
        T A_next = x * A_curr + a_k * A_prev;
        T B_next = x * B_curr + a_k * B_prev;
        A_prev = A_curr;
        A_curr = A_next;
        B_prev = B_curr;
        B_curr = B_next;
      }
      // Single division at the very end: (B_M / A_M) * exp(-x^2) / sqrt(pi)
      return inv_sqrt_pi * (B_curr / A_curr);
    };

    auto br_asymp = [inv_sqrt_pi](auto x) {
      std::cout << "asymp" << std::endl;
      T inv_x = plf::rec[eve::pedantic](x);
      T neg_t = u_t(-0.5) * plf::sqr(inv_x);
      T term = T(1);
      T sum = T(1);
      for (int n = 1; n <= crossover_erfcx<T>::asymp_n(); ++n)
      {
        term = term * neg_t * T(2 * n - 1);
        sum = sum + term;
      }
      return inv_sqrt_pi * inv_x * sum;
    };

    auto br_inf_cutoff = []() {
      std::cout << "cutoff" << std::endl;
      return plf::inf(eve::as<T>());
    };

    if (eve::any(notdone))
    {
      notdone = plf::next_interval(br_inf_cutoff, notdone, xx < crossover_erfcx<T>::x_min(), r);
      //      //std::cout << notdone <<  " -> " <<  x << " >= " << crossover_erfcx<T>::x_max() << std::endl;
      if (eve::any(notdone))
      {
        notdone = plf::next_interval(br_asymp, notdone, x >= crossover_erfcx<T>::x_asymp(), r, x);
        //        //std::cout << notdone <<  " -> " <<  x << " >= " << crossover_erfcx<T>::x_asymp() << std::endl;
        if (eve::any(notdone))
        {
          notdone = plf::next_interval(br_forwardrec, notdone, x >= crossover_erfcx<T>::x_mid(), r, x);
          //          //std::cout << notdone <<  " -> " <<  x << " >= " << crossover_erfcx<T>::x_mid() << std::endl;
          if (eve::any(notdone))
          {
            //            //std::cout << notdone <<  std::endl;
            plf::last_interval(br_taylor, notdone, r, x);
          }
        }
      }
    }
    if (eve::none(xneg)) return r;
    else return plf::if_else(xneg && (xx >= crossover_erfcx<T>::x_min()), 2 * exp_x2(x) - r, r);
  }
}
