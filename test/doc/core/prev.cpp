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
  std::cout << std::setprecision(17);
  using plf::prev;
  auto f = -1.0;
  auto a = plf::poly(-1.3, 0.0);
  auto b = plf::poly(1.0, -1.0e-300);
  auto c = plf::poly(-1.0, 1.0e-10, -1.0e-300);
  std::cout << "f       " << f << std::endl;
  std::cout << "a       " << a << std::endl;
  std::cout << "b       " << b << std::endl;
  std::cout << "c       " << c << std::endl;
  std::cout << "prev(f) " << prev(f) << std::endl;
  std::cout << "prev(a) " << prev(a) << std::endl;
  std::cout << "prev(b) " << prev(b) << std::endl;
  std::cout << "prev(c) " << prev(c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb       " << wb << std::endl;
  std::cout << "wc       " << wc << std::endl;
  std::cout << "prev(wb) " << prev(wb) << std::endl;
  std::cout << "prev(wc) " << prev(wc) << std::endl;
}
//! [snippet]
