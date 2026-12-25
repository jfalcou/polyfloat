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
  // The parts read, then a write that leaves the value unnormalized, and the value rebuilt by plf::poly.
  auto c = plf::poly(1.0, 0x1p-60, 0x1p-120);
  std::cout << std::hexfloat;
  std::cout << "c: " << get<0>(c) << ", " << get<1>(c) << ", " << get<2>(c)
            << std::endl;

  get<1>(c) = 0.5;
  std::cout << "c: " << get<0>(c) << ", " << get<1>(c) << ", " << get<2>(c)
            << ", normalized " << plf::is_normalized(c) << std::endl;

  c = plf::poly(get<0>(c), get<1>(c), get<2>(c));
  std::cout << "c: " << get<0>(c) << ", " << get<1>(c) << ", " << get<2>(c)
            << ", normalized " << plf::is_normalized(c) << std::endl;
}
//! [snippet]
