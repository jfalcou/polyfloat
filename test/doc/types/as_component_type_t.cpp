//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <polyfloat/polyfloat.hpp>
#include <concepts>
#include <iostream>

int main()
{
  using d2_t = plf::polyfloat<double, 2>;
  using wd2_t = eve::wide<d2_t, 4>;
  std::cout << std::boolalpha;

  // A register of polyfloat values gives a register of their base type
  std::cout << "polyfloat : "
            << std::same_as<plf::as_component_type_t<d2_t>, double> << '\n';
  std::cout
    << "register  : "
    << std::same_as<plf::as_component_type_t<wd2_t>, eve::wide<double, 4>> << '\n';
  std::cout << "real      : "
            << std::same_as<plf::as_component_type_t<double>, double> << '\n';
}
//! [snippet]
