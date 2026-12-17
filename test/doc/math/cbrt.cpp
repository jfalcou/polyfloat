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
  using plf::cbrt;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "cbrt(xd) = " << cbrt(xd) << std::endl;
  std::cout << "cbrt(xd2) = " << cbrt(xd2) << std::endl;
  std::cout << "cbrt(xd3) = " << cbrt(xd3) << std::endl;
  std::cout << "cbrt(xf) = " << cbrt(xf) << std::endl;
  std::cout << "cbrt(xf2) = " << cbrt(xf2) << std::endl;
  std::cout << "cbrt(xf3) = " << cbrt(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "cbrt(wxf) = " << cbrt(wxf) << std::endl;
  std::cout << "cbrt(wxd) = " << cbrt(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "cbrt(wxf2) = " << cbrt(wxf2) << std::endl;
  std::cout << "cbrt(wxd2) = " << cbrt(wxd2) << std::endl;
  std::cout << "cbrt(wxd3) = " << cbrt(wxd3) << std::endl;
  std::cout << "cbrt(wxf3) = " << cbrt(wxf3) << std::endl;
};
