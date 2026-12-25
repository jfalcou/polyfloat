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
  using plf::epsilon;
  auto f = -1.0;
  auto a = plf::poly(-1.3, 0.0);
  auto b = plf::poly(1.0, -1.0e-300);
  auto c = plf::poly(-1.0, 1.0e-10, -1.0e-300);
  auto d = plf::poly(-1.0, 1.0e-30, 0.0);
  auto e = plf::poly(1.0, 0.0, 0.0);
  auto g = plf::poly(1.0, 0.0);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "d  " << d << std::endl;
  std::cout << "g  " << g << std::endl;
  std::cout << "epsilon(f) " << epsilon(f) << std::endl;
  std::cout << "epsilon(a) " << epsilon(a) << std::endl;
  std::cout << "epsilon(b) " << epsilon(b) << std::endl;
  std::cout << "epsilon(c) " << epsilon(c) << std::endl;
  std::cout << "epsilon(d) " << epsilon(d) << std::endl;
  std::cout << "epsilon(e) " << epsilon(e) << std::endl;
  std::cout << "epsilon(g) " << epsilon(g) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "epsilon(wb) " << epsilon(wb) << std::endl;
  std::cout << "epsilon(wc) " << epsilon(wc) << std::endl;
}
//! [snippet]
