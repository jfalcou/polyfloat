//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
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
  using plf::cosh_1;
  std::cout << std::hexfloat;
  std::cout << "cosh_1(<as<d1_t>()) = " << cosh_1(eve::as<d1_t>()) << std::endl;
  std::cout << "cosh_1(<as<d2_t>()) = " << cosh_1(eve::as<d2_t>()) << std::endl;
  std::cout << "cosh_1(<as<d3_t>()) = " << cosh_1(eve::as<d3_t>()) << std::endl;
  std::cout << "cosh_1(<as<f1_t>()) = " << cosh_1(eve::as<f1_t>()) << std::endl;
  std::cout << "cosh_1(<as<f2_t>()) = " << cosh_1(eve::as<f2_t>()) << std::endl;
  std::cout << "cosh_1(<as<f3_t>()) = " << cosh_1(eve::as<f3_t>()) << std::endl;
};
