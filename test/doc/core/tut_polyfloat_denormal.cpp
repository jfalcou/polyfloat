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
  // d1 is the smallest positive denormal of double, and the high part of d3.
  auto d1 = plf::mindenormal(eve::as<double>());
  auto d3 = plf::mindenormal(eve::as<plf::polyfloat<double, 3>>());

  std::cout << plf::showlimbs;

  std::cout << "d1        = " << d1 << "\n";
  std::cout << "d3        = " << d3 << "\n";
  std::cout << "d3 + d3   = " << d3 + d3 << "\n";
  std::cout << "rec(d3)   = " << plf::rec(d3) << "\n";

  auto a = plf::poly(1.0e-20, 0.0, 0.0);
  auto b = plf::poly(d1, d1, d1);

  std::cout << "b         = " << b << "\n";
  std::cout << "a / b     = " << a / b << "\n";
}
//! [snippet]
