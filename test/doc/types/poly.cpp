//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <polyfloat/polyfloat.hpp>
#include <iomanip>
#include <iostream>

int main()
{
  std::cout << std::hexfloat;

  auto p = plf::poly(1.0, 0x1p-60);
  std::cout << "two parts  : " << get<0>(p) << " " << get<1>(p) << '\n';

  auto t = plf::poly(1.0, 0x1p-60, 0x1p-60);
  std::cout << "three parts: " << get<0>(t) << " " << get<1>(t) << " " << get<2>(t)
            << '\n';

  auto q = plf::poly(1.0, 0x1p-60, 0x1p-60, 0x1p-60);
  std::cout << "four parts: " << get<0>(q) << " " << get<1>(q) << " " << get<2>(q)
            << " " << get<3>(q) << '\n';

  // The base type is float, and 0.1 is rounded to it
  auto f = plf::poly<float>(0.1, 0);
  std::cout << "float      : " << get<0>(f) << " " << get<1>(f) << '\n';

  auto w = plf::poly(eve::wide<double, 2>{1.0, 3.0}, 1);
  std::cout << "register   : " << get<0>(w) << " " << get<1>(w) << '\n';
}
//! [snippet]
