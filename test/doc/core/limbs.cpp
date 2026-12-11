#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // A real, values of two and three parts, and a register: the high part, then the array of the other parts.
  auto f = 1.0;
  plf::double_real_t<double> b(1.0, 0x1p-60);
  plf::triple_real_t<double> c(1.0, 0x1p-60, 0x1p-120);
  eve::wide<plf::polyfloat<double, 3>> wc(c);

  auto [hf, lf] = plf::limbs(f);
  std::cout << "f:  high part " << hf << ", number of other parts " << lf.size() << std::endl;

  auto [hb, lb] = plf::limbs(b);
  std::cout << "b:  high part " << hb << ", low part " << lb[0] << std::endl;

  auto [hc, lc] = plf::limbs(c);
  std::cout << "c:  high part " << hc << ", middle part " << lc[0] << ", low part " << lc[1] << std::endl;

  auto [hw, lw] = plf::limbs(wc);
  std::cout << "wc: high part " << hw << ", middle part " << lw[0] << ", low part " << lw[1] << std::endl;
}
