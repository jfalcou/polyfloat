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
  using plf::is_less;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, -1.0e-300, 0.0);
  auto d = plf::poly(1.0, 1.0e-300, 0.0, 0.0);
  std::cout << std::setprecision(48) << std::hexfloat;
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "d  " << d << std::endl;
  std::cout << "is_less(f, f) " << is_less(f, f) << std::endl;
  std::cout << "is_less(a, a) " << is_less(a, a) << std::endl;
  std::cout << "is_less(b, b) " << is_less(b, b) << std::endl;
  std::cout << "is_less(c, c) " << is_less(c, c) << std::endl;
  std::cout << "is_less(a, f) " << is_less(a, f) << std::endl;
  std::cout << "is_less(b, a) " << is_less(b, a) << std::endl;
  std::cout << "is_less(c, b) " << is_less(c, b) << std::endl;
  std::cout << "is_less(f, a) " << is_less(f, a) << std::endl;
  std::cout << "is_less(a, b) " << is_less(a, b) << std::endl;
  std::cout << "is_less(b, c) " << is_less(b, c) << std::endl;
  std::cout << "is_less(a, d) " << is_less(a, d) << std::endl;
  std::cout << "is_less(c, d) " << is_less(c, d) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_less(wb, wb) " << is_less(wb, wb) << std::endl;
  std::cout << "is_less(wc, wc) " << is_less(wc, wc) << std::endl;
  std::cout << "is_less(wc, wb) " << is_less(wc, wb) << std::endl;
  std::cout << "is_less(wc, wb) " << (wc < wb) << std::endl;
}
//! [snippet]
