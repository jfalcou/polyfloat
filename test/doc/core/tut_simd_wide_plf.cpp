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
  // Lane i of x is -1 + i.
  auto x = plf::poly(eve::wide<double>([](auto i, auto) { return -1.0 + i; }), 0.0);

  std::cout << "size    = " << x.size() << "\n";
  std::cout << "x       = " << x << "\n";
  std::cout << "x * x   = " << x * x << "\n";
  std::cout << "sqrt(x) = " << plf::sqrt(x) << "\n";
  std::cout << "sum     = " << eve::reduce(x, plf::add) << "\n";
}
//! [snippet]
