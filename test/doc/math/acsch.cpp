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
  using plf::acsch;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "acsch(xd) = " << acsch(xd) << std::endl;
  std::cout << "acsch(xd2) = " << acsch(xd2) << std::endl;
  std::cout << "acsch(xd3) = " << acsch(xd3) << std::endl;
  std::cout << "acsch(xf) = " << acsch(xf) << std::endl;
  std::cout << "acsch(xf2) = " << acsch(xf2) << std::endl;
  std::cout << "acsch(xf3) = " << acsch(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "acsch(wxf) = " << acsch(wxf) << std::endl;
  std::cout << "acsch(wxd) = " << acsch(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "acsch(wxf2) = " << acsch(wxf2) << std::endl;
  std::cout << "acsch(wxd2) = " << acsch(wxd2) << std::endl;
  std::cout << "acsch(wxd3) = " << acsch(wxd3) << std::endl;
  std::cout << "acsch(wxf3) = " << acsch(wxf3) << std::endl;
};
