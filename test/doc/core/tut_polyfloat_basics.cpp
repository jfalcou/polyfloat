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
  // z1 is 2 + eps/2 rounded to double, which is 2. z2 and z3 are 2 + eps/2 exactly.
  auto half_eps = eve::eps(eve::as<double>()) / 2;
  auto z1 = 2.0 + half_eps;
  auto z2 = plf::poly(2.0, half_eps);
  auto z3 =
    plf::from_string(eve::as<plf::polyfloat<double, 3>>(),
                     "2.00000000000000011102230246251565404236316680908203125");

  std::cout << std::setprecision(17) << "z1       = " << z1 << "\n";
  std::cout << std::setprecision(33) << "z2       = " << z2 << "\n";
  std::cout << std::setprecision(49) << "z3       = " << z3 << "\n";
  std::cout << std::setprecision(17) << "sqrt(z1) = " << plf::sqrt(z1) << "\n";
  std::cout << std::setprecision(33) << "sqrt(z2) = " << plf::sqrt(z2) << "\n";
  std::cout << std::setprecision(49) << "sqrt(z3) = " << plf::sqrt(z3) << "\n";
  std::cout << plf::showlimbs << "z3       = " << z3 << "\n";
  std::cout << plf::noshowlimbs << std::hexfloat << "z3       = " << z3 << "\n";
}
//! [snippet]
