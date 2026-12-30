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
  // Each expected value rounds sqrt(2) to nearest part by part, from mpmath at 600 bits.
  {
    using t1_t = double;
    using t2_t = plf::polyfloat<double, 2>;
    using t3_t = plf::polyfloat<double, 3>;

    std::cout << std::hexfloat << std::endl;
    std::cout << "expected 0x1.6a09e667f3bcdp+0" << std::endl;
    std::cout << "sqrt_2   " << plf::sqrt_2(eve::as(t1_t())) << std::endl;
    std::cout << "expected 0x1.6a09e667f3bcc908b2fb1366ea8p+0" << std::endl;
    std::cout << "sqrt_2   " << plf::sqrt_2(eve::as(t2_t())) << std::endl;
    std::cout << "expected 0x1.6a09e667f3bcc908b2fb1366ea957d3e3adec175p+0"
              << std::endl;
    std::cout << "sqrt_2   " << plf::sqrt_2(eve::as(t3_t())) << std::endl;
    std::cout << plf::sqr(plf::sqrt_2(eve::as(t1_t()))) << std::endl;
    std::cout << plf::sqr(plf::sqrt_2(eve::as(t2_t()))) << std::endl;
    std::cout << plf::sqr(plf::sqrt_2(eve::as(t3_t()))) << std::endl;
  }

  {
    using t1_t = float;
    using t2_t = plf::polyfloat<float, 2>;
    using t3_t = plf::polyfloat<float, 3>;

    std::cout << std::hexfloat << std::endl;
    std::cout << "expected 0x1.6a09e6p+0" << std::endl;
    std::cout << "sqrt_2   " << plf::sqrt_2(eve::as(t1_t())) << std::endl;
    std::cout << "expected 0x1.6a09e667f3bdp+0" << std::endl;
    std::cout << "sqrt_2   " << plf::sqrt_2(eve::as(t2_t())) << std::endl;
    std::cout << "expected 0x1.6a09e667f3bcc908b3p+0" << std::endl;
    std::cout << "sqrt_2   " << plf::sqrt_2(eve::as(t3_t())) << std::endl;
    std::cout << plf::sqr(plf::sqrt_2(eve::as(t1_t()))) << std::endl;
    std::cout << plf::sqr(plf::sqrt_2(eve::as(t2_t()))) << std::endl;
    std::cout << plf::sqr(plf::sqrt_2(eve::as(t3_t()))) << std::endl;
  }
}
//! [snippet]
