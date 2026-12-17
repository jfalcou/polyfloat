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
  using plf::sinc;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "sinc(xd) = " << sinc(xd) << std::endl;
  std::cout << "sinc(xd2) = " << sinc(xd2) << std::endl;
  std::cout << "sinc(xd3) = " << sinc(xd3) << std::endl;
  std::cout << "sinc(xf) = " << sinc(xf) << std::endl;
  std::cout << "sinc(xf2) = " << sinc(xf2) << std::endl;
  std::cout << "sinc(xf3) = " << sinc(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "sinc(wxf) = " << sinc(wxf) << std::endl;
  std::cout << "sinc(wxd) = " << sinc(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "sinc(wxf2) = " << sinc(wxf2) << std::endl;
  std::cout << "sinc(wxd2) = " << sinc(wxd2) << std::endl;
  std::cout << "sinc(wxd3) = " << sinc(wxd3) << std::endl;
  std::cout << "sinc(wxf3) = " << sinc(wxf3) << std::endl;
};
