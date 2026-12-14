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
  using plf::log10;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "log10(xd) = " << log10(xd) << std::endl;
  std::cout << "log10(xd2) = " << log10(xd2) << std::endl;
  std::cout << "log10(xd3) = " << log10(xd3) << std::endl;
  std::cout << "log10(xf) = " << log10(xf) << std::endl;
  std::cout << "log10(xf2) = " << log10(xf2) << std::endl;
  std::cout << "log10(xf3) = " << log10(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "log10(wxf) = " << log10(wxf) << std::endl;
  std::cout << "log10(wxd) = " << log10(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "log10(wxf2) = " << log10(wxf2) << std::endl;
  std::cout << "log10(wxd2) = " << log10(wxd2) << std::endl;
  std::cout << "log10(wxd3) = " << log10(wxd3) << std::endl;
  std::cout << "log10(wxf3) = " << log10(wxf3) << std::endl;
};
