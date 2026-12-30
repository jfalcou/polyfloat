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
  using plf::is_negative;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(-1.0, 1.0e-300, 0.0);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_negative(f)  " << is_negative(f) << std::endl;
  std::cout << "is_negative(a)  " << is_negative(a) << std::endl;
  std::cout << "is_negative(b)  " << is_negative(b) << std::endl;
  std::cout << "is_negative(c)  " << is_negative(c) << std::endl;
  std::cout << "is_negative(-c) " << is_negative(-c) << std::endl;

  auto wb = eve::wide(b, plf::poly(0.0, 0.0));
  auto wc = eve::wide(c, plf::polyfloat<double, 3>(-0.0));
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "-wc         " << -wc << std::endl;
  std::cout << "is_negative(wb) " << is_negative(wb) << std::endl;
  std::cout << "is_negative(wc) " << is_negative(wc) << std::endl;
  std::cout << "is_negative(-wc) " << is_negative(-wc) << std::endl;
  auto d = plf::polyfloat<double, 3>(-0.0);
  std::cout << "d  " << d << std::endl;
  std::cout << "is_negative(d)  " << is_negative(d) << std::endl;
  std::cout << "-d  " << -d << std::endl;
}
//! [snippet]
