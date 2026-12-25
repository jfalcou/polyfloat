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

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <type_traits>
#include <polyfloat/module/core/is_not_equal.hpp>
#include <polyfloat/module/core/is_eqz.hpp>
#include <polyfloat/module/core/sign.hpp>
#include <polyfloat/module/core/two_add.hpp>
#include <polyfloat/module/core/sub.hpp>

namespace plf::_
{
  auto convf3d2(auto a)
  {
    // a est polyfloat < float, 3 >  et on le convertit en polyfloat < double, 2 >
    auto [h, m, l] = a;
    auto dh = eve::convert(h, eve::as<double>());
    auto dm = eve::convert(m, eve::as<double>());
    auto dl = eve::convert(l, eve::as<double>());
    using r_t = plf::polyfloat<double, 2>;
    return plf::convert(dh, eve::as<r_t>()) + plf::convert(dm, eve::as<r_t>()) + plf::convert(dl, eve::as<r_t>());
  }

  auto convf2d1(auto a)
  {
    // a est polyfloat < float, 2 >  et on le convertit en double
    auto [h, l] = a;
    auto dh = eve::convert(h, eve::as<double>());
    auto dl = eve::convert(l, eve::as<double>());
    //  using r_t = double;
    return dh + dl;
    //   return plf::convert(dh, eve::as<r_t>())+
    //     plf::convert(dl, eve::as<r_t>());
  }

  auto convd2f3(auto a)
  {
    // a est polyfloat < double, 2 >  et on le convertit en polyfloat < float, 3 >e
    auto [h, l] = a;
    //  using r_t = plf::polyfloat<float, 3>;
    auto f0 = eve::convert(h, eve::as<float>());
    auto t = h - eve::convert(f0, eve::as<double>());
    auto [u, e] = eve::two_add(t, l);

    auto f1 = eve::convert(u, eve::as<float>());
    auto v = u - eve::convert(f1, eve::as<double>());
    auto f2 = eve::convert(v + e, eve::as<float>());
    auto r = plf::poly(f0, f1, f2);
    r = if_else(is_pinf(a), plf::inf(eve::as(r)),
                if_else(is_minf(a), plf::minf(eve::as(r)), if_else(is_nan(a), plf::nan(eve::as(r)), r)));
    return r;
  }

  auto convd1f2(auto a)
  {
    // a est double  et on le convertit en polyfloat < float, 2 >e

    auto f0 = eve::convert(a, eve::as<float>());
    auto f1 = eve::convert(a - eve::convert(f0, eve::as<double>()), eve::as<float>());
    auto r = plf::poly(f0, f1);
    return if_else(is_pinf(a), plf::inf(eve::as(r)),
                   if_else(is_minf(a), plf::minf(eve::as(r)), if_else(is_nan(a), plf::nan(eve::as(r)), r)));
  }
}
