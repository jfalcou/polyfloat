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
  using plf::mul;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "mul(f, f) " << mul(f, f) << std::endl;
  std::cout << "mul(a, a) " << mul(a, a) << std::endl;
  std::cout << "mul(b, b) " << mul(b, b) << std::endl;
  std::cout << "mul(c, c) " << mul(c, c) << std::endl;
  std::cout << "mul(a, f) " << mul(a, f) << std::endl;
  std::cout << "mul(b, a) " << mul(b, a) << std::endl;
  std::cout << "mul(c, b) " << mul(c, b) << std::endl;
  std::cout << "mul(f, a) " << mul(f, a) << std::endl;
  std::cout << "mul(a, b) " << mul(a, b) << std::endl;
  std::cout << "mul(b, c) " << mul(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "mul(wb, wb) " << mul(wb, wb) << std::endl;
  std::cout << "mul(wc, wc) " << mul(wc, wc) << std::endl;
  std::cout << "mul(wc, wb) " << mul(wc, wb) << std::endl;
}
//! [snippet]
