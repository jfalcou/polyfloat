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
  using plf::agd;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "agd(xd) = " << agd(xd) << std::endl;
  std::cout << "agd(xd2) = " << agd(xd2) << std::endl;
  std::cout << "agd(xd3) = " << agd(xd3) << std::endl;
  std::cout << "agd(xf) = " << agd(xf) << std::endl;
  std::cout << "agd(xf2) = " << agd(xf2) << std::endl;
  std::cout << "agd(xf3) = " << agd(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "agd(wxf) = " << agd(wxf) << std::endl;
  std::cout << "agd(wxd) = " << agd(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "agd(wxf2) = " << agd(wxf2) << std::endl;
  std::cout << "agd(wxd2) = " << agd(wxd2) << std::endl;
  std::cout << "agd(wxd3) = " << agd(wxd3) << std::endl;
  std::cout << "agd(wxf3) = " << agd(wxf3) << std::endl;
};
