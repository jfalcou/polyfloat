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
  using plf::is_bit_equal;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-300, 0.0);
  std::cout << std::setprecision(48) << std::hexfloat;
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_bit_equal(f, f) " << is_bit_equal(f, f) << std::endl;
  std::cout << "is_bit_equal(a, a) " << is_bit_equal(a, a) << std::endl;
  std::cout << "is_bit_equal(b, b) " << is_bit_equal(b, b) << std::endl;
  std::cout << "is_bit_equal(c, c) " << is_bit_equal(c, c) << std::endl;
  std::cout << "is_bit_equal(b, a) " << is_bit_equal(b, a) << std::endl;
  std::cout << "is_bit_equal(a, b) " << is_bit_equal(a, b) << std::endl;

  auto wb = eve::wide(b, b, b, b);
  auto waabb = eve::wide(a, a, b, b);
  auto wabab = eve::wide(a, b, a, b);
  auto wc = eve::wide(c, c, c, c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_bit_equal(wb, wb) " << is_bit_equal(wb, wb) << std::endl;
  std::cout << "is_bit_equal(wc, wc) " << is_bit_equal(wc, wc) << std::endl;
  std::cout << "is_bit_equal(wabab, waabb) " << is_bit_equal(wabab, waabb)
            << std::endl;
}
//! [snippet]
