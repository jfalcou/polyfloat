//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // plf::poly gives the rounded sum and its error, and the constructor keeps the two values as parts.
  auto z = plf::poly(2.123456e49, 2.4527e51);
  auto c = plf::polyfloat<double, 2>(2.123456e49, 2.4527e51);

  std::cout << plf::showlimbs;

  std::cout << "z                = " << z << "\n";
  std::cout << "is_normalized(z) = " << plf::is_normalized(z) << "\n";
  std::cout << "c                = " << c << "\n";
  std::cout << "is_normalized(c) = " << plf::is_normalized(c) << "\n";
}
//! [snippet]
