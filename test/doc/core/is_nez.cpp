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
  // Both zeros are tested beside non-zero values.
  using plf::is_nez;
  auto f = 1.0;
  auto a = plf::poly(1.3, 0.0);
  auto b = plf::poly(1.0, 1.0e-300);
  auto c = plf::poly(1.0, 1.0e-10, 1.0e-300);
  std::cout << std::setprecision(48);
  std::cout << "f  " << f << std::endl;
  std::cout << "a  " << a << std::endl;
  std::cout << "b  " << b << std::endl;
  std::cout << "c  " << c << std::endl;
  using d2_t = plf::polyfloat<double, 2>;
  auto z = plf::zero(eve::as<d2_t>());
  std::cout << "z  " << z << std::endl;
  auto mz = plf::mzero(eve::as<d2_t>());
  std::cout << "mz  " << mz << std::endl;
  std::cout << "is_nez(f) = " << is_nez(f) << std::endl;
  std::cout << "is_nez(a) = " << is_nez(a) << std::endl;
  std::cout << "is_nez(b) = " << is_nez(b) << std::endl;
  std::cout << "is_nez(c) = " << is_nez(c) << std::endl;
  std::cout << "is_nez(z) = " << is_nez(z) << std::endl;
  std::cout << "is_nez(mz) = " << is_nez(mz) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_nez(wb) = " << is_nez(wb) << std::endl;
  std::cout << "is_nez(wc) = " << is_nez(wc) << std::endl;
}
//! [snippet]
