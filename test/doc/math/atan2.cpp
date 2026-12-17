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
  using plf::atan2;

  auto xf = 1.5f;
  auto xd = 1.5;
  auto yf = 0.5f;
  auto yd = 0.5;

  auto yd2 = plf::poly(yd, 0.0);
  auto xd2 = plf::poly(xd, 0.0);
  auto yd3 = plf::poly(yd, 0.0, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto yf2 = plf::poly(yf, 0.0f);
  auto xf2 = plf::poly(xf, 0.0f);
  auto yf3 = plf::poly(yf, 0.0f, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "yf " << yf << std::endl;
  std::cout << "yd " << yd << std::endl;
  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "atan2(yd, xd) = " << atan2(yd, xd) << std::endl;
  std::cout << "atan2(yd2, xd2) = " << atan2(yd2, xd2) << std::endl;
  std::cout << "atan2(yd3, xd3) = " << atan2(yd3, xd3) << std::endl;
  std::cout << "atan2(yf, xf) = " << atan2(yf, xf) << std::endl;
  std::cout << "atan2(yf2, xf2) = " << atan2(yf2, xf2) << std::endl;
  std::cout << "atan2(yf3, xf3) = " << atan2(yf3, xf3) << std::endl;

  auto wyf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wyd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });
  auto wxf = eve::wide<float, 4>([](auto i, auto) { return 0.5f - i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return 0.5 - i; });

  std::cout << "wyf " << wyf << std::endl;
  std::cout << "wyd " << wyd << std::endl;
  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "atan2(wyf, wxf) = " << atan2(wyf, wxf) << std::endl;
  std::cout << "atan2(wyd, wxd) = " << atan2(wyd, wxd) << std::endl;

  auto wyf2 = plf::poly(wyf, 0.0f);
  auto wyd2 = plf::poly(wyd, 0.0);
  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wyd3 = plf::poly(wyd, 0.0, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wyf3 = plf::poly(wyf, 0.0f, 0.0f);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "atan2(wyf2, wxf2) = " << atan2(wyf2, wxf2) << std::endl;
  std::cout << "atan2(wyd2, wxd2) = " << atan2(wyd2, wxd2) << std::endl;
  std::cout << "atan2(wyd3, wxd3) = " << atan2(wyd3, wxd3) << std::endl;
  std::cout << "atan2(wyf3, wxf3) = " << atan2(wyf3, wxf3) << std::endl;
};
