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
  using plf::maxabs;
  auto f = -21.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = -plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "maxabs(f, f) " << maxabs(f, f) << std::endl;
  std::cout << "maxabs(a, a) " << maxabs(a, a) << std::endl;
  std::cout << "maxabs(b, b) " << maxabs(b, b) << std::endl;
  std::cout << "maxabs(c, c) " << maxabs(c, c) << std::endl;
  std::cout << "maxabs(a, f) " << maxabs(a, f) << std::endl;
  std::cout << "maxabs(b, a) " << maxabs(b, a) << std::endl;
  std::cout << "maxabs(c, b) " << maxabs(c, b) << std::endl;
  std::cout << "maxabs(f, a) " << maxabs(f, a) << std::endl;
  std::cout << "maxabs(a, b) " << maxabs(a, b) << std::endl;
  std::cout << "maxabs(b, c) " << maxabs(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "maxabs(wb, wb) " << maxabs(wb, wb) << std::endl;
  std::cout << "maxabs(wc, wc) " << maxabs(wc, wc) << std::endl;
  std::cout << "maxabs(wc, wb) " << maxabs(wc, wb) << std::endl;
}
//! [snippet]
