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
#include <polyfloat/module/core/minus.hpp>
#include <polyfloat/module/core/is_negative.hpp>
#include <polyfloat/types/polyfloat.hpp>

namespace plf
{

  template<typename Options> struct sqr_t : plf::callable<sqr_t, eve::sqr_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(sqr_t, sqr_);
  };
  //======================================================================================================================
  //! @defgroup plf_sqr plf::sqr
  //! @ingroup core
  //! @brief return the square value.
  //! @{
  //!   @var sqr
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
  //!      template<concepts::polyfloat_like T> constexpr auto sqr(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the square of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/sqr.cpp}
  //======================================================================================================================

  inline constexpr auto sqr = eve::functor<sqr_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename Z, eve::callable_options O> constexpr auto sqr_(POLYFLOAT_DELAY(), O const&, Z const& z) noexcept
  {
    if constexpr (limbs_v<Z> == 2)
    {
      auto [xh, xl] = z;
      auto [p00, e00] = eve::two_prod(xh, xh);
      auto p0 = p00;
      e00 = eve::fma(xh, xl + xl, e00);
      auto [p, e] = eve::two_add[raw](p00, e00);
      auto test = eve::is_not_finite(p + e);
      auto z1 = plf::if_else(test, Z(p0), Z(p, e));
      EVE_ASSERT(eve::all(plf::is_normalized(z1)), "output of sqr is not normalized");
      return z1;
    }
    else if constexpr (limbs_v<Z> == 3)
    {
      auto [x0, x1, x2] = z;
      auto [a, b] = eve::two_prod(x0, x0);
      auto aa = a;
      auto [c, e] = eve::two_prod(x0, x1);
      auto g = x0 * x2;
      auto h = x1 * x1;
      c = c + c;
      e = e + e;
      g = g + g;              // exact doublings of the cross terms
      twoadd(b, c, b, c);     // (b2, c2)
      g = g + h;              // g2
      fasttwoadd(a, b, a, b); // (a3, b3)
      e = e + g;              // e3
      c = c + e;              // c4  (c3 = c2, since d1 = 0)
      fasttwoadd(b, c, b, c); // (b5, c5)
      fasttwoadd(a, b, a, b); // (c[0], b6)
      fasttwoadd(b, c, b, c); // (c[1], c[2])
      auto test = eve::is_not_finite(a + b + c);
      auto z1 = plf::if_else(test, Z(aa), Z(a, b, c));
      EVE_ASSERT(eve::all(plf::is_normalized(z1)), "output of sqr is not normalized");
      return z1;
    }
    else if constexpr (limbs_v<Z> == 4)
    {
      auto [x0, x1, x2, x3] = z;
      auto [a, b] = eve::two_prod(x0, x0);
      auto aa = a;
      auto [c, e] = eve::two_prod(x0, x1);
      auto [g, j] = eve::two_prod(x0, x2);
      auto [h, k] = eve::two_prod(x1, x1);
      auto m = x0 * x3;
      auto n = x1 * x2;
      c = c + c;
      e = e + e;
      g = g + g;
      j = j + j; // exact doublings of the cross terms
      m = m + m;
      n = n + n;
      twoadd(b, c, b, c);
      twoadd(e, h, e, h);
      auto f = j; // f + j with f = 0
      m = m + n;
      fasttwoadd(a, b, a, b);
      twoadd(e, g, e, g);
      f = f + m;
      h = h + k; // h + i with i = k
      twoadd(c, e, c, e);
      auto d = h; // d + h with d = 0
      f = f + g;
      d = d + e;
      twoadd(c, d, c, d);
      twoadd(b, c, b, c);
      d = d + f;
      fasttwoadd(a, b, a, b);
      twoadd(c, d, c, d);
      twoadd(b, c, b, c);
      fasttwoadd(c, d, c, d);
      auto test = eve::is_not_finite(a + b + c + d);
      auto z1 = plf::if_else(test, Z(aa), Z(a, b, c, d));
      EVE_ASSERT(eve::all(plf::is_normalized(z1)), "output of sqr is not normalized");
      return z1;
    }
  }
}
