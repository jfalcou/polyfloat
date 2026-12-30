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
  using d1_t = double;
  using d2_t = plf::polyfloat<double, 2>;
  using d3_t = plf::polyfloat<double, 3>;
  using f1_t = float;
  using f2_t = plf::polyfloat<float, 2>;
  using f3_t = plf::polyfloat<float, 3>;
  using plf::four_minus_pi;
  std::cout << std::hexfloat;
  std::cout << "four_minus_pi(<as<d1_t>()) = " << four_minus_pi(eve::as<d1_t>())
            << std::endl;
  std::cout << "four_minus_pi(<as<d2_t>()) = " << four_minus_pi(eve::as<d2_t>())
            << std::endl;
  std::cout << "four_minus_pi(<as<d3_t>()) = " << four_minus_pi(eve::as<d3_t>())
            << std::endl;
  std::cout << "four_minus_pi(<as<f1_t>()) = " << four_minus_pi(eve::as<f1_t>())
            << std::endl;
  std::cout << "four_minus_pi(<as<f2_t>()) = " << four_minus_pi(eve::as<f2_t>())
            << std::endl;
  std::cout << "four_minus_pi(<as<f3_t>()) = " << four_minus_pi(eve::as<f3_t>())
            << std::endl;
};
//! [snippet]
