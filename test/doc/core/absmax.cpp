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
  using plf::absmax;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "absmax(f, f) " << absmax(f, f) << std::endl;
  std::cout << "absmax(a, a) " << absmax(a, a) << std::endl;
  std::cout << "absmax(b, b) " << absmax(b, b) << std::endl;
  std::cout << "absmax(c, c) " << absmax(c, c) << std::endl;
  std::cout << "absmax(a, f) " << absmax(a, f) << std::endl;
  std::cout << "absmax(b, a) " << absmax(b, a) << std::endl;
  std::cout << "absmax(c, b) " << absmax(c, b) << std::endl;
  std::cout << "absmax(f, a) " << absmax(f, a) << std::endl;
  std::cout << "absmax(a, b) " << absmax(a, b) << std::endl;
  std::cout << "absmax(b, c) " << absmax(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "absmax(wb, wb) " << absmax(wb, wb) << std::endl;
  std::cout << "absmax(wc, wc) " << absmax(wc, wc) << std::endl;
  std::cout << "absmax(wc, wb) " << absmax(wc, wb) << std::endl;
  std::cout << "absmax(wc, wb, b, c, 1) " << absmax(wb, wb, wb, b, c, 1)
            << std::endl;
}
//! [snippet]
