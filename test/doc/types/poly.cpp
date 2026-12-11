#include <polyfloat/polyfloat.hpp>
#include <iomanip>
#include <iostream>

int main()
{
  std::cout << std::hexfloat;

  // plf::poly normalizes the sum, the constructor keeps the parts as given
  auto p = plf::poly<double>(1.0, 1.0);
  plf::polyfloat<double, 2> q(1.0, 1.0);
  std::cout << "poly       : " << plf::hi(p) << " " << plf::lo(p) << '\n';
  std::cout << "constructor: " << plf::hi(q) << " " << plf::lo(q) << '\n';

  auto t = plf::poly<double>(1.0, 0x1p-60, 0x1p-60);
  std::cout << "three parts: " << plf::hi(t) << " " << plf::md(t) << " " << plf::lo(t) << '\n';

  auto w = plf::poly<eve::wide<double, 2>>(eve::wide<double, 2>{1.0, 3.0}, 1.0);
  std::cout << "register   : " << plf::hi(w) << " " << plf::lo(w) << '\n';

  auto d = plf::poly(eve::wide<double, 2>{1.0, 3.0}, 1);
  std::cout << "deduced    : " << plf::hi(d) << " " << plf::lo(d) << '\n';
}
