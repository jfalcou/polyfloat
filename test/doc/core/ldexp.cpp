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

auto myldexp(auto a, int n)
{
  return a * plf::exp2n(n, eve::as(a));
}

int main()
{
  std::cout << std::setprecision(48);
  using plf::ldexp;
  auto f = -1.0;
  auto a = plf::poly(-1.3, 0.0);
  auto b = plf::poly(1.0, -1.0e-300);
  auto c = plf::poly(-1.0, 1.0e-10, -1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "ldexp(f, 2) " << ldexp(f, 2) << std::endl;
  std::cout << "ldexp(a, 2) " << ldexp(a, 2) << std::endl;
  std::cout << "ldexp(b, 2) " << ldexp(b, 2) << std::endl;
  std::cout << "ldexp(c, 2) " << ldexp(c, 2) << std::endl;

  std::cout << "myldexp(f, 2) " << myldexp(f, 2) << std::endl;
  std::cout << "myldexp(a, 2) " << myldexp(a, 2) << std::endl;
  std::cout << "myldexp(b, 2) " << myldexp(b, 2) << std::endl;
  std::cout << "myldexp(c, 2) " << myldexp(c, 2) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb      " << wb << std::endl;
  std::cout << "wc      " << wc << std::endl;
  std::cout << "ldexp(wb) " << ldexp(wb, 2) << std::endl;
  std::cout << "ldexp(wc) " << ldexp(wc, 2) << std::endl;
}
//! [snippet]
