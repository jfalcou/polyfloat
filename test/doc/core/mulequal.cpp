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

  auto f = 1.0;
  auto a = plf::poly(1.0, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  auto b1 = b;
  auto c1 = c;
  std::cout << a << std::endl;
  std::cout << b << std::endl;
  std::cout << c << std::endl;
  b *= a;
  std::cout << b << std::endl;
  b *= b1;
  std::cout << b << std::endl;
  c *= a;
  std::cout << c << std::endl;
  c *= b;
  std::cout << c << std::endl;
  c *= c1;
  std::cout << c << std::endl;
  b *= f;
  std::cout << b << std::endl;
  c *= f;
  std::cout << c << std::endl;

  {
    double sqt2 = eve::sqrt_2(eve::as<double>());
    double tsqt2 = 3 * sqt2;
    auto psqt2 = plf::poly<float>(sqt2, 0.0);
    auto ptsqt2 = plf::poly<float>(tsqt2, 0.0);
    auto dd = sqt2 * tsqt2;
    auto pdd = psqt2;
    pdd *= ptsqt2;
    std::cout << std::setprecision(48) << "dd  " << dd << std::endl;
    std::cout << std::setprecision(7) << "pdd " << pdd << std::endl;
    auto rpdd = double(get<0>(pdd)) + double(get<1>(pdd));
    std::cout << rpdd - dd << std::endl;
  }
  {
    double sqt2 = eve::sqrt_2(eve::as<double>());
    double tsqt2 = 3 * sqt2;
    auto psqt2 = plf::poly<float>(sqt2, 0.0, 0.0);
    auto ptsqt2 = plf::poly<float>(tsqt2, 0.0, 0.0);
    auto dd = sqt2 * tsqt2;
    auto pdd = psqt2;
    pdd *= ptsqt2;
    std::cout << std::setprecision(48) << "dd  " << dd << std::endl;
    std::cout << std::setprecision(7) << "pdd " << pdd << std::endl;
    auto rpdd = double(get<0>(pdd)) + double(get<1>(pdd)) + double(get<2>(pdd));
    std::cout << rpdd - dd << std::endl;
  }
}
//! [snippet]
