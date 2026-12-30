//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <polyfloat/types/narrow_enlarge.hpp>
#include <type_traits>

namespace plf
{

  template<typename Options>
  struct exp_t : plf::elementwise_callable<exp_t, eve::exp_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(exp_t, exp_);
  };
  //======================================================================================================================
  //! @defgroup plf_exp exp
  //! @ingroup plf_math
  //! @brief return the exponential value.
  //! @{
  //!   @var exp
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <polyfloat/polyfloat.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Callable Signatures}
  //!
  //!   @code
  //!   namespace plf
  //!   {
  //!      template<concepts::polyfloat_like T> constexpr auto exp(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the exponential of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/exp.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto exp = eve::functor<exp_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto exp_(POLYFLOAT_DELAY(), O const&, T xx) noexcept
  {
    if constexpr (O::contains(eve::pedantic) && limbs_v<T> < plf::max_limbs_v)
    {
      return narrow(exp(enlarge(xx)));
    }
    else
    {
      using u_t = eve::underlying_type_t<T>;
      auto out_of_range = plf::is_greater(plf::abs(xx), plf::maxlog(eve::as<u_t>()));
      auto negative = plf::is_ltz(xx);
      xx = plf::if_else(out_of_range, plf::if_else(negative, plf::minf(eve::as(xx)), plf::inf(eve::as(xx))), xx);
      if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> >= 2))
      {
        auto nan = plf::is_nan(xx);
        auto x = plf::if_else(out_of_range || nan, zero, xx);
        auto coefs = []() {
          if constexpr (plf::limbs_v<T> == 3)
          {
            return kumi::make_tuple(
              plf::polyfloat<double, 3>(0x1.62e42fefa39efp-1, 0x1.abc9e3b398000p-56, 0x0.0p+0),
              plf::polyfloat<double, 3>(0x1.f97b57a079a19p-103, 0x0.0p+0, 0x0.0p+0),
              plf::polyfloat<double, 3>(0x1.9ca62d8b62834p-158, 0x1.75b8baafa2be8p-212, -0x1.1e277e48514dap-266));
          }
          else if constexpr (plf::limbs_v<T> == 2)
          {
            return kumi::make_tuple(plf::polyfloat<double, 2>(0x1.62e4300000000p-1, 0x0.0000000000000p+0),
                                    plf::polyfloat<double, 2>(-0x1.05c610ca80000p-29, 0x0.0000000000000p+0),
                                    plf::polyfloat<double, 2>(-0x1.b0e2633fe08p-67, 0x0p+0));
          }
        };
        auto [c1, c2, c3] = coefs();
        auto k = eve::nearest(hi(x) * eve::invlog_2(eve::as(hi(x))));
        auto r = ((x - k * c1) - k * c2) - k * c3;
        auto u = r * u_t(0.125);
        auto v = plf::sqr(u);
        // [9/9] Pade Polynomials with exact 53-bit integer coefficients
        auto E = (((v * 90 + 110880) * v + 30270240) * v + 2075673600) * v + 17643225600.0;
        auto OO = (((v + 3960) * v + 2162160) * v + 302702400) * v + 8821612800.0;

        // Rational reconstruction: f(u) = (2 * u * O) / (E - u * O)
        auto U = u * OO;
        auto f = (U * 2) / (E - U);
        // three squaring steps (S = 2): f(2w) = f(w) * (2 + f(w))
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f);
        r = inc(f);
        r = ldexp(r, k);
        r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
        r = if_else(nan, xx, r);
        return r;
      }
      else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
      {
        if constexpr (plf::limbs_v<T> >= 3)
          return plf::convert(plf::exp(_::convert_down<plf::polyfloat<double, 2>>(xx)),
                              eve::as<eve::element_type_t<T>>());
        else return plf::convert(plf::exp(_::convert_down<double>(xx)), eve::as<eve::element_type_t<T>>());
      }
    }
  }
}
