//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include <polyfloat/polyfloat.hpp>
#include <iostream>

int main()
{
  // The unit in the last place of 1, in each type.
  using plf::ulp;
  auto d1 = 1.0;
  auto d2 = plf::poly(1.0, 0.0);
  auto d3 = plf::poly(1.0, 0.0, 0.0);
  auto f1 = 1.0f;
  auto f2 = plf::poly(1.0f, 0.0f);
  auto f3 = plf::poly(1.0f, 0.0f, 0.0f);

  std::cout << std::hexfloat;
  std::cout << "ulp(d1) = " << ulp(d1) << std::endl;
  std::cout << "ulp(d2) = " << ulp(d2) << std::endl;
  std::cout << "ulp(d3) = " << ulp(d3) << std::endl;
  std::cout << "ulp(f1) = " << ulp(f1) << std::endl;
  std::cout << "ulp(f2) = " << ulp(f2) << std::endl;
  std::cout << "ulp(f3) = " << ulp(f3) << std::endl;

  auto a = plf::poly(eve::wide(1.0, 2.0, 3.0, 4.0), 0.0);
  std::cout << "ulp(a) = " << ulp(a) << std::endl;
}
