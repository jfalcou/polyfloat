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
  using plf::copysign;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(-1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "copysign(f, f) " << copysign(f, f) << std::endl;
  std::cout << "copysign(a, a) " << copysign(a, a) << std::endl;
  std::cout << "copysign(b, b) " << copysign(b, b) << std::endl;
  std::cout << "copysign(c, c) " << copysign(c, c) << std::endl;
  std::cout << "copysign(a, f) " << copysign(a, f) << std::endl;
  std::cout << "copysign(b, a) " << copysign(b, a) << std::endl;
  std::cout << "copysign(c, b) " << copysign(c, b) << std::endl;
  std::cout << "copysign(f, a) " << copysign(f, a) << std::endl;
  std::cout << "copysign(a, b) " << copysign(a, b) << std::endl;
  std::cout << "copysign(b, c) " << copysign(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "copysign(wb, wb) " << copysign(wb, wb) << std::endl;
  std::cout << "copysign(wc, wc) " << copysign(wc, wc) << std::endl;
  std::cout << "copysign(wc, wb) " << copysign(wc, wb) << std::endl;
}
//! [snippet]
