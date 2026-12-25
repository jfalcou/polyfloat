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
  // A negative value, both zeros, and NaN are tested beside positive values.
  using plf::is_ngez;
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
  auto m = -b;
  std::cout << "m  " << m << std::endl;
  auto z = plf::zero(eve::as<d2_t>());
  std::cout << "z  " << z << std::endl;
  auto mz = plf::mzero(eve::as<d2_t>());
  std::cout << "mz  " << mz << std::endl;
  auto n = plf::nan(eve::as<d2_t>());
  std::cout << "n  " << n << std::endl;
  std::cout << "is_ngez(f) = " << is_ngez(f) << std::endl;
  std::cout << "is_ngez(a) = " << is_ngez(a) << std::endl;
  std::cout << "is_ngez(b) = " << is_ngez(b) << std::endl;
  std::cout << "is_ngez(c) = " << is_ngez(c) << std::endl;
  std::cout << "is_ngez(m) = " << is_ngez(m) << std::endl;
  std::cout << "is_ngez(z) = " << is_ngez(z) << std::endl;
  std::cout << "is_ngez(mz) = " << is_ngez(mz) << std::endl;
  std::cout << "is_ngez(n) = " << is_ngez(n) << std::endl;

  auto wb = eve::wide(b);
  auto wc = eve::wide(c);
  std::cout << "wb          " << wb << std::endl;
  std::cout << "wc          " << wc << std::endl;
  std::cout << "is_ngez(wb) = " << is_ngez(wb) << std::endl;
  std::cout << "is_ngez(wc) = " << is_ngez(wc) << std::endl;
}
//! [snippet]
