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
  // The divisor is smaller than the dividend, of the same or of a lower limb count.
  using plf::remainder;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "remainder(a, f) = " << remainder(a, f) << std::endl;
  std::cout << "remainder(c, b) = " << remainder(c, b) << std::endl;
  std::cout << "remainder(plf::poly(7.5, 0.0), f) = "
            << remainder(plf::poly(7.5, 0.0), f) << std::endl;
  std::cout << "remainder(-a, b) = " << remainder(-a, b) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "remainder(wb, wb) = " << remainder(wb, wb) << std::endl;
  std::cout << "remainder(wc, wc) = " << remainder(wc, wc) << std::endl;
  std::cout << "remainder(wc, wb) = " << remainder(wc, wb) << std::endl;
}
//! [snippet]
