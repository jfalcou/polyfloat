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
  using plf::is_eqz;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-300, 0.0);
  std::cout << std::setprecision(48) << std::hexfloat;
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_eqz(f) " << is_eqz(f) << std::endl;
  std::cout << "is_eqz(a) " << is_eqz(a) << std::endl;
  std::cout << "is_eqz(b) " << is_eqz(b) << std::endl;
  std::cout << "is_eqz(c) " << is_eqz(c) << std::endl;

  auto wb = eve::wide(b, plf::poly(0.0, 0.0));
  auto wc = eve::wide(c, plf::poly(0.0, 0.0, 0.0));
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_eqz(wb) " << is_eqz(wb) << std::endl;
  std::cout << "is_eqz(wc) " << is_eqz(wc) << std::endl;
}
//! [snippet]
