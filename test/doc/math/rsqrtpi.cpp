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
  using d2_t = plf::double_real_t<double>;
  using d3_t = plf::triple_real_t<double>;
  using f1_t = float;
  using f2_t = plf::double_real_t<float>;
  using f3_t = plf::triple_real_t<float>;
  using plf::rsqrtpi;
  std::cout << std::hexfloat;
  std::cout << "rsqrtpi(<as<d1_t>()) = " << rsqrtpi(eve::as<d1_t>()) << std::endl;
  std::cout << "rsqrtpi(<as<d2_t>()) = " << rsqrtpi(eve::as<d2_t>()) << std::endl;
  std::cout << "rsqrtpi(<as<d3_t>()) = " << rsqrtpi(eve::as<d3_t>()) << std::endl;
  std::cout << "rsqrtpi(<as<f1_t>()) = " << rsqrtpi(eve::as<f1_t>()) << std::endl;
  std::cout << "rsqrtpi(<as<f2_t>()) = " << rsqrtpi(eve::as<f2_t>()) << std::endl;
  std::cout << "rsqrtpi(<as<f3_t>()) = " << rsqrtpi(eve::as<f3_t>()) << std::endl;
};
