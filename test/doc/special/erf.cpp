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
  using plf::erf;

  auto xf = 1.5f;
  auto xd = 1.5;
  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << plf::showlimbs << std::endl;
  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "erf(xd) = " << erf(xd) << std::endl;
  std::cout << "erf(xd2) = " << erf(xd2) << std::endl;
  std::cout << "erf(xd3) = " << erf(xd3) << std::endl;
  std::cout << "erf(xf) = " << erf(xf) << std::endl;
  std::cout << "erf(xf2) = " << erf(xf2) << std::endl;
  std::cout << "erf(xf3) = " << erf(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "erf(wxf) = " << erf(wxf) << std::endl;
  std::cout << "erf(wxd) = " << erf(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "erf(wxf2) = " << erf(wxf2) << std::endl;
  std::cout << "erf(wxd2) = " << erf(wxd2) << std::endl;
  std::cout << "erf(wxd3) = " << erf(wxd3) << std::endl;
  std::cout << "erf(wxf3) = " << erf(wxf3) << std::endl;
};
