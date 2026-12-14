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
  using plf::expm1;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "expm1(xd) = " << expm1(xd) << std::endl;
  std::cout << "expm1(xd2) = " << expm1(xd2) << std::endl;
  std::cout << "expm1(xd3) = " << expm1(xd3) << std::endl;
  std::cout << "expm1(xf) = " << expm1(xf) << std::endl;
  std::cout << "expm1(xf2) = " << expm1(xf2) << std::endl;
  std::cout << "expm1(xf3) = " << expm1(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "expm1(wxf) = " << expm1(wxf) << std::endl;
  std::cout << "expm1(wxd) = " << expm1(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "expm1(wxf2) = " << expm1(wxf2) << std::endl;
  std::cout << "expm1(wxd2) = " << expm1(wxd2) << std::endl;
  std::cout << "expm1(wxd3) = " << expm1(wxd3) << std::endl;
  std::cout << "expm1(wxf3) = " << expm1(wxf3) << std::endl;
};
