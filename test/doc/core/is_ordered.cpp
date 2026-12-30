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
  using plf::is_ordered;
  auto f = eve::nan(eve::as<double>());
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(f, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-300, 0.0);
  std::cout << std::setprecision(48) << std::hexfloat;
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_ordered(f, f) " << is_ordered(f, f) << std::endl;
  std::cout << "is_ordered(a, a) " << is_ordered(a, a) << std::endl;
  std::cout << "is_ordered(b, b) " << is_ordered(b, b) << std::endl;
  std::cout << "is_ordered(c, c) " << is_ordered(c, c) << std::endl;
  std::cout << "is_ordered(a, f) " << is_ordered(a, f) << std::endl;
  std::cout << "is_ordered(b, a) " << is_ordered(b, a) << std::endl;
  std::cout << "is_ordered(c, b) " << is_ordered(c, b) << std::endl;
  std::cout << "is_ordered(f, a) " << is_ordered(f, a) << std::endl;
  std::cout << "is_ordered(a, b) " << is_ordered(a, b) << std::endl;
  std::cout << "is_ordered(b, c) " << is_ordered(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_ordered(wb, wb) " << is_ordered(wb, wb) << std::endl;
  std::cout << "is_ordered(wc, wc) " << is_ordered(wc, wc) << std::endl;
  std::cout << "is_ordered(wc, wb) " << is_ordered(wc, wb) << std::endl;
  std::cout << "is_ordered(wc, wb) " << (wc < wb) << std::endl;
}
//! [snippet]
