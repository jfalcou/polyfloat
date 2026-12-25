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
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << plf::limbs_v<decltype(a)> << std::endl;
  std::cout << plf::limbs_v<decltype(b)> << std::endl;
  std::cout << plf::limbs_v<decltype(c)> << std::endl;
}
//! [snippet]
