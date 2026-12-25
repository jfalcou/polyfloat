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
  using plf::is_positive;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(-1.0, 1.0e-300, 0.0);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_positive(f)  " << is_positive(f) << std::endl;
  std::cout << "is_positive(a)  " << is_positive(a) << std::endl;
  std::cout << "is_positive(b)  " << is_positive(b) << std::endl;
  std::cout << "is_positive(c)  " << is_positive(c) << std::endl;
  std::cout << "is_positive(-c) " << is_positive(-c) << std::endl;

  auto wb = eve::wide(b, plf::poly(0.0, 0.0));
  auto wc = eve::wide(c, plf::polyfloat<double, 3>(-0.0));
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "-wc         " << -wc << std::endl;
  std::cout << "is_positive(wb) " << is_positive(wb) << std::endl;
  std::cout << "is_positive(wc) " << is_positive(wc) << std::endl;
  std::cout << "is_positive(-wc) " << is_positive(-wc) << std::endl;
  auto d = plf::polyfloat<double, 3>(-0.0);
  std::cout << "d  " << d << std::endl;
  std::cout << "is_positive(d)  " << is_positive(d) << std::endl;
  std::cout << "-d  " << -d << std::endl;
  std::cout << "is_positive(-d)  " << is_positive(-d) << std::endl;
}
//! [snippet]
