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
  using plf::is_nan;
  auto f = eve::nan(eve::as<double>());
  auto a = plf::poly(f, 0.0);
  auto b = plf::poly(0.0, f);
  auto c = plf::poly(1.0, 0.0, 0.0);
  auto d = plf::poly(f, f, f);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "d  " << d << std::endl;
  std::cout << "is_nan(f) " << is_nan(f) << std::endl;
  std::cout << "is_nan(a) " << is_nan(a) << std::endl;
  std::cout << "is_nan(b) " << is_nan(b) << std::endl;
  std::cout << "is_nan(c) " << is_nan(c) << std::endl;
  std::cout << "is_nan(d) " << is_nan(d) << std::endl;

  auto wb = eve::wide(b, plf::poly(0.0, 0.0));
  auto wc = eve::wide(c, plf::poly(0.0, 0.0, 0.0));
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_nan(wb) " << is_nan(wb) << std::endl;
  std::cout << "is_nan(wc) " << is_nan(wc) << std::endl;
}
//! [snippet]
