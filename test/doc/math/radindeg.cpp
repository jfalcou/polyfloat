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
  using plf::radindeg;

  auto xf = 1.5f;
  auto xd = 1.5;
  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << std::hexfloat;
  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "radindeg(xd) = " << radindeg(xd) << std::endl;
  std::cout << "radindeg(xd2) = " << radindeg(xd2) << std::endl;
  std::cout << "radindeg(xd3) = " << radindeg(xd3) << std::endl;
  std::cout << "radindeg(xf) = " << radindeg(xf) << std::endl;
  std::cout << "radindeg(xf2) = " << radindeg(xf2) << std::endl;
  std::cout << "radindeg(xf3) = " << radindeg(xf3) << std::endl;
};
