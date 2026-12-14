#include <polyfloat/polyfloat.hpp>
#include <iomanip>
#include <iostream>

int main()
{
  std::cout << std::hexfloat;

  // plf::poly normalizes the sum, the constructor keeps the parts as given
  auto p = plf::poly<double>(1.0, 1.0);
  auto q = plf::polyfloat<double, 2>(1.0, 1.0);
  std::cout << "poly       : " << get<0>(p) << " " << get<1>(p) << '\n';
  std::cout << "constructor: " << get<0>(q) << " " << get<1>(q) << '\n';

  auto t = plf::poly<double>(1.0, 0x1p-60, 0x1p-60);
  std::cout << "three parts: " << get<0>(t) << " " << get<1>(t) << " " << get<2>(t) << '\n';

  auto w = plf::poly<eve::wide<double, 2>>(eve::wide<double, 2>{1.0, 3.0}, 1.0);
  std::cout << "register   : " << get<0>(w) << " " << get<1>(w) << '\n';

  auto d = plf::poly(eve::wide<double, 2>{1.0, 3.0}, 1);
  std::cout << "deduced    : " << get<0>(d) << " " << get<1>(d) << '\n';
}
