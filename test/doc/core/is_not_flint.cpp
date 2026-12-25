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
  // An integer and a non-integer value are tested beside the other values.
  using plf::is_not_flint;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  auto k = plf::poly(4.0, 0.0);
  std::cout << "k  " << k << std::endl;
  auto h = plf::poly(4.5, 0.0);
  std::cout << "h  " << h << std::endl;
  std::cout << "is_not_flint(f) = " << is_not_flint(f) << std::endl;
  std::cout << "is_not_flint(a) = " << is_not_flint(a) << std::endl;
  std::cout << "is_not_flint(b) = " << is_not_flint(b) << std::endl;
  std::cout << "is_not_flint(c) = " << is_not_flint(c) << std::endl;
  std::cout << "is_not_flint(k) = " << is_not_flint(k) << std::endl;
  std::cout << "is_not_flint(h) = " << is_not_flint(h) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_not_flint(wb) = " << is_not_flint(wb) << std::endl;
  std::cout << "is_not_flint(wc) = " << is_not_flint(wc) << std::endl;
}
//! [snippet]
