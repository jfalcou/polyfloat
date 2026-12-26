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
  // Each pair compares values of the same or of different limb counts.
  using plf::is_greater;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  auto d = plf::poly(1.0, 1.0e-10, 1.0e-200, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_greater(f, f) = " << is_greater(f, f) << std::endl;
  std::cout << "is_greater(a, a) = " << is_greater(a, a) << std::endl;
  std::cout << "is_greater(b, b) = " << is_greater(b, b) << std::endl;
  std::cout << "is_greater(c, c) = " << is_greater(c, c) << std::endl;
  std::cout << "is_greater(a, f) = " << is_greater(a, f) << std::endl;
  std::cout << "is_greater(b, a) = " << is_greater(b, a) << std::endl;
  std::cout << "is_greater(c, b) = " << is_greater(c, b) << std::endl;
  std::cout << "is_greater(f, a) = " << is_greater(f, a) << std::endl;
  std::cout << "is_greater(a, b) = " << is_greater(a, b) << std::endl;
  std::cout << "is_greater(b, c) = " << is_greater(b, c) << std::endl;
  std::cout << "is_greater(d, d) = " << is_greater(d, d) << std::endl;
  std::cout << "is_greater(d, c) = " << is_greater(d, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_greater(wb, wb) = " << is_greater(wb, wb) << std::endl;
  std::cout << "is_greater(wc, wc) = " << is_greater(wc, wc) << std::endl;
  std::cout << "is_greater(wc, wb) = " << is_greater(wc, wb) << std::endl;

  std::cout << "(f> f) = " << (f > f) << std::endl;
  std::cout << "(a> a) = " << (a > a) << std::endl;
  std::cout << "(b> b) = " << (b > b) << std::endl;
  std::cout << "(c> c) = " << (c > c) << std::endl;
  std::cout << "(a> f) = " << (a > f) << std::endl;
  std::cout << "(b> a) = " << (b > a) << std::endl;
  std::cout << "(c> b) = " << (c > b) << std::endl;
  std::cout << "(f> a) = " << (f > a) << std::endl;
  std::cout << "(a> b) = " << (a > b) << std::endl;
  std::cout << "(b> c) = " << (b > c) << std::endl;
  std::cout << "(d> d) = " << (d > d) << std::endl;
  std::cout << "(d> c) = " << (d > c) << std::endl;
}
//! [snippet]
