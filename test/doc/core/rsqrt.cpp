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
  using plf::rsqrt;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, -1.0e-300);
  auto c = plf::poly(2.0, 1.0e-10, -1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "rsqrt(f) " << rsqrt(f) << std::endl;
  std::cout << "rsqrt(a) " << rsqrt(a) << std::endl;
  std::cout << "rsqrt(b) " << rsqrt(b) << std::endl;
  std::cout << "rsqrt(c) " << rsqrt(c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "rsqrt(wb) " << rsqrt(wb) << std::endl;
  std::cout << "rsqrt(wc) " << rsqrt(wc) << std::endl;
  auto vlm = plf::valmax(eve::as(a));
  auto zz = plf::rsqrt(vlm);
  std::cout << "rsqrt(valmax) " << zz << std::endl;
}
//! [snippet]
