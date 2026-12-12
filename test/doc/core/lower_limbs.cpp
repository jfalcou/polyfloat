#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // The lower limbs of a real, of values of two and three parts, and of a register.
  auto f = 1.0;
  plf::double_real_t<double> b(1.0, 0x1p-60);
  plf::triple_real_t<double> c(1.0, 0x1p-60, 0x1p-120);
  eve::wide<plf::polyfloat<double, 3>> wc(c);

  auto lf = plf::lower_limbs(f);
  std::cout << "f:  number of lower limbs " << lf.size() << std::endl;

  auto lb = plf::lower_limbs(b);
  std::cout << "b:  low part " << lb[0] << std::endl;

  auto lc = plf::lower_limbs(c);
  std::cout << "c:  middle part " << lc[0] << ", low part " << lc[1] << std::endl;

  auto lw = plf::lower_limbs(wc);
  std::cout << "wc: middle part " << lw[0] << ", low part " << lw[1] << std::endl;
}
