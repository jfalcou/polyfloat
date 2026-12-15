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
#include <type_traits>

namespace plf
{

  template<typename Options>
  struct expm1_t : plf::elementwise_callable<expm1_t, eve::expm1_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(expm1_t, expm1_);
  };
  //======================================================================================================================
  //! @defgroup plf_expm1 plf::expm1
  //! @ingroup math
  //! @brief return the exponential minus one.
  //! @{
  //!   @var expm1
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
  //!      template<concepts::polyfloat_like T> constexpr auto expm1(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns \f$e^z - 1\f$.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/expm1.cpp}
  //======================================================================================================================

  inline constexpr auto expm1 = eve::functor<expm1_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto expm1_(POLYFLOAT_DELAY(), O const&, T xx) noexcept
  {
    return plf::dec(plf::exp(xx));
  }

  //   template<typename T, eve::callable_options O> constexpr auto expm1_(POLYFLOAT_DELAY(), O const&, T xx) noexcept
  //   {
  //     if constexpr (O::contains(eve::pedantic) && limbs_v<T> < plf::max_limbs_v)
  //     {
  //       return narrow(expm1(enlarge(xx)));
  //     }
  //     else
  //     {
  //       using u_t = eve::underlying_type_t<T>;
  //       auto out_of_range = plf::is_greater(plf::abs(xx), plf::maxlog(eve::as<u_t>()));
  //       xx = plf::if_else(out_of_range, inf, xx);
  //       if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> >= 2))
  //       {
  //         auto negative = plf::is_ltz(xx);
  //         auto nan = plf::is_nan(xx);
  //         auto x = plf::if_else(out_of_range || nan, zero, xx);
  //         auto coefs = []() {
  //           if constexpr (plf::limbs_v<T> == 3)
  //           {
  //             return kumi::make_tuple(
  //               plf::triple_real_t<double>(0x1.62e42fefa39efp-1, 0x1.abc9e3b398000p-56, 0x0.0p+0),
  //               plf::triple_real_t<double>(0x1.f97b57a079a19p-103, 0x0.0p+0, 0x0.0p+0),
  //               plf::triple_real_t<double>(0x1.9ca62d8b62834p-158, 0x1.75b8baafa2be8p-212, -0x1.1e277e48514dap-266));
  //           }
  //           else if constexpr (plf::limbs_v<T> == 2)
  //           {
  //             return kumi::make_tuple(plf::double_real_t<double>(0x1.62e4300000000p-1, 0x0.0000000000000p+0),
  //                                     plf::double_real_t<double>(-0x1.05c610ca80000p-29, 0x0.0000000000000p+0),
  //                                     plf::double_real_t<double>(-0x1.b0e2633fe08p-67, 0x0p+0));
  //           }
  //         };
  //         auto [c1, c2, c3] = coefs();
  //         auto k = eve::nearest(hi(x) * eve::invlog_2(eve::as(hi(x))));
  //         auto r = ((x - k * c1) - k * c2) - k * c3;
  //         auto u = r * u_t(0.125);
  //         auto v = plf::sqr(u);
  //         // [9/9] Padé Polynomials with exact 53-bit integer coefficients
  //         auto E = (((v * 90 + 110880) * v + 30270240) * v + 2075673600) * v + 17643225600.0;
  //         auto OO = (((v + 3960) * v + 2162160) * v + 302702400) * v + 8821612800.0;

  //         // Rational reconstruction: f(u) = (2 * u * O) / (E - u * O)
  //         auto U = u * OO;
  //         auto f = (U * 2) / (E - U);
  //         // three squaring steps (S = 2): f(2w) = f(w) * (2 + f(w))
  //         f = plf::fma(f, f, 2 * f);
  //         f = plf::fma(f, f, 2 * f);
  //         f = plf::fma(f, f, 2 * f);
  //         r = ldexp(r, k);
  //         r = if_else(out_of_range, if_else(negative, eve::mone, plf::inf(eve::as<T>())), r);
  //         r = if_else(nan, xx, r);
  //         return r;
  //       }
  //       else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
  //       {
  //         if constexpr (plf::limbs_v<T> >= 3) return _::convd2f3(plf::expm1(_::convf3d2(xx)));
  //         else return _::convd1f2(plf::expm1(_::convf2d1(xx)));
  //       }
  // //       else
  // //       {
  // //         std::cout << "icitte" << std::endl;
  // //         auto negative = plf::is_ltz(xx);
  // //         auto nan = plf::is_nan(xx);
  // //         auto out_of_range = plf::is_greater(plf::abs(xx), plf::maxlog(eve::as<u_t>()));
  // //         xx = plf::if_else(out_of_range, inf, xx);
  // //         auto x = plf::if_else(out_of_range || nan, zero, xx);

  // //         constexpr int shift = limbs_v<T> == 2 ? -6 : -16;
  // //         constexpr u_t p = 1ul << (-shift);
  // //         auto e = plf::euler(eve::as<eve::element_type_t<T>>());
  // //         auto n = plf::hi(nearest(x));
  // //         auto xf = x - n;
  // //         xf = plf::ldexp(xf, shift);
  // //         auto y = plf::sqr(xf);
  // //         // PadeApproximant[Exp[x], {x, 0, {10,10}}]
  // //         auto u = ((((y + 5940) * y + 5045040) * y + 1210809600) * y + 79394515200) * y + 670442572800;
  // //         auto v = xf * ((((110 * y + 205920) * y + 90810720) * y + 11762150400) * y + 335221286400);
  // //         auto nod = if_else(is_eqz(v), one, plf::inc(2 * v / (u - v)));

  // //         auto r = plf::pown(e, n);
  // //         if constexpr (plf::limbs_v<T> < 3) r *= pown[eve::pedantic](nod, p);
  // //         else r *= pown(nod, p);
  // //         r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
  // //         r = if_else(nan, xx, r);

  // //         return r;
  // //       }
  //     }
  //   }

}
