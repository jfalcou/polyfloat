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
  //   using plf::abs;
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
            << "-> reverse_horner(xd, 1, -2, 3, -4)                 = "
            << plf::reverse_horner(xd, 1.0f, -2.0f, 3.0f, -4.0f) << '\n'
            << "-> reverse_horner(0.5, 1, b, 3, -4)                 = "
            << plf::reverse_horner(0.5, 1, b, 3, -4) << '\n'
            << "-> reverse_horner(x, 1, -2, 3, -4)                  = "
            << plf::reverse_horner(xd, 1.0, -2.0, 3.0, -4.0) << '\n'
            << "-> reverse_horner(xd, eve::coefficients(v))         = "
            << plf::reverse_horner(xd, eve::coefficients(v)) << '\n'
            << "-> reverse_horner(xd, eve::coefficients(t))         = "
            << plf::reverse_horner(xd, eve::coefficients(t)) << '\n'
            << "-> reverse_horner(x, eve::coefficients(t))          = "
            << plf::reverse_horner(x, eve::coefficients(t)) << '\n'
            << "-> reverse_horner(x, eve::coefficients(wv))         = "
            << plf::reverse_horner(x, eve::coefficients(wv)) << '\n'
            << "-> reverse_horner(0.5, wv)                          = "
            << plf::reverse_horner(0.5, eve::coefficients(wv)) << '\n'
            << "-> reverse_horner(xd, wv)                           = "
            << plf::reverse_horner(xd, eve::coefficients(wv)) << '\n'
            << "-> reverse_horner(1.0f, eve::coefficients(t))       = "
            << plf::reverse_horner(1.0f, eve::coefficients(t)) << '\n';

  auto xs = plf::poly(2.0, 1.0e-30, 1.0e-54);
  std::cout << "---- scalar" << '\n'
            << "<- xs                          = " << xs << '\n'
            << "-> reverse_horner(xs, 1.5, 2.0, 4.0)   = "
            << plf::reverse_horner(xs, plf::poly(1.5, 1.0e-18, 1.0e-40),
                                   plf::poly(2.0, 0.0, 0.0), 4.0)
            << '\n'
            << "-> reverse_horner(xs, 1.5, 2.0, 4.0)   = "
            << plf::reverse_horner[eve::kahan](xs, plf::poly(1.5, 1.0e-18, 1.0e-40),
                                               plf::poly(2.0, 0.0, 0.0), 4.0)
            << '\n'
            << "-> reverse_horner(xs, kumi::tuple{1.5, 2.0, 4.0}) = "
            << plf::reverse_horner(
                 xs, eve::coefficients(kumi::tuple{plf::poly(1.5, 1.0e-18, 1.0e-40),
                                                   plf::poly(2.0, 0.0, 0.0), 4.0}))
            << '\n';
}
//! [snippet]
