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
  using plf::hypot;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "hypot(f, f) = " << hypot(f, f) << std::endl;
  std::cout << "hypot(a, a) = " << hypot(a, a) << std::endl;
  std::cout << "hypot(b, b) = " << hypot(b, b) << std::endl;
  std::cout << "hypot(c, c) = " << hypot(c, c) << std::endl;
  std::cout << "hypot(a, f) = " << hypot(a, f) << std::endl;
  std::cout << "hypot(b, a) = " << hypot(b, a) << std::endl;
  std::cout << "hypot(c, b) = " << hypot(c, b) << std::endl;
  std::cout << "hypot(f, a) = " << hypot(f, a) << std::endl;
  std::cout << "hypot(a, b) = " << hypot(a, b) << std::endl;
  std::cout << "hypot(b, c) = " << hypot(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "hypot(wb, wb) = " << hypot(wb, wb) << std::endl;
  std::cout << "hypot(wc, wc) = " << hypot(wc, wc) << std::endl;
  std::cout << "hypot(wc, wb) = " << hypot(wc, wb) << std::endl;
}
//! [snippet]
