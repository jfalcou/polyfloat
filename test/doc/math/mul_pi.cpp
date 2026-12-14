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
  using plf::mul_pi;

  auto xf = 1.5f;
  auto xd = 1.5;
  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << std::hexfloat;
  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "mul_pi(xd) = " << mul_pi(xd) << std::endl;
  std::cout << "mul_pi(xd2) = " << mul_pi(xd2) << std::endl;
  std::cout << "mul_pi(xd3) = " << mul_pi(xd3) << std::endl;
  std::cout << "mul_pi(xf) = " << mul_pi(xf) << std::endl;
  std::cout << "mul_pi(xf2) = " << mul_pi(xf2) << std::endl;
  std::cout << "mul_pi(xf3) = " << mul_pi(xf3) << std::endl;
};
