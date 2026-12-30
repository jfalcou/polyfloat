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
  // plf::poly normalizes its arguments, and a constructor takes them as the parts, normalized or not.
  using plf::is_normalized;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  auto r = plf::polyfloat<double, 2>(1.0e-10, 1.0);
  std::cout << "r  " << r << std::endl;
  std::cout << "is_normalized(f) = " << is_normalized(f) << std::endl;
  std::cout << "is_normalized(a) = " << is_normalized(a) << std::endl;
  std::cout << "is_normalized(b) = " << is_normalized(b) << std::endl;
  std::cout << "is_normalized(c) = " << is_normalized(c) << std::endl;
  std::cout << "is_normalized(r) = " << is_normalized(r) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb           " << wb << std::endl;
  std::cout << "wc           " << wc << std::endl;
  std::cout << "is_normalized(wb) = " << is_normalized(wb) << std::endl;
  std::cout << "is_normalized(wc) = " << is_normalized(wc) << std::endl;

  auto n1 = plf::poly(eve::nan(eve::as<double>()), 0.0);
  auto n2 = plf::polyfloat<double, 2>(eve::nan(eve::as<double>()),
                                      eve::nan(eve::as<double>()));
  std::cout << plf::showlimbs << "n1  " << n1 << std::endl;
  std::cout << "n2  " << n2 << std::endl;
  std::cout << "is_normalized(n1) = " << is_normalized(n1) << std::endl;
  std::cout << "is_normalized(n2) = " << is_normalized(n2) << std::endl;
}
//! [snippet]
