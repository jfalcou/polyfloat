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
  std::cout << std::setprecision(32);
  using plf::clamp;
  eve::wide lo = {2.0, 4.0, -10.0, 0.0};
  eve::wide hi = {4.0, 8.0, 0.0, 5.0};
  auto x = plf::poly(2.0, 2.0e-25);
  auto wlo = plf::poly(lo, 0.0);
  auto whi = plf::poly(hi, 0.0);
  std::cout << " <- x                       = " << x << '\n';
  std::cout << " <- lo                      = " << lo << '\n';
  std::cout << " <- hi                      = " << hi << '\n';
  std::cout << " <- lo                      = " << wlo << '\n';
  std::cout << " <- hi                      = " << whi << '\n';
  std::cout << " -> clamp(x, wlo, whi)      = " << plf::clamp(x, wlo, whi) << '\n';
  std::cout << " -> clamp(x, lo, hi)        = " << plf::clamp(x, lo, hi) << '\n';
}
//! [snippet]
