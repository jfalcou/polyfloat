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
  // The second argument, of the same type, gives the direction.
  using plf::nextafter;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "nextafter(f, 2.0) = " << nextafter(f, 2.0) << std::endl;
  std::cout << "nextafter(a, b) = " << nextafter(a, b) << std::endl;
  std::cout << "nextafter(b, a) = " << nextafter(b, a) << std::endl;
  std::cout << "nextafter(c, -c) = " << nextafter(c, -c) << std::endl;

  auto wa = eve::wide(a);
  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "nextafter(wb, wa) = " << nextafter(wb, wa) << std::endl;
  std::cout << "nextafter(wc, -wc) = " << nextafter(wc, -wc) << std::endl;
}
//! [snippet]
