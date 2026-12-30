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
  // Lanes are numbered from 0.
  eve::wide<double> x = [](auto i, auto) { return -1.0 + i; };

  std::cout << "size     = " << eve::wide<double>::size() << "\n";
  std::cout << "x        = " << x << "\n";
  std::cout << "x * x    = " << x * x << "\n";

  x.set(0, 10.0);
  std::cout << "x.get(0) = " << x.get(0) << "\n";
}
//! [snippet]
