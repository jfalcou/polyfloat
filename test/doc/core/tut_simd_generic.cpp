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

auto f(auto z)
{
  return plf::sqr(z) + plf::exp(z);
}

int main()
{
  auto x1 = 1.0;
  auto x2 = plf::poly(x1, 0.0);
  auto x3 = plf::poly(x1, 0.0, 0.0);

  std::cout << std::setprecision(17) << "f(x1) = " << f(x1) << "\n";
  std::cout << std::setprecision(33) << "f(x2) = " << f(x2) << "\n";
  std::cout << std::setprecision(49) << "f(x3) = " << f(x3) << "\n";

  eve::wide<double> w1 = [](auto i, auto) { return 1.0 + i; };
  auto w2 = plf::poly(w1, 0.0);
  auto w3 = plf::poly(w1, 0.0, 0.0);

  std::cout << std::setprecision(17) << "f(w1) = " << f(w1) << "\n";
  std::cout << std::setprecision(33) << "f(w2) = " << f(w2) << "\n";
  std::cout << std::setprecision(49) << "f(w3) = " << f(w3) << "\n";
}
//! [snippet]
