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
  using plf::pow_abs;

  auto xf = 1.5f, yf = 2.5f;
  auto xd = 1.5, yd = 2.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto yd2 = plf::poly(yd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto yd3 = plf::poly(yd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto yf2 = plf::poly(yf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);
  auto yf3 = plf::poly(yf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "yf " << yf << std::endl;
  std::cout << "yd " << yd << std::endl;
  std::cout << "pow_abs(xd, yd) = " << pow_abs(xd, yd) << std::endl;
  std::cout << "pow_abs(xd2, yd2) = " << pow_abs(xd2, yd2) << std::endl;
  std::cout << "pow_abs(xd3, yd3) = " << pow_abs(xd3, yd3) << std::endl;
  std::cout << "pow_abs(xf, yf) = " << pow_abs(xf, yf) << std::endl;
  std::cout << "pow_abs(xf2, yf2) = " << pow_abs(xf2, yf2) << std::endl;
  std::cout << "pow_abs(xf3, yf3) = " << pow_abs(xf3, yf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return 0.51f + i; });
  auto wyf = eve::wide<float, 4>([](auto i, auto) { return 2.0f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return 0.51 + i; });
  auto wyd = eve::wide<double, 4>([](auto i, auto) { return 2.0 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "wyf " << wyf << std::endl;
  std::cout << "wyd " << wyd << std::endl;
  std::cout << "pow_abs(wxf, wyf) = " << pow_abs(wxf, wyf) << std::endl;
  std::cout << "pow_abs(wxd, wyd) = " << pow_abs(wxd, wyd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wyf2 = plf::poly(wyf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wyd2 = plf::poly(wyd, 0.0);
  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wyf2 = " << wyf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "wyd2 = " << wyd2 << std::endl;
  std::cout << "pow_abs(wxf2, wyf2 ) = " << pow_abs(wxf2, wyf2) << std::endl;
  std::cout << "pow_abs(wxd2, wyd2 ) = " << pow_abs(wxd2, wyd2) << std::endl;

  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);
  auto wyf3 = plf::poly(wyf, 0.0f, 0.0f);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wyd3 = plf::poly(wyd, 0.0, 0.0);

  std::cout << "wxf3 = " << wxf3 << std::endl;
  std::cout << "wyf3 = " << wyf3 << std::endl;
  std::cout << "wxd3 = " << wxd3 << std::endl;
  std::cout << "wyd3 = " << wyd3 << std::endl;
  std::cout << "pow_abs(wxf3, wyf3 ) = " << pow_abs(wxf3, wyf3) << std::endl;
  std::cout << "pow_abs(wxd3, wyd3 ) = " << pow_abs(wxd3, wyd3) << std::endl;
};
