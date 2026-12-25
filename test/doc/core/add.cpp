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
  using plf::add;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "add(f, f) " << add(f, f) << std::endl;
  std::cout << "add(a, a) " << add(a, a) << std::endl;
  std::cout << "add(b, b) " << add(b, b) << std::endl;
  std::cout << "add(c, c) " << add(c, c) << std::endl;
  std::cout << "add(a, f) " << add(a, f) << std::endl;
  std::cout << "add(b, a) " << add(b, a) << std::endl;
  std::cout << "add(c, b) " << add(c, b) << std::endl;
  std::cout << "add(f, a) " << add(f, a) << std::endl;
  std::cout << "add(a, b) " << add(a, b) << std::endl;
  std::cout << "add(b, c) " << add(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "add(wb, wb) " << add(wb, wb) << std::endl;
  std::cout << "add(wc, wc) " << add(wc, wc) << std::endl;
  std::cout << "add(wc, wb) " << add(wc, wb) << std::endl;
  std::cout << "add(wb, wb, wb, b, c, 1) " << add(wb, wb, wb, b, c, 1) << std::endl;

  auto inf = plf::inf(plf::as(a));
  auto bb = plf::add[eve::pedantic](inf, -1);
  std::cout << "bb " << bb << std::endl;
  auto cc = plf::add[eve::pedantic](inf, +1);
  std::cout << "cc " << cc << std::endl;
  std::cout << "inf+1 " << inf + 1 << std::endl;
  std::cout << "inf-1 " << inf - 1 << std::endl;
}
//! [snippet]
