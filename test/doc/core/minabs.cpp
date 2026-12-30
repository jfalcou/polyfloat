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
  using plf::minabs;
  auto f = -21.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = -plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "minabs(f, f) " << minabs(f, f) << std::endl;
  std::cout << "minabs(a, a) " << minabs(a, a) << std::endl;
  std::cout << "minabs(b, b) " << minabs(b, b) << std::endl;
  std::cout << "minabs(c, c) " << minabs(c, c) << std::endl;
  std::cout << "minabs(a, f) " << minabs(a, f) << std::endl;
  std::cout << "minabs(b, a) " << minabs(b, a) << std::endl;
  std::cout << "minabs(c, b) " << minabs(c, b) << std::endl;
  std::cout << "minabs(f, a) " << minabs(f, a) << std::endl;
  std::cout << "minabs(a, b) " << minabs(a, b) << std::endl;
  std::cout << "minabs(b, c) " << minabs(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "minabs(wb, wb) " << minabs(wb, wb) << std::endl;
  std::cout << "minabs(wc, wc) " << minabs(wc, wc) << std::endl;
  std::cout << "minabs(wc, wb) " << minabs(wc, wb) << std::endl;
}
//! [snippet]
