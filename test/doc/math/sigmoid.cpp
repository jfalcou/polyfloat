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
  using plf::sigmoid;

  auto xf = 1.5f;
  auto xd = 1.5;
  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << std::hexfloat;
  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "sigmoid(xd) = " << sigmoid(xd) << std::endl;
  std::cout << "sigmoid(xd2) = " << sigmoid(xd2) << std::endl;
  std::cout << "sigmoid(xd3) = " << sigmoid(xd3) << std::endl;
  std::cout << "sigmoid(xf) = " << sigmoid(xf) << std::endl;
  std::cout << "sigmoid(xf2) = " << sigmoid(xf2) << std::endl;
  std::cout << "sigmoid(xf3) = " << sigmoid(xf3) << std::endl;
};
