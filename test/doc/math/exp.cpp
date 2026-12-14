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
  using plf::exp;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "exp(xd) = " << exp(xd) << std::endl;
  std::cout << "exp(xd2) = " << exp(xd2) << std::endl;
  std::cout << "exp(xd3) = " << exp(xd3) << std::endl;
  std::cout << "exp(xf) = " << exp(xf) << std::endl;
  std::cout << "exp(xf2) = " << exp(xf2) << std::endl;
  std::cout << "exp(xf3) = " << exp(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "exp(wxf) = " << exp(wxf) << std::endl;
  std::cout << "exp(wxd) = " << exp(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "exp(wxf2) = " << exp(wxf2) << std::endl;
  std::cout << "exp(wxd2) = " << exp(wxd2) << std::endl;
  std::cout << "exp(wxd3) = " << exp(wxd3) << std::endl;
  std::cout << "exp(wxf3) = " << exp(wxf3) << std::endl;
};
