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
  //! @defgroup plf_exp plf::exp
  //! @ingroup math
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
  //!  @godbolt{doc/math/exp.cpp}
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
    if constexpr (O::contains(eve::pedantic))
    {
      return narrow(exp(enlarge(xx)));
    }
    else
    {
      using u_t = eve::underlying_type_t<T>;
      if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> == 3))
      {
        auto negative = plf::is_ltz(xx);
        auto nan = plf::is_nan(xx);
        auto out_of_range = plf::is_greater(plf::abs(xx), plf::maxlog(eve::as<u_t>()));
        xx = plf::if_else(out_of_range, inf, xx);
        auto x = plf::if_else(out_of_range || nan, zero, xx);
        auto c1 = plf::_::from_triple<double>(0x1.62e42fefa39efp-1, 0x1.abc9e3b398000p-56, 0x0.0p+0);
        auto c2 = plf::_::from_triple<double>(0x1.f97b57a079a19p-103, 0x0.0p+0, 0x0.0p+0);
        auto c3 = plf::_::from_triple<double>(0x1.9ca62d8b62834p-158, 0x1.75b8baafa2be8p-212, -0x1.1e277e48514dap-266);
        auto k = eve::nearest(hi(x) * eve::invlog_2(eve::as(hi(x))));
        auto r = ((x - k * c1) - k * c2) - k * c3;
        auto u = r * u_t(0.125);
        auto v = plf::sqr(u);
        //        std::cout << "k " << k << " u " << u << std::endl;

        // // PadeApproximant[Exp[x], {x, 0, {10,10}}]
        //         auto u = ((((y + 5940) * y + 5045040) * y + 1210809600) * y + 79394515200) * y + 670442572800;
        //         auto v = ro4 * ((((110 * y + 205920) * y + 90810720) * y + 11762150400) * y + 335221286400);
        //         auto f = (2 * v / (u - v));
        // 3. [9/9] Padé Polynomials with exact 53-bit integer coefficients
        auto E = (((v * 90 + 110880) * v + 30270240) * v + 2075673600) * v + 17643225600.0;
        auto OO = (((v + 3960) * v + 2162160) * v + 302702400) * v + 8821612800.0;

        // 4. Rational reconstruction: f(u) = (2 * u * O) / (E - u * O)
        auto U = u * OO;
        auto f = (U * 2) / (E - U);
        // Two squaring steps (S = 2): f(2w) = f(w) * (2 + f(w))
        f = plf::fma(f, f, 2 * f); //f * (f + 2);
        f = plf::fma(f, f, 2 * f); //f * (f + 2);
        f = plf::fma(f, f, 2 * f); //f * (f + 2);
        r = inc(f);
        r = ldexp(r, k);
        //       auto r = plf::pown(e, n);
        //       if constexpr (plf::limbs_v<T> < 3) r *= pown[eve::pedantic](nod, p);
        //       else r *= pown(nod, p);
        r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
        r = if_else(nan, xx, r);
        return r;
      }
      else
      {
        auto negative = plf::is_ltz(xx);
        auto nan = plf::is_nan(xx);
        auto out_of_range = plf::is_greater(plf::abs(xx), plf::maxlog(eve::as<u_t>()));
        xx = plf::if_else(out_of_range, inf, xx);
        auto x = plf::if_else(out_of_range || nan, zero, xx);

        constexpr int shift = limbs_v<T> == 2 ? -6 : -16;
        constexpr u_t p = 1ul << (-shift);
        auto e = plf::euler(eve::as<eve::element_type_t<T>>());
        auto n = plf::hi(nearest(x));
        auto xf = x - n;
        xf = plf::ldexp(xf, shift);
        auto y = plf::sqr(xf);
        // PadeApproximant[Exp[x], {x, 0, {10,10}}]
        auto u = ((((y + 5940) * y + 5045040) * y + 1210809600) * y + 79394515200) * y + 670442572800;
        auto v = xf * ((((110 * y + 205920) * y + 90810720) * y + 11762150400) * y + 335221286400);

        //     auto nn =
        //       (xf * (xf * (xf * (xf * (xf * (xf * (xf * (xf * (xf * (xf + 110) + 5940) + 205920) + 5045040) + 90810720) +
        //                                1210809600) +
        //                          11762150400) +
        //                    79394515200) +
        //              335221286400) +
        //        670442572800);
        //     auto dd =
        //       (xf * (xf * (xf * (xf * (xf * (xf * (xf * (xf * (xf * (xf - 110) + 5940) - 205920) + 5045040) - 90810720) +
        //                                1210809600) -
        //                          11762150400) +
        //                    79394515200) -
        //              335221286400) +
        //        670442572800);

        //     auto nod = if_else(nn == dd, eve::one, nn / dd);
        //    auto nod = if_else(u+v == u-v, eve::one, (u+v)/(u-v));
        auto nod = if_else(is_eqz(v), one, plf::inc(2 * v / (u - v)));

        auto r = plf::pown(e, n);
        if constexpr (plf::limbs_v<T> < 3) r *= pown[eve::pedantic](nod, p);
        else r *= pown(nod, p);
        r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
        r = if_else(nan, xx, r);

        return r;
      }
    }
  }
}
