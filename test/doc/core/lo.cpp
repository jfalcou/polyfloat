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
  // The low part of a real, of values of two and three parts, and of a register.
  auto f = 1.0;
  auto b = plf::poly(1.0, 0x1p-60);
  auto c = plf::poly(1.0, 0x1p-60, 0x1p-120);
  auto wc = eve::wide(c);

  std::cout << "lo(f)  = " << plf::lo(f) << std::endl;
  std::cout << "lo(b)  = " << plf::lo(b) << std::endl;
  std::cout << "lo(c)  = " << plf::lo(c) << std::endl;
  std::cout << "lo(wc) = " << plf::lo(wc) << std::endl;
}
//! [snippet]
