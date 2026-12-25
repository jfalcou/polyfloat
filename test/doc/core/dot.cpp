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
  using plf::dot;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "dot(f, f) " << dot(f, f) << std::endl;
  std::cout << "dot(a, a) " << dot(a, a) << std::endl;
  std::cout << "dot(b, b) " << dot(b, b) << std::endl;
  std::cout << "dot(c, c) " << dot(c, c) << std::endl;
  std::cout << "dot(a, f) " << dot(a, f) << std::endl;
  std::cout << "dot(b, a) " << dot(b, a) << std::endl;
  std::cout << "dot(c, b) " << dot(c, b) << std::endl;
  std::cout << "dot(f, a) " << dot(f, a) << std::endl;
  std::cout << "dot(a, b) " << dot(a, b) << std::endl;
  std::cout << "dot(b, c) " << dot(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "dot(wb, wb) " << dot(wb, wb) << std::endl;
  std::cout << "dot(wc, wc) " << dot(wc, wc) << std::endl;
  std::cout << "dot(wc, wb) " << dot(wc, wb) << std::endl;
  std::cout << "dot(wc, wb, wb, b, c, 1) " << dot(wb, wb, wb, b, c, 1) << std::endl;
}
//! [snippet]
