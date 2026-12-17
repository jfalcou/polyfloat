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
  using plf::asech;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "asech(xd) = " << asech(xd) << std::endl;
  std::cout << "asech(xd2) = " << asech(xd2) << std::endl;
  std::cout << "asech(xd3) = " << asech(xd3) << std::endl;
  std::cout << "asech(xf) = " << asech(xf) << std::endl;
  std::cout << "asech(xf2) = " << asech(xf2) << std::endl;
  std::cout << "asech(xf3) = " << asech(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "asech(wxf) = " << asech(wxf) << std::endl;
  std::cout << "asech(wxd) = " << asech(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "asech(wxf2) = " << asech(wxf2) << std::endl;
  std::cout << "asech(wxd2) = " << asech(wxd2) << std::endl;
  std::cout << "asech(wxd3) = " << asech(wxd3) << std::endl;
  std::cout << "asech(wxf3) = " << asech(wxf3) << std::endl;
};
