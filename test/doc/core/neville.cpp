//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <eve/wide.hpp>
#include <eve/module/math.hpp>
#include <iostream>
#include <iomanip>
#include <polyfloat/polyfloat.hpp>

int main()
{
  std::cout << std::setprecision(48);
  auto xd = plf::poly(eve::wide(-0.3, 0.5, 0.0, 2.0), 0.0);
  auto b = plf::poly(eve::wide(-2.0, 10.5, -4.0, 0.1), 0.0);

  auto x = plf::poly(eve::wide<double, 4>(0.2), 0.0);

  std::cout << "---- simd" << '\n'
            << "<- xd                                  = " << xd << '\n'
            << "<- x                                   = " << x << '\n'
            << "-> neville(xd, 1, -2, 3, -4)           = "
            << plf::neville(xd, 1.0f, -2.0f, 3.0f, -4.0f) << '\n'
            << "-> neville(0.5, 1, b, 3, -4)           = "
            << plf::neville(0.5, 1, b, 3, -4) << '\n'
            << "-> neville(x, 1, -2, 3, -4)            = "
            << plf::neville(x, 1.0, -2.0, 3.0, -4.0) << '\n';

  auto dx = plf::poly(1.0f, 1.0e-10f);
  auto tx = plf::poly(1.0f, 1.0e-10f, 0.0f);
  std::cout << "---- scalar" << '\n'
            << "<- dx                                  = " << dx << '\n'
            << "<- tx                                  = " << tx << '\n'
            << "-> neville(dx, 1.0f, 2.0f, 3.0f, 10.0f)= "
            << plf::neville(dx, 1.0f, 2.0f, 3.0f, 10.0f) << '\n'
            << "-> neville(tx, 1.0f, 2.0f, 3.0f, 10.0f)= "
            << plf::neville(tx, 1.0f, 2.0f, 3.0f, 10.0f) << '\n';
}
//! [snippet]
