//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <polyfloat/polyfloat.hpp>
#include <iostream>

int main()
{
  using plf::csc;

  auto xf = 0.5f;
  auto xd = 0.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "csc(xd) = " << csc(xd) << std::endl;
  std::cout << "csc(xd2) = " << csc(xd2) << std::endl;
  std::cout << "csc(xd3) = " << csc(xd3) << std::endl;
  std::cout << "csc(xf) = " << csc(xf) << std::endl;
  std::cout << "csc(xf2) = " << csc(xf2) << std::endl;
  std::cout << "csc(xf3) = " << csc(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return i / 20.0f; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return i / 20.0; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "csc(wxf) = " << csc(wxf) << std::endl;
  std::cout << "csc(wxd) = " << csc(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "csc(wxf2) = " << csc(wxf2) << std::endl;
  std::cout << "csc(wxd2) = " << csc(wxd2) << std::endl;
  std::cout << "csc(wxd3) = " << csc(wxd3) << std::endl;
  std::cout << "csc(wxf3) = " << csc(wxf3) << std::endl;

  using pl2_t = plf::polyfloat<double, 2>;
  auto x = plf::pio_3(eve::as<pl2_t>());
  auto hx = plf::hi(x);
  std::cout << std::hexfloat;
  std::cout << "x " << x << std::endl;
  std::cout << "eve::csc[eve::medium](x) = " << eve::csc[eve::medium](hx)
            << std::endl;
  std::cout << "plf::csc[eve::medium](x) = " << plf::csc[eve::medium](x)
            << std::endl;
  std::cout << "eve::csc[eve::medium](-x) = " << eve::csc[eve::medium](-hx)
            << std::endl;
  std::cout << "plf::csc[eve::medium](-x) = " << plf::csc[eve::medium](-x)
            << std::endl;
  x += plf::pio_3(eve::as<pl2_t>());
  hx = plf::hi(x);
  std::cout << std::endl << "x " << x << std::endl;

  std::cout << "eve::csc[eve::medium](x) = " << eve::csc[eve::medium](hx)
            << std::endl;
  std::cout << "plf::csc[eve::medium](x) = " << plf::csc[eve::medium](x)
            << std::endl;
  std::cout << "eve::csc[eve::medium](-x) = " << eve::csc[eve::medium](-hx)
            << std::endl;
  std::cout << "plf::csc[eve::medium](-x) = " << plf::csc[eve::medium](-x)
            << std::endl;
  x += plf::pio_3(eve::as<pl2_t>());
  hx = plf::hi(x);
  std::cout << std::endl << "x " << x << std::endl;

  std::cout << "eve::csc[eve::medium](x) = " << eve::csc[eve::medium](hx)
            << std::endl;
  std::cout << "plf::csc[eve::medium](x) = " << plf::csc[eve::medium](x)
            << std::endl;
  std::cout << "eve::csc[eve::medium](-x) = " << eve::csc[eve::medium](-hx)
            << std::endl;
  std::cout << "plf::csc[eve::medium](-x) = " << plf::csc[eve::medium](-x)
            << std::endl;
  x += plf::pio_3(eve::as<pl2_t>());
  hx = plf::hi(x);
  std::cout << std::endl << "x " << x << std::endl;

  std::cout << "eve::csc[eve::medium](x) = " << eve::csc[eve::medium](hx)
            << std::endl;
  std::cout << "plf::csc[eve::medium](x) = " << plf::csc[eve::medium](x)
            << std::endl;
  std::cout << "eve::csc[eve::medium](-x) = " << eve::csc[eve::medium](-hx)
            << std::endl;
  std::cout << "plf::csc[eve::medium](-x) = " << plf::csc[eve::medium](-x)
            << std::endl;
};
//! [snippet]
