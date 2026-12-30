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
  using plf::convert;
  using d2_t = plf::polyfloat<double, 2>;
  using d3_t = plf::polyfloat<double, 3>;
  auto a1 = 1.0;
  auto a2 = plf::poly(a1, 0.0);
  auto w1 = eve::wide<double, 4>(a1);
  auto w2 = plf::poly(w1, 0.0);
  std::cout << plf::convert(a1, eve::as<d2_t>()) << std::endl;
  std::cout << plf::convert(a2, eve::as<d3_t>()) << std::endl;

  std::cout << plf::convert(w1, eve::as<d2_t>()) << std::endl;
  std::cout << plf::convert(w2, eve::as<d3_t>()) << std::endl;

  std::cout << plf::convert(w2, eve::as<d2_t>()) << std::endl;

  int n = 3;
  std::cout << plf::convert(n, eve::as<d2_t>()) << std::endl;
  std::cout << plf::convert(n, eve::as<d3_t>()) << std::endl;
  auto wn = eve::wide(1, 2, 3, 4);
  std::cout << plf::convert(wn, eve::as<d2_t>()) << std::endl;
  std::cout << plf::convert(wn, eve::as<d3_t>()) << std::endl;

  auto wd = eve::wide(1.0, 2.0, 3.0, 4.0);
  std::cout << plf::convert(wd, eve::as<d3_t>()) << std::endl;

  using f3_t = plf::polyfloat<float, 3>;
  auto pi = plf::pi(eve::as<d3_t>());
  std::cout << plf::convert(pi, eve::as<f3_t>()) << std::endl;
}
//! [snippet]
