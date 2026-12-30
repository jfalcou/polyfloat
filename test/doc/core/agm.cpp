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
  // The value comes from mpmath at 600 bits, and each expected value rounds it to nearest part by part.
  std::cout << "1/agm(1, sqrt(2)) = "
               "0.834626841674073186281429732799046808993993013490347002449827"
            << std::endl;
  using plf::agm;
  {
    auto o = plf::poly(1.0, 0.0);
    auto sqt2 = plf::sqrt_2(eve::as(o));
    std::cout << std::setprecision(32);
    std::cout << "o    " << o << std::endl;
    std::cout << "sqt2 " << sqt2 << std::endl;
    std::cout << "1/agm(o, sqt2) " << 1.0f / agm(o, sqt2) << std::endl;
    std::cout << "expected       0.83462684167407318628142973279905" << std::endl;
  }
  {
    auto o = plf::poly(1.0, 0.0, 0.0);
    auto sqt2 = plf::sqrt_2(eve::as(o));
    std::cout << std::setprecision(48);
    std::cout << "o    " << o << std::endl;
    std::cout << "sqt2 " << sqt2 << std::endl;
    std::cout << "1/agm(o, sqt2) " << 1.0f / agm(o, sqt2) << std::endl;
    std::cout << "expected       0.83462684167407318628142973279904680899399301349"
              << std::endl;
  }
}
//! [snippet]
