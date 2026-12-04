#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // 1 + 1e-20 rounds to 1 in double. y keeps the double nearest 1e-20 as a part,
  // and z keeps the doubles nearest 1e-20 and 1e-40.
  double x = 0.5;
  plf::double_real_t<double> y(1.0, 1.0e-20);
  plf::triple_real_t<double> z(1.0, 1.0e-20, 1.0e-40);

  auto r = x + y * z;

  std::cout << plf::showparts << "x + y * z   = " << r << "\n";
  std::cout << "limbs count = " << plf::limbs_v<decltype(r)> << "\n";
  std::cout << "r / 3       = " << r / 3 << "\n";
}
