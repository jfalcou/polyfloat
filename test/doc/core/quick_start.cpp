#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // eps is the machine epsilon of double. z is 1 + eps/2, a number that rounds to 1 in double.
  auto z = plf::triple_real_t<double>(1.0, eve::eps(eve::as<double>()) / 2);

  std::cout << "z        = " << z << "\n";
  std::cout << "|z|      = " << plf::abs(z) << "\n";
  std::cout << "log(z)   = " << plf::log(z) << "\n";
  std::cout << "sqrt(-z) = " << plf::sqrt(-z) << "\n";
}
