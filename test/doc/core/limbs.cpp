//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // A real, values of two and three parts, and a register: the high part, then the array of the other parts.
  auto f = 1.0;
  auto b = plf::poly(1.0, 0x1p-60);
  auto c = plf::poly(1.0, 0x1p-60, 0x1p-120);
  auto wc = eve::wide(c);

  auto [hf, lf] = plf::limbs(f);
  std::cout << "f:  high part " << hf << ", number of other parts " << lf.size()
            << std::endl;

  auto [hb, lb] = plf::limbs(b);
  std::cout << "b:  high part " << hb << ", low part " << lb[0] << std::endl;

  auto [hc, lc] = plf::limbs(c);
  std::cout << "c:  high part " << hc << ", middle part " << lc[0] << ", low part "
            << lc[1] << std::endl;

  auto [hw, lw] = plf::limbs(wc);
  std::cout << "wc: high part " << hw << ", middle part " << lw[0] << ", low part "
            << lw[1] << std::endl;
}
//! [snippet]
