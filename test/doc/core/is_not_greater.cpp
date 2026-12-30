//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <eve/wide.hpp>
#include <iostream>
#include <iomanip>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // Each pair compares values of the same or of different limb counts.
  using plf::is_not_greater;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "is_not_greater(f, f) = " << is_not_greater(f, f) << std::endl;
  std::cout << "is_not_greater(a, a) = " << is_not_greater(a, a) << std::endl;
  std::cout << "is_not_greater(b, b) = " << is_not_greater(b, b) << std::endl;
  std::cout << "is_not_greater(c, c) = " << is_not_greater(c, c) << std::endl;
  std::cout << "is_not_greater(a, f) = " << is_not_greater(a, f) << std::endl;
  std::cout << "is_not_greater(b, a) = " << is_not_greater(b, a) << std::endl;
  std::cout << "is_not_greater(c, b) = " << is_not_greater(c, b) << std::endl;
  std::cout << "is_not_greater(f, a) = " << is_not_greater(f, a) << std::endl;
  std::cout << "is_not_greater(a, b) = " << is_not_greater(a, b) << std::endl;
  std::cout << "is_not_greater(b, c) = " << is_not_greater(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_not_greater(wb, wb) = " << is_not_greater(wb, wb) << std::endl;
  std::cout << "is_not_greater(wc, wc) = " << is_not_greater(wc, wc) << std::endl;
  std::cout << "is_not_greater(wc, wb) = " << is_not_greater(wc, wb) << std::endl;
}
//! [snippet]
