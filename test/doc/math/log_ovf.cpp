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
  using plf::log;
  //   using d1_t = double;
  //   using d2_t = plf::double_real_t<double>;
  //   using d3_t = plf::triple_real_t<double>;
  using f1_t = float;
  using f2_t = plf::double_real_t<float>;
  using f3_t = plf::triple_real_t<float>;

  f1_t xf(2.11758236813575084767080625169910490512847900390625e-16f);
  std::cout << "log(f1_t(xf)) = " << log(f1_t(2 / xf)) << std::endl;
  std::cout << "log(f2_t(xf)) = " << log(f2_t(2 / xf)) << std::endl;
  std::cout << "log(f3_t(xf)) = " << log(f3_t(2 / xf)) << std::endl;
  std::cout << "acsch(f1_t(xf)) = " << plf::acsch(f1_t(xf)) << std::endl;
  std::cout << "acsch(f2_t(xf)) = " << plf::acsch(f2_t(xf)) << std::endl;
  std::cout << "acsch(f3_t(xf)) = " << plf::acsch(f3_t(xf)) << std::endl;
  std::cout << "eps " << plf::eps(eve::as<f3_t>()) << std::endl;
};
