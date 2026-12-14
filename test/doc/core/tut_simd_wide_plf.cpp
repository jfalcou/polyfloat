#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // A register of polyfloat<double, 2>, lane i holding -1 + i.
  auto x = plf::poly(eve::wide<double>([](auto i, auto) { return -1.0 + i; }), 0.0);

  std::cout << "size    = " << x.size() << "\n";
  std::cout << "x       = " << x << "\n";
  std::cout << "x * x   = " << x * x << "\n";
  std::cout << "sqrt(x) = " << plf::sqrt(x) << "\n";
}
