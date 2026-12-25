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
  // The three arguments mix the limb counts 1, 2, and 3.
  using plf::fnma;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "fnma(f, f, f) = " << fnma(f, f, f) << std::endl;
  std::cout << "fnma(a, b, c) = " << fnma(a, b, c) << std::endl;
  std::cout << "fnma(c, b, a) = " << fnma(c, b, a) << std::endl;
  std::cout << "fnma(f, a, b) = " << fnma(f, a, b) << std::endl;
  std::cout << "fnma(b, c, f) = " << fnma(b, c, f) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "fnma(wb, wc, wb) = " << fnma(wb, wc, wb) << std::endl;
  std::cout << "fnma(wc, wb, f) = " << fnma(wc, wb, f) << std::endl;
}
//! [snippet]
