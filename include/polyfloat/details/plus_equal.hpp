//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once
#include <polyfloat/details/add_utility.hpp>

namespace plf::_
{

  template<typename A, typename X, typename Y>
  POLYFLOAT_ABI constexpr void fix_zero_sum(A& a, X const& xhi, Y const& yhi) noexcept
  {
    auto z = eve::is_eqz(a);
    if (eve::any(z))         // zero sums are rare: one test per call
    {
      auto nz = eve::is_negative(xhi) && eve::is_negative(yhi);
      a = eve::if_else(nz, eve::mzero(eve::as(a)), a);
    }
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 2u) && (limbs_v<T2> == 1u)
  {
    if constexpr (!std::same_as<eve::underlying_type_t<T2>, eve::underlying_type_t<T1>>)
      return plus_equal(self, eve::underlying_type_t<T1>(other));
    else
    {
      auto [xhi, xlo] = self;
      auto [a, b] = eve::two_add(xhi, other);
      auto test = eve::is_not_finite(a + b);
      auto aa = a;
      auto c = xlo;
      fasttwoadd(a, c, a, c);
      fasttwoadd(a, b + c, a, b);
      fix_zero_sum(a, xhi, other);
      self = plf::if_else(test, T1(aa), T1(a, b));
      EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
      return self;
    }
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 2u) && (limbs_v<T2> == 2u)
  {
    auto [xhi, xlo] = self;
    auto [yhi, ylo] = other;
    auto [a, b] = eve::two_add(xhi, yhi);
    auto test = eve::is_not_finite(a + b);
    auto aa = a;
    auto [c, d] = eve::two_add(xlo, ylo);
    fasttwoadd(a, c, a, c);
    fasttwoadd(a, (b + d) + c, a, b);
    fix_zero_sum(a, xhi, yhi);
    self = plf::if_else(test, T1(aa), T1(a, b));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 1u)
  {
    if constexpr (!std::same_as<eve::underlying_type_t<T2>, eve::underlying_type_t<T1>>)
      return plus_equal(self, eve::underlying_type_t<T1>(other));
    else
    {
      auto [xhi, xmd, xlo] = self;
      auto yhi = other;
      auto [a, b] = eve::two_add(xhi, yhi);
      auto aa = a;
      auto c = xmd;
      auto e = xlo;
      fasttwoadd(a, c, a, c);
      twoadd(b, c, b, c);
      fasttwoadd(a, b, a, b);
      fasttwoadd(b, c + e, b, c);
      fasttwoadd(a, b, a, b);
      fasttwoadd(b, c, b, c);
      auto test = eve::is_not_finite(a + b + c);
      fix_zero_sum(a, xhi, yhi);
      self = plf::if_else(test, T1(aa), T1(a, b, c));
      EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
      return self;
    }
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 2u)
  {
    auto [xhi, xmd, xlo] = self;
    auto [yhi, ymd] = other;
    auto [a, b] = eve::two_add(xhi, yhi);
    auto aa = a;
    auto [c, d] = eve::two_add(xmd, ymd);
    auto e = xlo;
    fasttwoadd(a, c, a, c);
    twoadd(d, e, d, e);
    fasttwoadd(a, d, a, d);
    twoadd(b, c, b, c);
    twoadd(c + e, d, c, d);
    twoadd(b, c, b, c);
    fasttwoadd(a, b, a, b);
    fasttwoadd(b, c + d, b, c);
    fasttwoadd(a, b, a, b);
    fasttwoadd(b, c, b, c);
    auto test = eve::is_not_finite(a + b + c);
    fix_zero_sum(a, xhi, yhi);
    self = plf::if_else(test, T1(aa), T1(a, b, c));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 3u)
  {
    auto [xhi, xmd, xlo] = self;
    auto [yhi, ymd, ylo] = other;
    auto [a, b] = eve::two_add(xhi, yhi);
    auto aa = a;
    auto [c, d] = eve::two_add(xmd, ymd);
    auto [e, f] = eve::two_add(xlo, ylo);
    fasttwoadd(a, c, a, c);
    twoadd(d, e, d, e);
    fasttwoadd(a, d, a, d);
    twoadd(b + f, c, b, c);
    twoadd(c + e, d, c, d);
    twoadd(b, c, b, c);
    fasttwoadd(a, b, a, b);
    fasttwoadd(b, c + d, b, c);
    fasttwoadd(a, b, a, b);
    fasttwoadd(b, c, b, c);
    auto test = eve::is_not_finite(a + b + c);
    fix_zero_sum(a, xhi, yhi);
    self = plf::if_else(test, T1(aa), T1(a, b, c));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 4u)
  {
    auto [x0, x1, x2, x3] = self;
    auto [y0, y1, y2, y3] = other;
    auto [a, b] = eve::two_add(x0, y0);
    auto aa = a;
    auto [c, d] = eve::two_add(x1, y1);
    auto [e, f] = eve::two_add(x2, y2);
    auto [g, h] = eve::two_add(x3, y3);
    fasttwoadd(a, c, a, c);
    b = b + h;
    twoadd(d, e, d, e);
    twoadd(f, g, f, g);
    twoadd(b, g, b, g);
    fasttwoadd(c, d, c, d);
    twoadd(e, f, e, f);
    fasttwoadd(a, c, a, c);
    fasttwoadd(d, e, d, e);
    twoadd(b, d, b, d);
    e = e + f;
    twoadd(b, c, b, c);
    twoadd(d, e, d, e);
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    e = e + g;
    fasttwoadd(b, c, b, c);
    d = d + e;
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    fasttwoadd(b, c, b, c);
    fasttwoadd(c, d, c, d);
    auto test = eve::is_not_finite(a + b + c + d);
    fix_zero_sum(a, x0, y0);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  // 4 + 3 : y3 = 0  (g = x3, h = 0, the b + h step disappears)
  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 3u)
  {
    auto [x0, x1, x2, x3] = self;
    auto [y0, y1, y2] = other;
    auto [a, b] = eve::two_add(x0, y0);
    auto aa = a;
    auto [c, d] = eve::two_add(x1, y1);
    auto [e, f] = eve::two_add(x2, y2);
    auto g = x3;
    fasttwoadd(a, c, a, c);
    twoadd(d, e, d, e);
    twoadd(f, g, f, g);
    twoadd(b, g, b, g);
    fasttwoadd(c, d, c, d);
    twoadd(e, f, e, f);
    fasttwoadd(a, c, a, c);
    fasttwoadd(d, e, d, e);
    twoadd(b, d, b, d);
    e = e + f;
    twoadd(b, c, b, c);
    twoadd(d, e, d, e);
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    e = e + g;
    fasttwoadd(b, c, b, c);
    d = d + e;
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    fasttwoadd(b, c, b, c);
    fasttwoadd(c, d, c, d);
    auto test = eve::is_not_finite(a + b + c + d);
    fix_zero_sum(a, x0, y0);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  // 4 + 2 : y2 = y3 = 0  (e = x2, f = 0, g = x3, h = 0 ; the (f,g) and (b,g) sums are trivial)
  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 2u)
  {
    auto [x0, x1, x2, x3] = self;
    auto [y0, y1] = other;
    auto [a, b] = eve::two_add(x0, y0);
    auto aa = a;
    auto [c, d] = eve::two_add(x1, y1);
    auto e = x2;
    fasttwoadd(a, c, a, c);
    twoadd(d, e, d, e);
    auto f = x3; // twoadd(0, x3) = (x3, 0), so g = 0
    fasttwoadd(c, d, c, d);
    twoadd(e, f, e, f);
    fasttwoadd(a, c, a, c);
    fasttwoadd(d, e, d, e);
    twoadd(b, d, b, d);
    e = e + f;
    twoadd(b, c, b, c);
    twoadd(d, e, d, e);
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    fasttwoadd(b, c, b, c);
    d = d + e;
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    fasttwoadd(b, c, b, c);
    fasttwoadd(c, d, c, d);
    auto test = eve::is_not_finite(a + b + c + d);
    fix_zero_sum(a, x0, y0);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  // 4 + 1 : y1 = y2 = y3 = 0
  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& plus_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 1u)
  {
    if constexpr (!std::same_as<eve::underlying_type_t<T2>, eve::underlying_type_t<T1>>)
      return plus_equal(self, eve::underlying_type_t<T1>(other));
    else
    {
      auto [x0, x1, x2, x3] = self;
      auto [a, b] = eve::two_add(x0, other);
      auto aa = a;
      auto c = x1;
      fasttwoadd(a, c, a, c);
      auto d = x2; // twoadd(0, x2) = (x2, 0)
      fasttwoadd(c, d, c, d);
      fasttwoadd(a, c, a, c);
      auto e = x3; // e = x3 (the (e,f) sum is trivial)
      fasttwoadd(d, e, d, e);
      twoadd(b, d, b, d);
      twoadd(b, c, b, c);
      twoadd(d, e, d, e);
      fasttwoadd(a, b, a, b);
      fasttwoadd(c, d, c, d);
      fasttwoadd(b, c, b, c);
      d = d + e;
      fasttwoadd(a, b, a, b);
      fasttwoadd(c, d, c, d);
      fasttwoadd(b, c, b, c);
      fasttwoadd(c, d, c, d);
      auto test = eve::is_not_finite(a + b + c + d);
      fix_zero_sum(a, x0, other);
      self = plf::if_else(test, T1(aa), T1(a, b, c, d));
      EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
      return self;
    }
  }
}
