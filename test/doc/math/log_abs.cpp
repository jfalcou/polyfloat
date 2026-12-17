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
  using plf::log_abs;

  auto xf = -1.5f;
  auto xd = -1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "log_abs(xd) = " << log_abs(xd) << std::endl;
  std::cout << "log_abs(xd2) = " << log_abs(xd2) << std::endl;
  std::cout << "log_abs(xd3) = " << log_abs(xd3) << std::endl;
  std::cout << "log_abs(xf) = " << log_abs(xf) << std::endl;
  std::cout << "log_abs(xf2) = " << log_abs(xf2) << std::endl;
  std::cout << "log_abs(xf3) = " << log_abs(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -1.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -1.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "log_abs(wxf) = " << log_abs(wxf) << std::endl;
  std::cout << "log_abs(wxd) = " << log_abs(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "log_abs(wxf2) = " << log_abs(wxf2) << std::endl;
  std::cout << "log_abs(wxd2) = " << log_abs(wxd2) << std::endl;
  std::cout << "log_abs(wxd3) = " << log_abs(wxd3) << std::endl;
  std::cout << "log_abs(wxf3) = " << log_abs(wxf3) << std::endl;
};
