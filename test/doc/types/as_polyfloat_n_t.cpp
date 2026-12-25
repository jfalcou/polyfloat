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
  using wf_t = eve::wide<float, 4>;
  using wf2_t = eve::wide<plf::polyfloat<float, 2>, 4>;
  std::cout << std::boolalpha;

  // The base type of a polyfloat or of a register takes precedence over the type of a scalar real
  std::cout << "double                    : "
            << std::same_as<plf::as_polyfloat_n_t<2, double>, d2_t> << '\n';
  std::cout << "polyfloat and float       : "
            << std::same_as<plf::as_polyfloat_n_t<3, d2_t, float>, d3_t> << '\n';
  std::cout << "float register and double : "
            << std::same_as<plf::as_polyfloat_n_t<2, wf_t, double>, wf2_t> << '\n';
}
//! [snippet]
