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
  // The arc secant is defined for |x| at least 1.
  using plf::asec;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "asec(xd) = " << asec(xd) << std::endl;
  std::cout << "asec(xd2) = " << asec(xd2) << std::endl;
  std::cout << "asec(xd3) = " << asec(xd3) << std::endl;
  std::cout << "asec(xf) = " << asec(xf) << std::endl;
  std::cout << "asec(xf2) = " << asec(xf2) << std::endl;
  std::cout << "asec(xf3) = " << asec(xf3) << std::endl;

  auto wxd2 = plf::poly(eve::wide<double, 4>([](auto i, auto) { return 1.5 + i; }), 0.0);
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "asec(wxd2) = " << asec(wxd2) << std::endl;
}
