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
  using plf::heaviside;
  auto f = -1.0;
  auto a = plf::poly(-1.3, 0.0);
  auto b = plf::poly(1.0, -1.0e-300);
  auto c = plf::poly(-1.0, 1.0e-10, -1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "heaviside(f) " << heaviside(f) << std::endl;
  std::cout << "heaviside(a) " << heaviside(a) << std::endl;
  std::cout << "heaviside(b) " << heaviside(b) << std::endl;
  std::cout << "heaviside(c) " << heaviside(c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "heaviside(wb) " << heaviside(wb) << std::endl;
  std::cout << "heaviside(wc) " << heaviside(wc) << std::endl;
  std::cout << "heaviside(wb, wc) " << heaviside(wb, wc) << std::endl;
  std::cout << "heaviside(wc, wb) " << heaviside(wc, wb) << std::endl;
}
//! [snippet]
