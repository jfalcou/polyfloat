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
  using plf::div_180;

  auto xf = 1.5f;
  auto xd = 1.5;
  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << std::hexfloat;
  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "div_180(xd) = " << div_180(xd) << std::endl;
  std::cout << "div_180(xd2) = " << div_180(xd2) << std::endl;
  std::cout << "div_180(xd3) = " << div_180(xd3) << std::endl;
  std::cout << "div_180(xf) = " << div_180(xf) << std::endl;
  std::cout << "div_180(xf2) = " << div_180(xf2) << std::endl;
  std::cout << "div_180(xf3) = " << div_180(xf3) << std::endl;
};
