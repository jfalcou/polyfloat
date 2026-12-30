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
  using plf::chi;
  eve::wide lo = {2.0, -4.0, -10.0, 0.0};
  eve::wide hi = {4.0, -1.0, 0.0, 5.0};
  auto x = plf::poly(2.0, 2.0e-25);
  auto belongs1 = [](auto v) { return v > plf::poly(2.0, 2.0e-20); };
  auto belongs2 = [](auto v) { return v > plf::poly(2.0, 2.0e-30); };

  std::cout << " <- x                       = " << x << '\n';
  std::cout << " <- lo                      = " << lo << '\n';
  std::cout << " <- hi                      = " << hi << '\n';
  std::cout << " -> chi(x, belongs1)         = " << plf::chi(x, belongs1) << '\n';
  std::cout << " -> chi(x, belongs2)         = " << plf::chi(x, belongs2) << '\n';
  std::cout << " -> chi(x, lo, hi)          = " << plf::chi(x, lo, hi) << '\n';
  std::cout << " -> chi[x > -2](x, lo, hi)  = " << plf::chi[x > -2](x, lo, hi)
            << '\n';
}
//! [snippet]
