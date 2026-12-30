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
  using plf::fmod;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "fmod(f, f) " << fmod(f, f) << std::endl;
  std::cout << "fmod(a, a) " << fmod(a, a) << std::endl;
  std::cout << "fmod(b, b) " << fmod(b, b) << std::endl;
  std::cout << "fmod(c, c) " << fmod(c, c) << std::endl;
  std::cout << "fmod(a, f) " << fmod(a, f) << std::endl;
  std::cout << "fmod(b, a) " << fmod(b, a) << std::endl;
  std::cout << "fmod(c, b) " << fmod(c, b) << std::endl;
  std::cout << "fmod(f, a) " << fmod(f, a) << std::endl;
  std::cout << "fmod(a, b) " << fmod(a, b) << std::endl;
  std::cout << "fmod(b, c) " << fmod(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "fmod(wb, wb) " << fmod(wb, wb) << std::endl;
  std::cout << "fmod(wc, wc) " << fmod(wc, wc) << std::endl;
  std::cout << "fmod(wc, wb) " << fmod(wc, wb) << std::endl;
}
//! [snippet]
