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
  using plf::acosh;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "acosh(xd) = " << acosh(xd) << std::endl;
  std::cout << "acosh(xd2) = " << acosh(xd2) << std::endl;
  std::cout << "acosh(xd3) = " << acosh(xd3) << std::endl;
  std::cout << "acosh(xf) = " << acosh(xf) << std::endl;
  std::cout << "acosh(xf2) = " << acosh(xf2) << std::endl;
  std::cout << "acosh(xf3) = " << acosh(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return 0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return 0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "acosh(wxf) = " << acosh(wxf) << std::endl;
  std::cout << "acosh(wxd) = " << acosh(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);
  auto wxf4 = plf::poly(wxf, 0.0f, 0.0f, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxd4 = plf::poly(wxd, 0.0, 0.0, 0.0);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "acosh(wxf2) = " << acosh(wxf2) << std::endl;
  std::cout << "acosh(wxd2) = " << acosh(wxd2) << std::endl;
  std::cout << "acosh(wxd3) = " << acosh(wxd3) << std::endl;
  std::cout << "acosh(wxf3) = " << acosh(wxf3) << std::endl;
  std::cout << "acosh(wxd4) = " << acosh(wxd4) << std::endl;
  std::cout << "acosh(wxf4) = " << acosh(wxf4) << std::endl;
};
