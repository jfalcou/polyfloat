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
  using eve::deg;
  using plf::cos;
  std::cout << "cos[deg](30)                      = " << plf::cos[deg](30.0) << std::endl;
  std::cout << "cos[deg](plf::poly(30, 0))        = " << plf::cos[deg](plf::poly(30.0, 0.0)) << std::endl;
  std::cout << "cos[deg](plf::poly(30, 0, 0))     = " << plf::cos[deg](plf::poly(30.0, 0.0, 0.0)) << std::endl;
};
