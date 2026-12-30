//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! [snippet]
#include <polyfloat/polyfloat.hpp>
#include <iostream>

int main()
{
  // The distance from 1 to 1 + eps in ulps, for each type.
  using plf::ulpdist;
  auto d1 = 1.0;
  auto d2 = plf::poly(1.0, 0.0);
  auto d3 = plf::poly(1.0, 0.0, 0.0);
  auto f1 = 1.0f;
  auto f2 = plf::poly(1.0f, 0.0f);
  auto f3 = plf::poly(1.0f, 0.0f, 0.0f);

  std::cout << "ulpdist(d1, d1 + eps) = " << ulpdist(d1, d1 + plf::eps(eve::as(d1)))
            << std::endl;
  std::cout << "ulpdist(d2, d2 + eps) = " << ulpdist(d2, d2 + plf::eps(eve::as(d2)))
            << std::endl;
  std::cout << "ulpdist(d3, d3 + eps) = " << ulpdist(d3, d3 + plf::eps(eve::as(d3)))
            << std::endl;
  std::cout << "ulpdist(f1, f1 + eps) = " << ulpdist(f1, f1 + plf::eps(eve::as(f1)))
            << std::endl;
  std::cout << "ulpdist(f2, f2 + eps) = " << ulpdist(f2, f2 + plf::eps(eve::as(f2)))
            << std::endl;
  std::cout << "ulpdist(f3, f3 + eps) = " << ulpdist(f3, f3 + plf::eps(eve::as(f3)))
            << std::endl;

  auto a = plf::poly(eve::wide(1.0, 2.0, 3.0, 4.0), 0.0);
  auto b = a + plf::eps(eve::as(a));
  std::cout << "ulpdist(a, b) = " << ulpdist(a, b) << std::endl;

  std::cout << "ulpdist(inf, inf) = "
            << ulpdist(plf::inf(eve::as(a)), plf::inf(eve::as(a))) << std::endl;
}
//! [snippet]
