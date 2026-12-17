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
  using plf::nthroot;

  auto xf = 81.0f;
  auto xd = 81.0;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "nthroot(xd, 4) = " << nthroot(xd, 4) << std::endl;
  std::cout << "nthroot(xd2, 4) = " << nthroot(xd2, 4) << std::endl;
  std::cout << "nthroot(xd3, 4) = " << nthroot(xd3, 4) << std::endl;
  std::cout << "nthroot(xf, 4) = " << nthroot(xf, 4) << std::endl;
  std::cout << "nthroot(xf2, 4) = " << nthroot(xf2, 4) << std::endl;
  std::cout << "nthroot(xf3, 4) = " << nthroot(xf3, 4) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return 0.5f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return 0.5 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "nthroot(wxf, 4) = " << nthroot(wxf, 4) << std::endl;
  std::cout << "nthroot(wxd, 4) = " << nthroot(wxd, 4) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "nthroot(wxf2, 4 ) = " << nthroot(wxf2, 4) << std::endl;
  std::cout << "nthroot(wxd2, 4 ) = " << nthroot(wxd2, 4) << std::endl;

  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);

  std::cout << "wxf3 = " << wxf3 << std::endl;
  std::cout << "wxd3 = " << wxd3 << std::endl;
  std::cout << "nthroot(wxf3, 4 ) = " << nthroot(wxf3, 4) << std::endl;
  std::cout << "nthroot(wxd3, 4 ) = " << nthroot(wxd3, 4) << std::endl;
};
