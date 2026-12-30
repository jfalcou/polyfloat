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
  using plf::sum_of_squares;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  std::cout << "sum_of_squares(f, f) " << sum_of_squares(f, f) << std::endl;
  std::cout << "sum_of_squares(a, a) " << sum_of_squares(a, a) << std::endl;
  std::cout << "sum_of_squares(b, b) " << sum_of_squares(b, b) << std::endl;
  std::cout << "sum_of_squares(c, c) " << sum_of_squares(c, c) << std::endl;
  std::cout << "sum_of_squares(a, f) " << sum_of_squares(a, f) << std::endl;
  std::cout << "sum_of_squares(b, a) " << sum_of_squares(b, a) << std::endl;
  std::cout << "sum_of_squares(c, b) " << sum_of_squares(c, b) << std::endl;
  std::cout << "sum_of_squares(f, a) " << sum_of_squares(f, a) << std::endl;
  std::cout << "sum_of_squares(a, b) " << sum_of_squares(a, b) << std::endl;
  std::cout << "sum_of_squares(b, c) " << sum_of_squares(b, c) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "sum_of_squares(wb, wb) " << sum_of_squares(wb, wb) << std::endl;
  std::cout << "sum_of_squares(wc, wc) " << sum_of_squares(wc, wc) << std::endl;
  std::cout << "sum_of_squares(wc, wb) " << sum_of_squares(wc, wb) << std::endl;
  std::cout << "sum_of_squares(wc, wb, b) " << sum_of_squares(wb, wb, wb, b, c, 1)
            << std::endl;
}
//! [snippet]
