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
  .template<typename T> POLYFLOAT_ABI T fix_zero_mul(T r, T x, T y) // after r = x * y or x / y
  {
    auto neg = eve::logical_xor(plf::is_negative(x), plf::is_negative(y));
    auto zero = eve::if_else(neg, eve::mzero(eve::as(hi(r))), eve::zero(eve::as(hi(r))));
    return plf::if_else(eve::is_eqz(hi(r)), T(zero), r);
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 2u) && (limbs_v<T2> == 1u)
  {
    auto [xhi, xlo] = self;
    auto [p, e] = eve::two_prod(xhi, other);
    auto pp = p;
    auto phm = xlo * other;
    fasttwoadd(p, e + phm, p, e);
    auto test = eve::is_not_finite(p + e);
    self = plf::if_else(test, T1(pp), T1(p, e));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 2u) && (limbs_v<T2> == 2u)
  {
    auto [xhi, xlo] = self;
    auto [yhi, ylo] = other;
    auto [p, e] = eve::two_prod(xhi, yhi);
    auto pp = p;
    auto phm = xhi * ylo + xlo * yhi;
    fasttwoadd(p, e + phm, p, e);
    auto test = eve::is_not_finite(p + e);
    self = plf::if_else(test, T1(pp), T1(p, e));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 1u)
  {
    auto [xhi, xmd, xlo] = self;
    auto yhi = other;
    auto [phh, ehh] = eve::two_prod(xhi, yhi);
    auto p = phh;
    auto [phm, emh] = eve::two_prod(xmd, yhi);
    twoadd(ehh, phm, ehh, phm);
    fasttwoadd(phh, ehh, phh, ehh);
    twoadd(ehh, (phm + emh) + (yhi * xlo), ehh, phm);
    fasttwoadd(phh, ehh, phh, ehh);
    fasttwoadd(ehh, phm, ehh, phm);
    fasttwoadd(phh, ehh, phh, ehh);
    auto test = eve::is_not_finite(phh + ehh + phm);
    self = plf::if_else(test, T1(p), T1(phh, ehh, phm));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 2u)
  {
    auto [xhi, xmd, xlo] = self;
    auto [yhi, ymd] = other;
    auto [phh, ehh] = eve::two_prod(xhi, yhi);
    auto p = phh;
    auto [phm, ehm] = eve::two_prod(xhi, ymd);
    auto [pmh, emh] = eve::two_prod(xmd, yhi);
    auto pmm = (xmd * ymd);
    auto plh = (yhi * xlo);
    twoadd(phm, pmh, phm, pmh);
    ehm += emh;
    twoadd(ehh, phm, ehh, phm);
    auto phl = plh + pmm;
    fasttwoadd(phh, ehh, phh, ehh);
    phm += pmh;
    ehm += phl;
    phm += ehm;
    twoadd(ehh, phm, ehh, phm);
    fasttwoadd(phh, ehh, phh, ehh);
    fasttwoadd(ehh, phm, ehh, phm);
    fasttwoadd(phh, ehh, phh, ehh);
    auto test = eve::is_not_finite(phh + ehh + phm);
    self = plf::if_else(test, T1(p), T1(phh, ehh, phm));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
    return self;
  }

  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 3u) && (limbs_v<T2> == 3u)
  {
    auto [xhi, xmd, xlo] = self;
    auto [yhi, ymd, ylo] = other;
    auto [phh, ehh] = eve::two_prod(xhi, yhi);
    auto p = phh;
    auto [phm, ehm] = eve::two_prod(xhi, ymd);
    auto [pmh, emh] = eve::two_prod(xmd, yhi);
    auto phl = (xhi * ylo);
    auto pmm = (xmd * ymd);
    auto plh = (xlo * yhi);
    twoadd(phm, pmh, phm, pmh);
    ehm += emh;
    phl += plh;
    twoadd(ehh, phm, ehh, phm);
    phl += pmm;
    fasttwoadd(phh, ehh, phh, ehh);
    phm += pmh;
    ehm += phl;
    phm += ehm;
    twoadd(ehh, phm, ehh, phm);
    fasttwoadd(phh, ehh, phh, ehh);
    fasttwoadd(ehh, phm, ehh, phm);
    fasttwoadd(phh, ehh, phh, ehh);
    auto test = eve::is_not_finite(phh + ehh + phm);
    self = plf::if_else(test, T1(p), T1(phh, ehh, phm));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of += is not normalized");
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
    auto test = eve::is_not_finite(a + b + c + d);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  // 4 x 3 : y3 = 0  (m = x0*y3 = 0, so m + p becomes p)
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
    auto m = x3 * y0; // m = 0 + p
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
    auto test = eve::is_not_finite(a + b + c + d);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  // 4 x 2 : y2 = y3 = 0  (g = x0*y2 = 0, j = 0, n = 0, m = 0)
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
    auto [g, l] = eve::two_prod(x2, y0); // g = i0 (twoadd(0, i0) = (i0, 0)), l = l0
    auto o = x2 * y1;
    auto p = x3 * y0;
    twoadd(c, d, c, d);
    twoadd(e, f, e, f);
    twoadd(b, c, b, c);
    twoadd(e, h, e, h);
    f = f + l;      // f + j with j = l
    auto m = p + o; // (0 + p) + (0 + o)
    fasttwoadd(a, b, a, b);
    fasttwoadd(c, d, c, d);
    twoadd(e, g, e, g);
    f = f + m;
    h = h + k; // i = 0 + k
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
    auto test = eve::is_not_finite(a + b + c + d);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

  // 4 x 1 : y1 = y2 = y3 = 0
  template<typename T1, typename T2>
  POLYFLOAT_ABI T1& mul_equal(T1& self, T2 other) noexcept
  requires(limbs_v<T1> == 4u) && (limbs_v<T2> == 1u)
  {
    auto [x0, x1, x2, x3] = self;
    auto [a, b] = eve::two_prod(x0, other);
    auto aa = a;
    auto [c, e] = eve::two_prod(x1, other); // c = d0, e = f0 (twoadd with zeros is trivial)
    auto [g, l] = eve::two_prod(x2, other); // g = i0, l = l0
    auto p = x3 * other;
    twoadd(b, c, b, c);
    auto f = l; // f + j with j = l
    fasttwoadd(a, b, a, b);
    twoadd(e, g, e, g);
    f = f + p; // f + m with m = p
    twoadd(c, e, c, e);
    f = f + g;
    auto d = e; // d + e with d = 0
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    d = d + f;
    fasttwoadd(a, b, a, b);
    twoadd(c, d, c, d);
    twoadd(b, c, b, c);
    fasttwoadd(c, d, c, d);
    auto test = eve::is_not_finite(a + b + c + d);
    self = plf::if_else(test, T1(aa), T1(a, b, c, d));
    EVE_ASSERT(eve::all(plf::is_normalized(self)), "output of *= is not normalized");
    return self;
  }

}
