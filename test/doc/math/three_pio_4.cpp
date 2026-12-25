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
  using plf::three_pio_4;
  std::cout << std::hexfloat;
  std::cout << "three_pio_4(<as<d1_t>()) = " << three_pio_4(eve::as<d1_t>())
            << std::endl;
  std::cout << "three_pio_4(<as<d2_t>()) = " << three_pio_4(eve::as<d2_t>())
            << std::endl;
  std::cout << "three_pio_4(<as<d3_t>()) = " << three_pio_4(eve::as<d3_t>())
            << std::endl;
  std::cout << "three_pio_4(<as<f1_t>()) = " << three_pio_4(eve::as<f1_t>())
            << std::endl;
  std::cout << "three_pio_4(<as<f2_t>()) = " << three_pio_4(eve::as<f2_t>())
            << std::endl;
  std::cout << "three_pio_4(<as<f3_t>()) = " << three_pio_4(eve::as<f3_t>())
            << std::endl;
};
//! [snippet]
