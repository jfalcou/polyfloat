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
  kumi::tuple<float, float, float, float> v{1, -2, 3, -4};
  auto wv = kumi::tuple{plf::poly(eve::wide(1.5, 1.0, 2.0, 3.0), 0.0),
                        plf::poly(eve::wide(4.0, 5.0, 6.0, 7.0), 0.0),
                        plf::poly(eve::wide(8.0, 9.0, 10.0, 11.0), 0.0)};
  auto t = kumi::tuple{1.5f, 4.0f, 8.0f};

  std::cout << "---- simd" << '\n'
            << "<- xd                                       = " << xd << '\n'
            << "<- x                                        = " << x << '\n'
            << "<- l and v contain  {1, -2, 3, -4} " << '\n'
            << "<- wv      contains { {1.5, 1, 2, 3}, {4, 5, 6, 7}, {8, 9, 10, 11} }"
            << '\n'
            << "-> horner(xd, 1, -2, 3, -4)                 = "
            << plf::horner(xd, 1.0f, -2.0f, 3.0f, -4.0f) << '\n'
            << "-> horner(0.5, 1, b, 3, -4)                 = "
            << plf::horner(0.5, 1, b, 3, -4) << '\n'
            << "-> horner(x, 1, -2, 3, -4)                  = "
            << plf::horner(xd, 1.0, -2.0, 3.0, -4.0) << '\n'
            << "-> horner(xd, eve::coefficients(v))         = "
            << plf::horner(xd, eve::coefficients(v)) << '\n'
            << "-> horner(xd, eve::coefficients(t))         = "
            << plf::horner(xd, eve::coefficients(t)) << '\n'
            << "-> horner(x, eve::coefficients(t))          = "
            << plf::horner(x, eve::coefficients(t)) << '\n'
            << "-> horner(x, eve::coefficients(wv))         = "
            << plf::horner(x, eve::coefficients(wv)) << '\n'
            << "-> horner(0.5, wv)                          = "
            << plf::horner(0.5, eve::coefficients(wv)) << '\n'
            << "-> horner(xd, wv)                           = "
            << plf::horner(xd, eve::coefficients(wv)) << '\n'
            << "-> horner(1.0f, eve::coefficients(t))       = "
            << plf::horner(1.0f, eve::coefficients(t)) << '\n';

  auto dx = plf::poly(1.0f, 1.0e-30f);
  auto tx = plf::poly(1.0f, 1.0e-30f, 0.0f);
  auto xs = plf::poly(2.0, 1.0e-30, 1.0e-54);
  std::cout << "---- scalar" << '\n'
            << "<- xs                          = " << xs << '\n'
            << "<- dx                          = " << dx << '\n'
            << "<- tx                          = " << tx << '\n'
            << "-> horner(xs, 1.5, 2.0, 4.0)   = "
            << plf::horner(xs, plf::poly(1.5, 1.0e-18, 1.0e-40),
                           plf::poly(2.0, 0.0, 0.0), 4.0)
            << '\n'
            << "-> horner(xs, 1.5, 2.0, 4.0)   = "
            << plf::horner[eve::kahan](xs, plf::poly(1.5, 1.0e-18, 1.0e-40),
                                       plf::poly(2.0, 0.0, 0.0), 4.0)
            << '\n'
            << "-> horner(xs, kumi::tuple{1.5, 2.0, 4.0}) = "
            << plf::horner(
                 xs, eve::coefficients(kumi::tuple{plf::poly(1.5, 1.0e-18, 1.0e-40),
                                                   plf::poly(2.0, 0.0, 0.0), 4.0}))
            << '\n'
            << "-> horner(dx, 1.0f, 2.0f, 3.0f)           = "
            << plf::horner(dx, 1.0f, 2.0f, 3.0f) << '\n'
            << "-> horner(tx, 1.0f, 2.0f, 3.0f)           = "
            << plf::horner(tx, 1.0f, 2.0f, 3.0f) << '\n';
}
//! [snippet]
