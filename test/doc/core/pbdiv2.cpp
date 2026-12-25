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
  using plf::ldexp;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "a/2 " << a / 2 << std::endl;
  std::cout << "b/2 " << b / 2 << std::endl;
  std::cout << "c/2 " << c / 2 << std::endl;
  std::cout << "f/2 " << f / 2 << std::endl;
  std::cout << "ldexpa,-1) " << ldexp(a, -1) << std::endl;
  std::cout << "ldexpb,-1) " << ldexp(b, -1) << std::endl;
  std::cout << "ldexpc,-1) " << ldexp(c, -1) << std::endl;
  std::cout << "ldexpf,-1) " << ldexp(f, -1) << std::endl;
}
//! [snippet]
