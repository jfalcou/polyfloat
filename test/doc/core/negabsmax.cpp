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
  // Each pair mixes values of the same or of different limb counts.
  using plf::negabsmax;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "negabsmax(f, f) = " << negabsmax(f, f) << std::endl;
  std::cout << "negabsmax(a, a) = " << negabsmax(a, a) << std::endl;
  std::cout << "negabsmax(b, b) = " << negabsmax(b, b) << std::endl;
  std::cout << "negabsmax(c, c) = " << negabsmax(c, c) << std::endl;
  std::cout << "negabsmax(a, f) = " << negabsmax(a, f) << std::endl;
  std::cout << "negabsmax(b, a) = " << negabsmax(b, a) << std::endl;
  std::cout << "negabsmax(c, b) = " << negabsmax(c, b) << std::endl;
  std::cout << "negabsmax(f, a) = " << negabsmax(f, a) << std::endl;
  std::cout << "negabsmax(a, b) = " << negabsmax(a, b) << std::endl;
  std::cout << "negabsmax(b, c) = " << negabsmax(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "negabsmax(wb, wb) = " << negabsmax(wb, wb) << std::endl;
  std::cout << "negabsmax(wc, wc) = " << negabsmax(wc, wc) << std::endl;
  std::cout << "negabsmax(wc, wb) = " << negabsmax(wc, wb) << std::endl;
}
//! [snippet]
