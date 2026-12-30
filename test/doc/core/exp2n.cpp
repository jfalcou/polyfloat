//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <eve/wide.hpp>
#include <eve/module/math.hpp>
#include <iostream>
#include <iomanip>
#include <polyfloat/polyfloat.hpp>

int main()
{
  std::cout << std::setprecision(48);
  using plf::exp2n;
  auto a = -2.0;
  auto b = plf::poly(-2.0, 0.0);
  auto c = plf::poly(-2.0, 0.0, 0.0);
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "exp2n(a) " << exp2n(a) << std::endl;
  std::cout << "exp2n(b) " << exp2n(b) << std::endl;
  std::cout << "exp2n(c) " << exp2n(c) << std::endl;

  auto wa = eve::wide(a, -2 * a);
  auto wb = eve::wide(b, -2 * b);
  auto wc = eve::wide(c, -2 * c);
  std::cout << "wa      " << wa << std::endl;
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "exp2n(wa) " << exp2n(wa) << std::endl;
  std::cout << "exp2n(wb) " << exp2n(wb) << std::endl;
  std::cout << "exp2n(wc) " << exp2n(wc) << std::endl;

  auto maxe =
    plf::poly(eve::wide<double, 2>(eve::maxexponent(eve::as<double>())), 0.0);
  std::cout << "exp2n(maxe) " << exp2n(maxe) << std::endl;
  std::cout << "exp2n[eve::raw](maxe) " << exp2n[eve::raw](maxe) << std::endl;
  auto mine =
    plf::poly(eve::wide<double, 2>(eve::minexponent(eve::as<double>())), 0.0);
  std::cout << "exp2n(mine) " << exp2n(mine) << std::endl;
  std::cout << "exp2n(mine) " << exp2n[eve::raw](mine) << std::endl;
  auto nan = plf::poly(eve::wide<double, 2>(eve::nan(eve::as<double>())), 0.0);
  std::cout << "exp2n(nan) " << exp2n(nan) << std::endl;
  auto inf = plf::poly(eve::wide<double, 2>(eve::inf(eve::as<double>())), 0.0);
  std::cout << "exp2n(inf) " << exp2n(inf) << std::endl;
  auto minf = plf::poly(eve::wide<double, 2>(eve::minf(eve::as<double>())), 0.0);
  std::cout << "exp2n(minf) " << exp2n(minf) << std::endl;
}
//! [snippet]
