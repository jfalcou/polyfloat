//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <eve/wide.hpp>
#include <iostream>
#include <iomanip>
#include <polyfloat/polyfloat.hpp>

int main()
{
  using plf::is_unit;
  auto f = 1.0;
  auto a = plf::poly(-1.0, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-300, 0.0);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_unit(f) " << is_unit(f) << std::endl;
  std::cout << "is_unit(a) " << is_unit(a) << std::endl;
  std::cout << "is_unit(b) " << is_unit(b) << std::endl;
  std::cout << "is_unit(c) " << is_unit(c) << std::endl;

  auto wb = eve::wide(b, plf::poly(0.0, 0.0));
  auto wc = eve::wide(c, plf::poly(0.0, 0.0, 0.0));
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_unit(wb) " << is_unit(wb) << std::endl;
  std::cout << "is_unit(wc) " << is_unit(wc) << std::endl;
}
//! [snippet]
