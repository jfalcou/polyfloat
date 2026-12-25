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
  using plf::div;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "div(f, f) " << div(f, f) << std::endl;
  std::cout << "div(a, a) " << div(a, a) << std::endl;
  std::cout << "div(b, b) " << div(b, b) << std::endl;
  std::cout << "div(c, c) " << div(c, c) << std::endl;
  std::cout << "div(a, f) " << div(a, f) << std::endl;
  std::cout << "div(b, a) " << div(b, a) << std::endl;
  std::cout << "div(c, b) " << div(c, b) << std::endl;
  std::cout << "div(f, a) " << div(f, a) << std::endl;
  std::cout << "div(a, b) " << div(a, b) << std::endl;
  std::cout << "div(b, c) " << div(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "div(wb, wb) " << div(wb, wb) << std::endl;
  std::cout << "div(wc, wc) " << div(wc, wc) << std::endl;
  std::cout << "div(wc, wb) " << div(wc, wb) << std::endl;
}
//! [snippet]
