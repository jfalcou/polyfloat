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
  using plf::abs;
  auto f = -1.0;
  auto a = plf::poly(-1.3, 0.0);
  auto b = plf::poly(1.0, -1.0e-55);
  auto c = plf::poly(-1.0, 1.0e-10, -1.0e-50);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "abs(f) " << abs(f) << std::endl;
  std::cout << "abs(a) " << abs(a) << std::endl;
  std::cout << "abs(b) " << abs(b) << std::endl;
  std::cout << "abs(c) " << abs(c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "abs(wb) " << abs(wb) << std::endl;
  std::cout << "abs(wc) " << abs(wc) << std::endl;
}
//! [snippet]
