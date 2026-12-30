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
  using plf::sub;
  auto f = 1.20;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "sub(f, f) " << sub(f, f) << std::endl;
  std::cout << "sub(a, a) " << sub(a, a) << std::endl;
  std::cout << "sub(b, b) " << sub(b, b) << std::endl;
  std::cout << "sub(c, c) " << sub(c, c) << std::endl;
  std::cout << "sub(a, f) " << sub(a, f) << std::endl;
  std::cout << "sub(b, a) " << sub(b, a) << std::endl;
  std::cout << "sub(c, b) " << sub(c, b) << std::endl;
  std::cout << "sub(f, a) " << sub(f, a) << std::endl;
  std::cout << "sub(a, b) " << sub(a, b) << std::endl;
  std::cout << "sub(b, c) " << sub(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "sub(wb, wb) " << sub(wb, wb) << std::endl;
  std::cout << "sub(wc, wc) " << sub(wc, wc) << std::endl;
  std::cout << "sub(wc, wb) " << sub(wc, wb) << std::endl;
  std::cout << "sub(wb, wc) " << sub(wb, wc) << std::endl;
}
//! [snippet]
