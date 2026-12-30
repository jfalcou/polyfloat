//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <polyfloat/polyfloat.hpp>
#include <iostream>

int main()
{
  // The stored mantissa bits of each type.
  using d1_t = double;
  using d2_t = plf::polyfloat<double, 2>;
  using d3_t = plf::polyfloat<double, 3>;
  using f1_t = float;
  using f2_t = plf::polyfloat<float, 2>;
  using f3_t = plf::polyfloat<float, 3>;
  using plf::nbmantissabits;
  std::cout << "nbmantissabits(as<d1_t>()) = " << nbmantissabits(eve::as<d1_t>())
            << std::endl;
  std::cout << "nbmantissabits(as<d2_t>()) = " << nbmantissabits(eve::as<d2_t>())
            << std::endl;
  std::cout << "nbmantissabits(as<d3_t>()) = " << nbmantissabits(eve::as<d3_t>())
            << std::endl;
  std::cout << "nbmantissabits(as<f1_t>()) = " << nbmantissabits(eve::as<f1_t>())
            << std::endl;
  std::cout << "nbmantissabits(as<f2_t>()) = " << nbmantissabits(eve::as<f2_t>())
            << std::endl;
  std::cout << "nbmantissabits(as<f3_t>()) = " << nbmantissabits(eve::as<f3_t>())
            << std::endl;
}
//! [snippet]
