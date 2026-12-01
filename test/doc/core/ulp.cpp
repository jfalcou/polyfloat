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
  // The machine ulpilon of each type.
  using d1_t = double;
  using d2_t = plf::double_real_t<double>;
  using d3_t = plf::triple_real_t<double>;
  using f1_t = float;
  using f2_t = plf::double_real_t<float>;
  using f3_t = plf::triple_real_t<float>;
  using plf::ulp;
  std::cout << std::hexfloat;
  std::cout << "ulp(as<d1_t>(1)) = " << ulp(d1_t(1)) << std::endl;
  std::cout << "ulp(as<d2_t>(1)) = " << ulp(d2_t(1)) << std::endl;
  std::cout << "ulp(as<d3_t>(1)) = " << ulp(d3_t(1)) << std::endl;
  std::cout << "ulp(as<f1_t>(1)) = " << ulp(f1_t(1.0f)) << std::endl;
  std::cout << "ulp(as<f2_t>(1)) = " << ulp(f2_t(1.0f)) << std::endl;
  std::cout << "ulp(as<f3_t>(1)) = " << ulp(f3_t(1.0f)) << std::endl;

  eve::wide<d2_t, 4> a(1, 2, 3, 4);
  std::cout << "ulp(a) = " << ulp(a) << std::endl;
}
