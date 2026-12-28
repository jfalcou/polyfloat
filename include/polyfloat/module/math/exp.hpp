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
      if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> == 2))
      {
        auto nan = plf::is_nan(xx);
        auto x = plf::if_else(out_of_range || nan, zero, xx);

        // ln 2 = c1 + c2 + c3 + c4 : c1..c3 have 42 bits, so k*ci is exact in a double
        constexpr double c1 = 0x1.62e42fefa38p-1;
        constexpr double c2 = 0x1.ef35793c76p-45;
        constexpr double c3 = 0x1.cc01f97b578p-87;
        constexpr double c4 = 0x1.03cd0c99ca62ep-130;

        auto k = eve::nearest(hi(x) * eve::invlog_2(eve::as(hi(x))));
        auto r = (((x - k * c1) - k * c2) - k * c3) - k * c4;
        auto u = r * u_t(0.125);
        auto v = plf::sqr(u);

        // [7/7] Pade of exp(u), exact integer coefficients
        auto E = ((v * 56 + 25200) * v + 1995840) * v + 17297280.0;
        auto OO = ((v + 1512) * v + 277200) * v + 8648640.0;

        // f(u) = exp(u) - 1 = 2 u O / (E - u O)
        auto U = u * OO;
        auto f = (U * 2) / (E - U);
        // three squaring steps: expm1(2w) = expm1(w) * (2 + expm1(w))
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f);
        r = inc(f);
        r = ldexp(r, k);
        r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
        r = if_else(nan, xx, r);
        return r;
      }
      else if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> == 3))
      {
        auto nan = plf::is_nan(xx);
        auto x = plf::if_else(out_of_range || nan, zero, xx);

        // ln 2 = c1 + c2 : c1 has 90 bits (held in a dd, k*c1 is exact), c2 is the remainder
        constexpr auto c1 = plf::polyfloat<double, 2>(0x1.62e42fefa39efp-1, 0x1.abc9e3b380000p-56);
        constexpr auto c2 =
          plf::polyfloat<double, 3>(0x1.803f2f6af40f3p-92, 0x1.0c99ca62d8b63p-146, -0x1.f2e8a4745505dp-200);
        auto k = eve::nearest(hi(x) * eve::invlog_2(eve::as(hi(x))));
        auto r = (x - k * c1) - k * c2;
        auto u = r * u_t(0.0625); // r/16 : four squarings instead of three
        auto v = plf::sqr(u);

        // [9/9] Pade of exp(u), unchanged
        auto E = (((v * 90 + 110880) * v + 30270240) * v + 2075673600) * v + 17643225600.0;
        auto OO = (((v + 3960) * v + 2162160) * v + 302702400) * v + 8821612800.0;

        auto U = u * OO;
        auto f = (U * 2) / (E - U);
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f); // fourth step
        r = inc(f);
        r = ldexp(r, k);
        r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
        r = if_else(nan, xx, r);
        return r;
      }
      else if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> == 4))
      {
        auto nan = plf::is_nan(xx);
        auto x = plf::if_else(out_of_range || nan, zero, xx);

        // ln 2 = c1 + c2 : c1 has 96 bits (k*c1 is exact), c2 carries the rest
        constexpr auto c1 = plf::polyfloat<double, 4>(0x1.62e42fefa39efp-1, 0x1.abc9e3b398000p-56, 0.0, 0.0);
        constexpr auto c2 = plf::polyfloat<double, 4>(0x1.f97b57a079a19p-103, 0x1.9ca62d8b62834p-158,
                                                      0x1.75b8baafa2be8p-212, -0x1.1e277e48514dap-266);
        auto k = eve::nearest(hi(x) * eve::invlog_2(eve::as(hi(x))));
        auto r = (x - k * c1) - k * c2;
        auto u = r * u_t(0.125);
        auto v = plf::sqr(u);

        // [13/13] Pade of exp(u): all coefficients are exact integers in double
        auto E = ((((((v * 182.0 + 960960.0) * v + 1323241920.0) * v + 670442572800.0) * v + 129060195264000.0) * v +
                   7771770303897600.0) *
                    v +
                  64764752532480000.0);
        auto OO =
          ((((((v + 16380.0) * v + 40840800.0) * v + 33522128640.0) * v + 10559470521600.0) * v + 1187353796428800.0) *
             v +
           32382376266240000.0);

        // f(u) = exp(u) - 1 = 2 u O / (E - u O)
        auto U = u * OO;
        auto f = (U * 2) / (E - U);
        // three squaring steps: expm1(2w) = expm1(w) * (2 + expm1(w))
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f);
        f = plf::fma(f, f, 2 * f);
        r = inc(f);
        r = ldexp(r, k);
        r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
        r = if_else(nan, xx, r);
        return r;
      }
      //       else if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> == 3))
      //       {
      //         auto nan = plf::is_nan(xx);
      //         auto x = plf::if_else(out_of_range || nan, zero, xx);
      //         auto coefs = []() {
      //           if constexpr (plf::limbs_v<T> == 3)
      //           {
      //             return kumi::make_tuple(
      //               plf::polyfloat<double, 3>(0x1.62e42fefa39efp-1, 0x1.abc9e3b398000p-56, 0x0.0p+0),
      //               plf::polyfloat<double, 3>(0x1.f97b57a079a19p-103, 0x0.0p+0, 0x0.0p+0),
      //               plf::polyfloat<double, 3>(0x1.9ca62d8b62834p-158, 0x1.75b8baafa2be8p-212, -0x1.1e277e48514dap-266));
      //           }
      //           else if constexpr (plf::limbs_v<T> == 2)
      //           {
      //             return kumi::make_tuple(plf::polyfloat<double, 2>(0x1.62e4300000000p-1, 0x0.0000000000000p+0),
      //                                     plf::polyfloat<double, 2>(-0x1.05c610ca80000p-29, 0x0.0000000000000p+0),
      //                                     plf::polyfloat<double, 2>(-0x1.b0e2633fe08p-67, 0x0p+0));
      //           }
      //         };
      //         auto [c1, c2, c3] = coefs();
      //         auto k = eve::nearest(hi(x) * eve::invlog_2(eve::as(hi(x))));
      //         auto r = ((x - k * c1) - k * c2) - k * c3;
      //         auto u = r * u_t(0.125);
      //         auto v = plf::sqr(u);
      //         // [9/9] Pade Polynomials with exact 53-bit integer coefficients
      // //         auto E = (((v * 90 + 110880) * v + 30270240) * v + 2075673600) * v + 17643225600.0;
      // //         auto OO = (((v + 3960) * v + 2162160) * v + 302702400) * v + 8821612800.0;

      //         auto E = ((((((v * 182.0 + 960960.0) * v + 1323241920.0) * v + 670442572800.0) * v
      //                     + 129060195264000.0) * v + 7771770303897600.0) * v + 64764752532480000.0);
      //         auto OO = ((((((v + 16380.0) * v + 40840800.0) * v + 33522128640.0) * v
      //                      + 10559470521600.0) * v + 1187353796428800.0) * v + 32382376266240000.0);

      //         // Rational reconstruction: f(u) = (2 * u * O) / (E - u * O)
      //         auto U = u * OO;
      //         auto f = (U * 2) / (E - U);
      //         // three squaring steps (S = 2): f(2w) = f(w) * (2 + f(w))
      //         f = plf::fma(f, f, 2 * f);
      //         f = plf::fma(f, f, 2 * f);
      //         f = plf::fma(f, f, 2 * f);
      //         r = inc(f);
      //         r = ldexp(r, k);
      //         r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
      //         r = if_else(nan, xx, r);
      //         return r;
      //       }
      else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
      {
<<<<<<< HEAD
        if constexpr (plf::limbs_v<T> >= 3)
          return plf::convert(plf::exp(_::convert_down<plf::polyfloat<double, 2>>(xx)),
                              eve::as<eve::element_type_t<T>>());
        else return plf::convert(plf::exp(_::convert_down<double>(xx)), eve::as<eve::element_type_t<T>>());
=======
        if constexpr (plf::limbs_v<T> == 4) return _::convd2f4(plf::exp(_::convf4d2(xx)));
        else if constexpr (plf::limbs_v<T> == 3) return _::convd2f3(plf::exp(_::convf3d2(xx)));
        else return _::convd1f2(plf::exp(_::convf2d1(xx)));
>>>>>>> d44d6c91 (better exp and converters)
      }
    }
  }
}
