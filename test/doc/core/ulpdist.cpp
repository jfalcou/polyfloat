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
  using plf::ulpdist;
  //  std::cout << std::hexfloat;
  std::cout << "ulpdist(as<d1_t>(1), 1+plf::eps(eve::as<d1_t>())) = " << ulpdist(d1_t(1), 1 + plf::eps(eve::as<d1_t>()))
            << std::endl;
  std::cout << "ulpdist(as<d2_t>(1), 1+plf::eps(eve::as<d2_t>())) = " << ulpdist(d2_t(1), 1 + plf::eps(eve::as<d2_t>()))
            << std::endl;
  std::cout << "ulpdist(as<d3_t>(1), 1+plf::eps(eve::as<d3_t>())) = " << ulpdist(d3_t(1), 1 + plf::eps(eve::as<d3_t>()))
            << std::endl;
  std::cout << "ulpdist(as<f1_t>(1), 1+plf::eps(eve::as<f1_t>())) = " << ulpdist(f1_t(1), 1 + plf::eps(eve::as<f1_t>()))
            << std::endl;
  std::cout << "ulpdist(as<f2_t>(1), 1+plf::eps(eve::as<f2_t>())) = " << ulpdist(f2_t(1), 1 + plf::eps(eve::as<f2_t>()))
            << std::endl;
  std::cout << "ulpdist(as<f3_t>(1), 1+plf::eps(eve::as<f3_t>())) = " << ulpdist(f3_t(1), 1 + plf::eps(eve::as<f3_t>()))
            << std::endl;

  eve::wide<d2_t, 4> a(1, 2, 3, 4);
  eve::wide<d2_t, 4> b(a + plf::eps(eve::as(a)));
  std::cout << "ulpdist(a, b) = " << ulpdist(a, b) << std::endl;

  std::cout << "ulpdist(inf, inf) = " << ulpdist(plf::inf(eve::as(a)), plf::inf(eve::as(a))) << std::endl;
}
