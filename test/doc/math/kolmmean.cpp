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
  using plf::kolmmean;

  auto f = plf::abs;
  auto g = plf::abs;
  auto xf = 1.5f, yf = 2.5f, zf = 3.5f;
  auto xd = 1.5, yd = 2.5, zd = 3.5;

  auto xd2 = plf::poly(xd, 0.0);
  auto yd2 = plf::poly(yd, 0.0);
  auto zd2 = plf::poly(zd, 0.0);
  auto xd3 = plf::poly(xd, 0.0, 0.0);
  auto yd3 = plf::poly(yd, 0.0, 0.0);
  auto zd3 = plf::poly(zd, 0.0, 0.0);
  auto xf2 = plf::poly(xf, 0.0f);
  auto yf2 = plf::poly(yf, 0.0f);
  auto zf2 = plf::poly(zf, 0.0f);
  auto xf3 = plf::poly(xf, 0.0f, 0.0f);
  auto yf3 = plf::poly(yf, 0.0f, 0.0f);
  auto zf3 = plf::poly(zf, 0.0f, 0.0f);

  std::cout << "xf " << xf << std::endl;
  std::cout << "xd " << xd << std::endl;
  std::cout << "kolmmean(f, g, xd, yd, zd) = " << kolmmean(f, g, xd, yd, zd)
            << std::endl;
  std::cout << "kolmmean(f, g, xd2, yd2, zd2) = " << kolmmean(f, g, xd2, yd2, zd2)
            << std::endl;
  std::cout << "kolmmean(f, g, xd3, yd3, zd3) = " << kolmmean(f, g, xd3, yd3, zd3)
            << std::endl;
  std::cout << "kolmmean(f, g, xf, yf, zf) = " << kolmmean(f, g, xf, yf, zf)
            << std::endl;
  std::cout << "kolmmean(f, g, xf2, yf2, zf2) = " << kolmmean(f, g, xf2, yf2, zf2)
            << std::endl;
  std::cout << "kolmmean(f, g, xf3, yf3, zf3) = " << kolmmean(f, g, xf3, yf3, zf3)
            << std::endl;

  auto wxf = eve::wide<float, 4>([](auto i, auto) { return -0.5f + i; });
  auto wyf = eve::wide<float, 4>([](auto i, auto) { return -2.0f + i; });
  auto wxd = eve::wide<double, 4>([](auto i, auto) { return -0.5 + i; });
  auto wyd = eve::wide<double, 4>([](auto i, auto) { return -2.0 + i; });

  std::cout << "wxf " << wxf << std::endl;
  std::cout << "wxd " << wxd << std::endl;
  std::cout << "kolmmean(f, g, wxf, wyf) = " << kolmmean(f, g, wxf, wyf)
            << std::endl;
  std::cout << "kolmmean(f, g, wxd, wyd) = " << kolmmean(f, g, wxd, wyd)
            << std::endl;

  auto wxf2 = plf::poly(wxf, 0.0f);
  auto wyf2 = plf::poly(wyf, 0.0f);
  auto wxd2 = plf::poly(wxd, 0.0);
  auto wyd2 = plf::poly(wyd, 0.0);
  std::cout << "wxf2 = " << wxf2 << std::endl;
  std::cout << "wyf2 = " << wyf2 << std::endl;
  std::cout << "wxd2 = " << wxd2 << std::endl;
  std::cout << "wyd2 = " << wyd2 << std::endl;
  std::cout << "kolmmean(f, g, wxf2, wyf2 ) = " << kolmmean(f, g, wxf2, wyf2)
            << std::endl;
  std::cout << "kolmmean(f, g, wxd2, wyd2 ) = " << kolmmean(f, g, wxd2, wyd2)
            << std::endl;

  auto wxf3 = plf::poly(wxf, 0.0f, 0.0f);
  auto wyf3 = plf::poly(wyf, 0.0f, 0.0f);
  auto wxd3 = plf::poly(wxd, 0.0, 0.0);
  auto wyd3 = plf::poly(wyd, 0.0, 0.0);

  std::cout << "wxf3 = " << wxf3 << std::endl;
  std::cout << "wyf3 = " << wyf3 << std::endl;
  std::cout << "wxd3 = " << wxd3 << std::endl;
  std::cout << "wyd3 = " << wyd3 << std::endl;
  std::cout << "kolmmean(f, g, wxf3, wyf3 ) = " << kolmmean(f, g, wxf3, wyf3)
            << std::endl;
  std::cout << "kolmmean(f, g, wxd3, wyd3 ) = " << kolmmean(f, g, wxd3, wyd3)
            << std::endl;
};
//! [snippet]
