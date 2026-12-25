//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <iomanip>
#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // 1 + 1e-20 rounds to 1 in double.
  auto x = 1.0 + 1.0e-20;
  auto z = plf::poly(1.0, 1.0e-20);

  std::cout << std::setprecision(33);

  std::cout << "x       = " << x << "\n";
  std::cout << "z       = " << z << "\n";
  std::cout << "log(x)  = " << plf::log(x) << "\n";
  std::cout << "log(z)  = " << plf::log(z) << "\n";
  std::cout << "sqrt(x) = " << plf::sqrt(x) << "\n";
  std::cout << "sqrt(z) = " << plf::sqrt(z) << "\n";
}
//! [snippet]
