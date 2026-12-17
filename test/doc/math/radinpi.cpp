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
  using plf::radinpi;

  auto xf = 1.5f;
  auto xd = 1.5;
  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << std::hexfloat;
  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "radinpi(xd) = " << radinpi(xd) << std::endl;
  std::cout << "radinpi(xd2) = " << radinpi(xd2) << std::endl;
  std::cout << "radinpi(xd3) = " << radinpi(xd3) << std::endl;
  std::cout << "radinpi(xf) = " << radinpi(xf) << std::endl;
  std::cout << "radinpi(xf2) = " << radinpi(xf2) << std::endl;
  std::cout << "radinpi(xf3) = " << radinpi(xf3) << std::endl;
};
