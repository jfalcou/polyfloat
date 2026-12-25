//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <iostream>
#include <iomanip>
#include <polyfloat/polyfloat.hpp>

int main()
{
  std::cout << std::setprecision(48);
  using plf::exponent;

  // The exponent depends on the high part alone, which is 1 in b and -1 + 1e-10 in c
  auto f = -1.0;
  auto a = plf::poly(-1.3, 0.0);
  auto b = plf::poly(1.0, -1.0e-300);
  auto c = plf::poly(-1.0, 1.0e-10, -1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "exponent(f) " << exponent(f) << std::endl;
  std::cout << "exponent(a) " << exponent(a) << std::endl;
  std::cout << "exponent(b) " << exponent(b) << std::endl;
  std::cout << "exponent(c) " << exponent(c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "exponent(wb) " << exponent(wb) << std::endl;
  std::cout << "exponent(wc) " << exponent(wc) << std::endl;
}
//! [snippet]
