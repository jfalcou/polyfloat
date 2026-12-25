//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <eve/wide.hpp>
#include <eve/module/math.hpp>
#include <iostream>
#include <iomanip>
#include <polyfloat/polyfloat.hpp>

int main()
{
  std::cout << std::setprecision(48);
  using plf::pown;
  auto f = -2.0;
  auto a = plf::poly(-1.3, 0.0);
  auto b = plf::poly(2.0, -1.0e-55);
  auto c = plf::poly(2.0, -1.0e-55, 0.0);
  auto n = 2;
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "pown(f) " << pown(f, n) << std::endl;
  std::cout << "pown(a, n) " << pown(a, n) << std::endl;
  std::cout << "pown(b, n) " << pown(b, n) << std::endl;
  std::cout << "pown(c, n) " << pown(c, n) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "pown(wb, 2.0) " << pown(wb, 2.0) << std::endl;
  std::cout << "pown(wc, 2.0) " << pown(wc, 2.0) << std::endl;
  auto m = plf::poly(eve::wide<double>([](auto i, auto) { return i; }), 0.0, 0.0);
  std::cout << "m           " << m << std::endl;
  std::cout << "pown(wc, m) " << pown(wc, m) << std::endl;
}
//! [snippet]
