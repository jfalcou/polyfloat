#include <iomanip>
#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // A double, a polyfloat<double, 2>, and a polyfloat<double, 3> in one expression.
  double x = 0.1;
  auto y = plf::poly(1.0, 1.0e-20);
  auto z = plf::poly(1.0, 1.0e-20, 1.0e-40);

  auto r = x + y * z;

  std::cout << "x + y * z   = " << std::setprecision(48) << r << "\n";
  std::cout << "limbs count = " << plf::limbs_v<decltype(r)> << "\n";
}
