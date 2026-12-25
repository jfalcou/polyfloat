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
  using plf::is_eqpz;
  auto f = 1.0;
  auto a = plf::poly(0.0, 0.0);
  auto b = plf::poly(0.0, 1.0e-300);
  auto c = plf::poly(0.0, 0.0, 0.0);
  auto d = plf::polyfloat(-0.0, 0.0, 0.0);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "d  " << d << std::endl;
  std::cout << "is_eqpz(f) " << is_eqpz(f) << std::endl;
  std::cout << "is_eqpz(a) " << is_eqpz(a) << std::endl;
  std::cout << "is_eqpz(b) " << is_eqpz(b) << std::endl;
  std::cout << "is_eqpz(c) " << is_eqpz(c) << std::endl;
  std::cout << "is_eqpz(d) " << is_eqpz(d) << std::endl;
  auto wb = eve::wide(b, plf::poly(0.0, 0.0));
  auto wc = eve::wide(c, plf::poly(0.0, 0.0, 0.0));
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_eqpz(wb) " << is_eqpz(wb) << std::endl;
  std::cout << "is_eqpz(wc) " << is_eqpz(wc) << std::endl;
}
//! [snippet]
