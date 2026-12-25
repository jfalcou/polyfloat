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
  using d3_t = plf::polyfloat<double, 3>;
  using wd_t = eve::wide<double, 4>;
  using wd2_t = eve::wide<d2_t, 4>;
  std::cout << std::boolalpha;

  // The result has the largest limb count and the width of the register
  std::cout << "two limbs and three limbs : "
            << std::same_as<plf::as_polyfloat_t<d2_t, d3_t>, d3_t> << '\n';
  std::cout << "register and polyfloat    : "
            << std::same_as<plf::as_polyfloat_t<wd_t, d2_t>, wd2_t> << '\n';
  std::cout << "reals alone               : "
            << std::same_as<plf::as_polyfloat_t<double>, double> << '\n';
}
//! [snippet]
