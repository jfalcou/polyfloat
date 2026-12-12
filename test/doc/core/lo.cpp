#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // The low part of a real, of values of two and three parts, and of a register.
  auto f = 1.0;
  plf::double_real_t<double> b(1.0, 0x1p-60);
  plf::triple_real_t<double> c(1.0, 0x1p-60, 0x1p-120);
  eve::wide<plf::polyfloat<double, 3>> wc(c);

  std::cout << "lo(f)  = " << plf::lo(f) << std::endl;
  std::cout << "lo(b)  = " << plf::lo(b) << std::endl;
  std::cout << "lo(c)  = " << plf::lo(c) << std::endl;
  std::cout << "lo(wc) = " << plf::lo(wc) << std::endl;
}
