//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <iostream>
#include <iomanip>
#include <polyfloat/polyfloat.hpp>

int main()
{
  std::cout << std::setprecision(48);
  using plf::cumprod;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "cumprod(f, f) " << cumprod(kumi::make_tuple(f, f)) << std::endl;
  std::cout << "cumprod(f, f) " << cumprod(f, f) << std::endl;
  std::cout << "cumprod(a, a) " << cumprod(a, a) << std::endl;
  std::cout << "cumprod(b, b) " << cumprod(b, b) << std::endl;
  std::cout << "cumprod(c, c) " << cumprod(c, c) << std::endl;
  std::cout << "cumprod(a, f) " << cumprod(a, f) << std::endl;
  std::cout << "cumprod(b, a) " << cumprod(b, a) << std::endl;
  std::cout << "cumprod(c, b) " << cumprod(c, b) << std::endl;
  std::cout << "cumprod(f, a) " << cumprod(f, a) << std::endl;
  std::cout << "cumprod(a, b) " << cumprod(a, b) << std::endl;
  std::cout << "cumprod(b, c) " << cumprod(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "cumprod(wb, wb) " << cumprod(wb, wb) << std::endl;
  std::cout << "cumprod(wc, wc) " << cumprod(wc, wc) << std::endl;
  std::cout << "cumprod(wc, wb) " << cumprod(wc, wb) << std::endl;
  std::cout << "cumprod(wb, wb, wb, b, c, 1) " << cumprod(wb, wb, wb, b, c, 1)
            << std::endl;
}
//! [snippet]
