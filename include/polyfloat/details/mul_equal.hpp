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
  // After the last gate of a multiplication: a zero result takes the sign xor of the operands
                                             // and canonical (+0) tail limbs. Call it with the leading limbs of both operands.
  template<typename X, typename Y, typename A, typename... Ts>
  POLYFLOAT_ABI constexpr void fix_zero_mul(X const& x0, Y const& y0, A& a, Ts&... tails) noexcept
  {
    auto z = eve::is_eqz(a);
    if (eve::any(z))   // rare: one test per call
    {
      auto neg = eve::logical_xor(eve::is_negative(x0), eve::is_negative(y0));
      a = eve::if_else(z, eve::if_else(neg, eve::mzero(eve::as(a)), eve::zero(eve::as(a))), a);
      ((tails = eve::if_else(z, eve::zero(eve::as(tails)), tails)), ...);
    }
  }

// ------------------------------------------------------------------ 2 limbs
  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 2u) && (limbs_v<T2> == 1u)
  {
    auto [x0, x1] = self;
    auto [a, b] = eve::two_prod(x0, other);
    auto aa = a;
    b = b + x1 * other;
    fasttwoadd(a, b, a, b);
    fix_zero_mul(x0, other, a, b);
    auto test = eve::is_not_finite(a + b);
    self = plf::if_else(test, T1(aa), T1(a, b));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 2u) && (limbs_v<T2> == 2u)
  {
    auto [x0, x1] = self;
    auto [y0, y1] = other;
    auto [a, b] = eve::two_prod(x0, y0);
    auto aa = a;
    b = b + (x0 * y1 + x1 * y0);
    fasttwoadd(a, b, a, b);
    fix_zero_mul(x0, y0, a, b);
    auto test = eve::is_not_finite(a + b);
    self = plf::if_else(test, T1(aa), T1(a, b));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

// ------------------------------------------------------------------ 3 limbs
  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 1u)
  {
    auto [x0, x1, x2] = self;
    auto [a, b] = eve::two_prod(x0, other);
    auto aa = a;
    auto [c, e] = eve::two_prod(x1, other);
    auto i = x2 * other;
    twoadd(b, c, b, c);
    fasttwoadd(a, b, a, b);
    e = e + i;
    c = c + e;
    fasttwoadd(b, c, b, c);
    fasttwoadd(a, b, a, b);
    fasttwoadd(b, c, b, c);
    fix_zero_mul(x0, other, a, b, c);
    auto test = eve::is_not_finite(a + b + c);
    self = plf::if_else(test, T1(aa), T1(a, b, c));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 2u)
  {
    auto [x0, x1, x2] = self;
    auto [y0, y1] = other;
    auto [a, b] = eve::two_prod(x0, y0);
    auto aa = a;
    auto [c, e] = eve::two_prod(x0, y1);
    auto [d, f] = eve::two_prod(x1, y0);
    auto h = x1 * y1;
    auto i = x2 * y0;
    twoadd(c, d, c, d);
    e = e + f;
    i = i + h;
    twoadd(b, c, b, c);
    fasttwoadd(a, b, a, b);
    c = c + d;
    e = e + i;
    c = c + e;
    fasttwoadd(b, c, b, c);
    fasttwoadd(a, b, a, b);
    fasttwoadd(b, c, b, c);
    fix_zero_mul(x0, y0, a, b, c);
    auto test = eve::is_not_finite(a + b + c);
    self = plf::if_else(test, T1(aa), T1(a, b, c));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 3u)
  {
    auto [x0, x1, x2] = self;
    auto [y0, y1, y2] = other;
    auto [a, b] = eve::two_prod(x0, y0);
    auto aa = a;
    auto [c, e] = eve::two_prod(x0, y1);
    auto [d, f] = eve::two_prod(x1, y0);
    auto g = x0 * y2;
    auto h = x1 * y1;
    auto i = x2 * y0;
    twoadd(c, d, c, d);
    e = e + f;
    g = g + i;
    twoadd(b, c, b, c);
    g = g + h;
    fasttwoadd(a, b, a, b);
    c = c + d;
    e = e + g;
    c = c + e;
    fasttwoadd(b, c, b, c);
    fasttwoadd(a, b, a, b);
    fasttwoadd(b, c, b, c);
    fix_zero_mul(x0, y0, a, b, c);
    auto test = eve::is_not_finite(a + b + c);
    self = plf::if_else(test, T1(aa), T1(a, b, c));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

// ------------------------------------------------------------------ 4 limbs
  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 1u)
  {
    auto [x0, x1, x2, x3] = self;
    auto [a, b] = eve::two_prod(x0, other);
    auto aa = a;
    auto [c, e] = eve::two_prod(x1, other);
    auto [g, l] = eve::two_prod(x2, other);
    auto p = x3 * other;
    twoadd(b, c, b, c);
    auto f = l;
    fasttwoadd(a, b, a, b);
    twoadd(e, g, e, g);
    f = f + p;
    twoadd(c, e, c, e);
    f = f + g;
    auto d = e;
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    d = d + f;
    fasttwoadd(a, b, a, b);
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    fasttwoadd(c, d, c, d);
    fix_zero_mul(x0, other, a, b, c, d);
    auto test = eve::is_not_finite(a + b + c + d);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 2u)
  {
    auto [x0, x1, x2, x3] = self;
    auto [y0, y1] = other;
    auto [a, b] = eve::two_prod(x0, y0);
    auto aa = a;
    auto [c, e] = eve::two_prod(x0, y1);
    auto [d, f] = eve::two_prod(x1, y0);
    auto [h, k] = eve::two_prod(x1, y1);
    auto [g, l] = eve::two_prod(x2, y0);
    auto o = x2 * y1;
    auto p = x3 * y0;
    twoadd(c, d, c, d);
    twoadd(e, f, e, f);
    twoadd(b, c, b, c);
    twoadd(e, h, e, h);
    f = f + l;
    auto m = p + o;
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    twoadd(e, g, e, g);
    f = f + m;
    h = h + k;
    twoadd(c, e, c, e);
    d = d + h;
    f = f + g;
    d = d + e;
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    d = d + f;
    fasttwoadd(a, b, a, b);
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    fasttwoadd(c, d, c, d);
    fix_zero_mul(x0, y0, a, b, c, d);
    auto test = eve::is_not_finite(a + b + c + d);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 3u)
  {
    auto [x0, x1, x2, x3] = self;
    auto [y0, y1, y2] = other;
    auto [a, b] = eve::two_prod(x0, y0);
    auto aa = a;
    auto [c, e] = eve::two_prod(x0, y1);
    auto [d, f] = eve::two_prod(x1, y0);
    auto [g, j] = eve::two_prod(x0, y2);
    auto [h, k] = eve::two_prod(x1, y1);
    auto [i, l] = eve::two_prod(x2, y0);
    auto n = x1 * y2;
    auto o = x2 * y1;
    auto m = x3 * y0;
    twoadd(c, d, c, d);
    twoadd(e, f, e, f);
    twoadd(g, i, g, i);
    j = j + l;
    n = n + o;
    twoadd(b, c, b, c);
    twoadd(e, h, e, h);
    f = f + j;
    i = i + k;
    m = m + n;
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    twoadd(e, g, e, g);
    f = f + m;
    h = h + i;
    twoadd(c, e, c, e);
    d = d + h;
    f = f + g;
    d = d + e;
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    d = d + f;
    fasttwoadd(a, b, a, b);
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    fasttwoadd(c, d, c, d);
    fix_zero_mul(x0, y0, a, b, c, d);
    auto test = eve::is_not_finite(a + b + c + d);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 4u)
  {
    auto [x0, x1, x2, x3] = self;
    auto [y0, y1, y2, y3] = other;
    auto [a, b] = eve::two_prod(x0, y0);
    auto aa = a;
    auto [c, e] = eve::two_prod(x0, y1);
    auto [d, f] = eve::two_prod(x1, y0);
    auto [g, j] = eve::two_prod(x0, y2);
    auto [h, k] = eve::two_prod(x1, y1);
    auto [i, l] = eve::two_prod(x2, y0);
    auto m = x0 * y3;
    auto n = x1 * y2;
    auto o = x2 * y1;
    auto p = x3 * y0;
    twoadd(c, d, c, d);
    twoadd(e, f, e, f);
    twoadd(g, i, g, i);
    j = j + l;
    m = m + p;
    n = n + o;
    twoadd(b, c, b, c);
    twoadd(e, h, e, h);
    f = f + j;
    i = i + k;
    m = m + n;
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    twoadd(e, g, e, g);
    f = f + m;
    h = h + i;
    twoadd(c, e, c, e);
    d = d + h;
    f = f + g;
    d = d + e;
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    d = d + f;
    fasttwoadd(a, b, a, b);
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    fasttwoadd(c, d, c, d);
    fix_zero_mul(x0, y0, a, b, c, d);
    auto test = eve::is_not_finite(a + b + c + d);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }
}
