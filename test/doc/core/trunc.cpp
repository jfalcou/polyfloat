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
  using plf::trunc;
  auto f = -1.0;
  auto a = plf::poly(-1.3, 0.0);
  auto b = plf::poly(1.0, -1.0e-300);
  auto c = plf::poly(-1.0, 1.0e-10, -1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "trunc(f) " << trunc(f) << std::endl;
  std::cout << "trunc(a) " << trunc(a) << std::endl;
  std::cout << "trunc(b) " << trunc(b) << std::endl;
  std::cout << "trunc(c) " << trunc(c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "trunc(wb) " << trunc(wb) << std::endl;
  std::cout << "trunc(wc) " << trunc(wc) << std::endl;
}
//! [snippet]
