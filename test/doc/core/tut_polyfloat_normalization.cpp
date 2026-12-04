#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // The second argument is larger than the first, and the constructor normalizes the pair.
  auto z = plf::double_real_t<double>(2.123456e49, 2.4527e51);

  std::cout << plf::showparts;

  std::cout << "z                = " << z << "\n";
  std::cout << "is_normalized(z) = " << plf::is_normalized(z) << "\n";
}
