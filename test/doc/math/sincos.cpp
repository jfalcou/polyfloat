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
  using plf::sincos;

  auto xf = 0.5f;
  auto xd = 0.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "sincos(xd) = " << sincos(xd) << std::endl;
  std::cout << "sincos(xd2) = " << sincos(xd2) << std::endl;
  std::cout << "sincos(xd3) = " << sincos(xd3) << std::endl;
  std::cout << "sincos(xf) = " << sincos(xf) << std::endl;
  std::cout << "sincos(xf2) = " << sincos(xf2) << std::endl;
  std::cout << "sincos(xf3) = " << sincos(xf3) << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return i / 20.0f; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return i / 20.0; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "sincos(wxf) = " << sincos(wxf) << std::endl;
  std::cout << "sincos(wxd) = " << sincos(wxd) << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);

  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "sincos(wxf2) = " << sincos(wxf2) << std::endl;
  std::cout << "sincos(wxd2) = " << sincos(wxd2) << std::endl;
  std::cout << "sincos(wxd3) = " << sincos(wxd3) << std::endl;
  std::cout << "sincos(wxf3) = " << sincos(wxf3) << std::endl;

  using pl2_t = plf::polyfloat<double, 2>;
  auto x = plf::pio_3(eve::as<pl2_t>());
  auto hx = plf::hi(x);
  //  std::cout << std::hexfloat;
  std::cout << "x " << x << std::endl;
  std::cout << "eve::sincos[eve::medium](x) = " << eve::sincos[eve::medium](hx)
            << std::endl;
  std::cout << "plf::sincos[eve::medium](x) = " << plf::sincos[eve::medium](x)
            << std::endl;
  std::cout << "eve::sincos[eve::medium](-x) = " << eve::sincos[eve::medium](-hx)
            << std::endl;
  std::cout << "plf::sincos[eve::medium](-x) = " << plf::sincos[eve::medium](-x)
            << std::endl;
  x += plf::pio_3(eve::as<pl2_t>());
  hx = plf::hi(x);
  std::cout << std::endl << "x " << x << std::endl;

  std::cout << "eve::sincos[eve::medium](x) = " << eve::sincos[eve::medium](hx)
            << std::endl;
  std::cout << "plf::sincos[eve::medium](x) = " << plf::sincos[eve::medium](x)
            << std::endl;
  std::cout << "eve::sincos[eve::medium](-x) = " << eve::sincos[eve::medium](-hx)
            << std::endl;
  std::cout << "plf::sincos[eve::medium](-x) = " << plf::sincos[eve::medium](-x)
            << std::endl;
  x += plf::pio_3(eve::as<pl2_t>());
  hx = plf::hi(x);
  std::cout << std::endl << "x " << x << std::endl;

  std::cout << "eve::sincos[eve::medium](x) = " << eve::sincos[eve::medium](hx)
            << std::endl;
  std::cout << "plf::sincos[eve::medium](x) = " << plf::sincos[eve::medium](x)
            << std::endl;
  std::cout << "eve::sincos[eve::medium](-x) = " << eve::sincos[eve::medium](-hx)
            << std::endl;
  std::cout << "plf::sincos[eve::medium](-x) = " << plf::sincos[eve::medium](-x)
            << std::endl;
  x += plf::pio_3(eve::as<pl2_t>());
  hx = plf::hi(x);
  std::cout << std::endl << "x " << x << std::endl;

  std::cout << "eve::sincos[eve::medium](x) = " << eve::sincos[eve::medium](hx)
            << std::endl;
  std::cout << "plf::sincos[eve::medium](x) = " << plf::sincos[eve::medium](x)
            << std::endl;
  std::cout << "eve::sincos[eve::medium](-x) = " << eve::sincos[eve::medium](-hx)
            << std::endl;
  std::cout << "plf::sincos[eve::medium](-x) = " << plf::sincos[eve::medium](-x)
            << std::endl;
};
//! [snippet]
