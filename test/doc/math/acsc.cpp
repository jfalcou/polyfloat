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
  // The arc cosecant is defined for |x| at least 1.
  using plf::acsc;

  auto xf = 1.5f;
  auto xd = 1.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "acsc(xd) = " << acsc(xd) << std::endl;
  std::cout << "acsc(xd2) = " << acsc(xd2) << std::endl;
  std::cout << "acsc(xd3) = " << acsc(xd3) << std::endl;
  std::cout << "acsc(xf) = " << acsc(xf) << std::endl;
  std::cout << "acsc(xf2) = " << acsc(xf2) << std::endl;
  std::cout << "acsc(xf3) = " << acsc(xf3) << std::endl;

  auto wxd2 = plf::poly(eve::wide<double, 4>([](auto i, auto) { return 1.5 + i; }), 0.0);
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "acsc(wxd2) = " << acsc(wxd2) << std::endl;
}
