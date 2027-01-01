//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include <eve/wide.hpp>
#include <eve/module/math.hpp>
#include <iostream>
#include <iomanip>
#include <polyfloat/polyfloat.hpp>

template<typename T> // limbs_v<T> == 2
T ceil2(T x)
{
  auto [hi, lls] = plf::limbs(x);
  auto c0 = eve::ceil(hi);
  auto zero = eve::zero(eve::as(hi));
  auto frac = eve::is_not_equal(c0, hi); // hi non entier
  auto c1 = eve::if_else(frac, zero, eve::ceil(lls[0]));
  plf::_::fasttwoadd(c0, c1, c0, c1);
  return T(c0, c1);
}

template<typename Z> Z my_ceil(Z x)
{
  constexpr auto N = plf::limbs_v<Z>;
  auto [hi, lls] = plf::limbs(x);

  std::array<decltype(hi), N> xs; // all limbs in one array
  xs[0] = hi;
  for (unsigned i = 1; i < N; ++i) xs[i] = lls[i - 1];

  std::array<decltype(hi), N> d; // limbs kept before the first non-integer limb
  auto const zero = eve::zero(eve::as(hi));
  auto add = zero;                      // ceil of the first non-integer limb
  auto done = eve::false_(eve::as(hi)); // a non-integer limb has been met

  for (unsigned i = 0; i < N; ++i)
  {
    auto ci = eve::ceil(xs[i]);
    auto frac = (ci != xs[i]);                    // non-integer (also true for nan)
    auto first = eve::logical_andnot(frac, done); // first non-integer limb
    d[i] = eve::if_else(done || frac, zero, xs[i]);
    add = eve::if_else(first, ci, add);
    done = done || frac;
  }
  Z r = [&]<std::size_t... I>(std::index_sequence<I...>) {
    return Z(d[I]...);
  }(std::make_index_sequence<N>{});

  if (eve::any(done))
    plf::_::plus_equal(r, add); // skip when every limb is an integer in all lanes
  return r;
}

int main()
{
  auto a = plf::poly<double>(2.0e55, 10.5, 0.5e-300);
  auto ca = my_ceil(a);
  auto ca2 = ceil2(a);
  auto ca3 = plf::ceil(a);
  std::cout << std::hexfloat << plf::showlimbs << a << std::endl;
  std::cout << std::hexfloat << plf::showlimbs << ca << std::endl;
  std::cout << std::hexfloat << plf::showlimbs << ca2 << std::endl;
  std::cout << std::hexfloat << plf::showlimbs << ca3 << std::endl;
}
