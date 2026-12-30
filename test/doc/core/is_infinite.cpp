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
  using plf::is_infinite;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-300, 0.0);
  std::cout << std::setprecision(48) << std::hexfloat;
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_infinite(f) " << is_infinite(f) << std::endl;
  std::cout << "is_infinite(a) " << is_infinite(a) << std::endl;
  std::cout << "is_infinite(b) " << is_infinite(b) << std::endl;
  std::cout << "is_infinite(c) " << is_infinite(c) << std::endl;

  auto wb = eve::wide(b, plf::inf(eve::as(b)));
  auto wc = eve::wide(c, plf::inf(eve::as(c)));
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_infinite(wb) " << is_infinite(wb) << std::endl;
  std::cout << "is_infinite(wc) " << is_infinite(wc) << std::endl;
}
//! [snippet]
