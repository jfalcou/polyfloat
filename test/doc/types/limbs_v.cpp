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
  using d2_t = plf::polyfloat<double, 2>;
  using f3_t = plf::polyfloat<float, 3>;

  // A tuple has the largest limb count of its elements
  std::cout << "real      : " << plf::limbs_v<double> << '\n';
  std::cout << "polyfloat : " << plf::limbs_v<d2_t> << '\n';
  std::cout << "register  : " << plf::limbs_v<eve::wide<d2_t>> << '\n';
  std::cout << "tuple     : " << plf::limbs_v<kumi::tuple<d2_t, f3_t, int>> << '\n';
}
//! [snippet]
