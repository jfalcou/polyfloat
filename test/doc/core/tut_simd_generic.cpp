#include <iomanip>
#include <iostream>
#include <polyfloat/polyfloat.hpp>

// One body for a scalar or a register, of any limbs count.
auto energy(auto z)
{
  return plf::sqr(z) + plf::exp(z);
}

int main()
{
  auto x1 = 1.0;
  auto x2 = plf::poly(x1, 0.0);
  auto x3 = plf::poly(x1, 0.0, 0.0);

  std::cout << std::setprecision(16) << "energy(x1) = " << energy(x1) << "\n";
  std::cout << std::setprecision(32) << "energy(x2) = " << energy(x2) << "\n";
  std::cout << std::setprecision(48) << "energy(x3) = " << energy(x3) << "\n";

  eve::wide<double> w1 = [](auto i, auto) { return 1.0 + i; };
  auto w2 = plf::poly(w1, 0.0);
  auto w3 = plf::poly(w1, 0.0, 0.0);

  std::cout << std::setprecision(16) << "energy(w1) = " << energy(w1) << "\n";
  std::cout << std::setprecision(32) << "energy(w2) = " << energy(w2) << "\n";
  std::cout << std::setprecision(48) << "energy(w3) = " << energy(w3) << "\n";
}
