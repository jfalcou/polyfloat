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
  std::cout << std::setprecision(48);

  auto a = plf::poly(1.0, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto d0 = plf::poly(1.0, 1.0e-10, 1.0e-30);
  auto d1 = plf::poly(1.0, 1.0e-10, 1.0e-20);
  std::cout << (a != a) << std::endl;
  std::cout << (a != b) << std::endl;
  std::cout << (d0 != d1) << std::endl;
  std::cout << (d0 != d0) << std::endl;
}
//! [snippet]
