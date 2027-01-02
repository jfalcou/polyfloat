//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_TPL("Check plf::hi", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T>;
  T a = 1.3;
  T m = eve::eps(eve::as<T>()) / 8;
  plf::polyfloat<T, 2> p2(T(1), m);
  plf::polyfloat<T, 3> p3(T(1), m, m * m / 8);
  eve::wide<plf::polyfloat<T, 3>> w3(p3);

  TTS_EXPR_IS(plf::hi(a), T);
  TTS_EXPR_IS(plf::hi(wT(a)), wT);
  TTS_EXPR_IS(plf::hi(3), int);
  TTS_EXPR_IS(plf::hi(p2), T);
  TTS_EXPR_IS(plf::hi(w3), wT);

  TTS_EQUAL(plf::hi(a), a);
  TTS_EQUAL(plf::hi(wT(a)), wT(a));
  TTS_EQUAL(plf::hi(p2), get<0>(p2));
  TTS_EQUAL(plf::hi(p3), get<0>(p3));
  TTS_EQUAL(plf::hi(w3), get<0>(w3));
};

TTS_CASE_TPL("Check plf::lo", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T>;
  T a = 1.3;
  T m = eve::eps(eve::as<T>()) / 8;
  plf::polyfloat<T, 2> p2(T(1), m);
  plf::polyfloat<T, 3> p3(T(1), m, m * m / 8);
  eve::wide<plf::polyfloat<T, 2>> w2(p2);
  eve::wide<plf::polyfloat<T, 3>> w3(p3);

  TTS_EXPR_IS(plf::lo(a), T);
  TTS_EXPR_IS(plf::lo(wT(a)), wT);
  TTS_EXPR_IS(plf::lo(3), int);
  TTS_EXPR_IS(plf::lo(p2), T);
  TTS_EXPR_IS(plf::lo(p3), T);
  TTS_EXPR_IS(plf::lo(w2), wT);
  TTS_EXPR_IS(plf::lo(w3), wT);

  TTS_EQUAL(plf::lo(a), T(0));
  TTS_EQUAL(plf::lo(wT(a)), wT(0));
  TTS_EQUAL(plf::lo(3), 0);
  TTS_EQUAL(plf::lo(p2), get<1>(p2));
  TTS_EQUAL(plf::lo(p3), get<2>(p3));
  TTS_EQUAL(plf::lo(w2), get<1>(w2));
  TTS_EQUAL(plf::lo(w3), get<2>(w3));
};

TTS_CASE_TPL("Check plf::limbs of a real", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T>;
  using parts_t = kumi::tuple<T, std::array<T, 0>>;
  using wparts_t = kumi::tuple<wT, std::array<wT, 0>>;
  using iparts_t = kumi::tuple<int, std::array<int, 0>>;
  T a = 1.3;
  wT wa(a);

  TTS_EXPR_IS(plf::limbs(a), parts_t);
  TTS_EXPR_IS(plf::limbs(wa), wparts_t);
  TTS_EXPR_IS(plf::limbs(3), iparts_t);
  TTS_EQUAL(get<0>(plf::limbs(a)), a);
  TTS_EQUAL(get<0>(plf::limbs(wa)), wa);
};

TTS_CASE_TPL("Check plf::limbs of values of two and three parts", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T>;
  using parts2_t = kumi::tuple<T, std::array<T, 1>>;
  using parts3_t = kumi::tuple<T, std::array<T, 2>>;
  using wparts2_t = kumi::tuple<wT, std::array<wT, 1>>;
  using wparts3_t = kumi::tuple<wT, std::array<wT, 2>>;
  T m = eve::eps(eve::as<T>()) / 8;
  plf::polyfloat<T, 2> p2(T(1), m);
  plf::polyfloat<T, 3> p3(T(1), m, m * m / 8);
  eve::wide<plf::polyfloat<T, 2>> w2(p2);
  eve::wide<plf::polyfloat<T, 3>> w3(p3);

  TTS_EXPR_IS(plf::limbs(p2), parts2_t);
  TTS_EXPR_IS(plf::limbs(p3), parts3_t);
  TTS_EXPR_IS(plf::limbs(w2), wparts2_t);
  TTS_EXPR_IS(plf::limbs(w3), wparts3_t);

  auto [h2, l2] = plf::limbs(p2);
  TTS_EQUAL(h2, get<0>(p2));
  TTS_EQUAL(l2[0], get<1>(p2));

  auto [h3, l3] = plf::limbs(p3);
  TTS_EQUAL(h3, get<0>(p3));
  TTS_EQUAL(l3[0], get<1>(p3));
  TTS_EQUAL(l3[1], get<2>(p3));

  auto [wh2, wl2] = plf::limbs(w2);
  TTS_EQUAL(wh2, get<0>(w2));
  TTS_EQUAL(wl2[0], get<1>(w2));

  auto [wh3, wl3] = plf::limbs(w3);
  TTS_EQUAL(wh3, get<0>(w3));
  TTS_EQUAL(wl3[0], get<1>(w3));
  TTS_EQUAL(wl3[1], get<2>(w3));
};

TTS_CASE_TPL("Check plf::lower_limbs", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T>;
  using none_t = std::array<T, 0>;
  using wnone_t = std::array<wT, 0>;
  using inone_t = std::array<int, 0>;
  using one_t = std::array<T, 1>;
  using two_t = std::array<T, 2>;
  using wone_t = std::array<wT, 1>;
  using wtwo_t = std::array<wT, 2>;
  T a = 1.3;
  T m = eve::eps(eve::as<T>()) / 8;
  plf::polyfloat<T, 2> p2(T(1), m);
  plf::polyfloat<T, 3> p3(T(1), m, m * m / 8);
  eve::wide<plf::polyfloat<T, 2>> w2(p2);
  eve::wide<plf::polyfloat<T, 3>> w3(p3);

  TTS_EXPR_IS(plf::lower_limbs(a), none_t);
  TTS_EXPR_IS(plf::lower_limbs(wT(a)), wnone_t);
  TTS_EXPR_IS(plf::lower_limbs(3), inone_t);
  TTS_EXPR_IS(plf::lower_limbs(p2), one_t);
  TTS_EXPR_IS(plf::lower_limbs(p3), two_t);
  TTS_EXPR_IS(plf::lower_limbs(w2), wone_t);
  TTS_EXPR_IS(plf::lower_limbs(w3), wtwo_t);

  TTS_EQUAL(plf::lower_limbs(p2)[0], get<1>(p2));
  TTS_EQUAL(plf::lower_limbs(p3)[0], get<1>(p3));
  TTS_EQUAL(plf::lower_limbs(p3)[1], get<2>(p3));
  TTS_EQUAL(plf::lower_limbs(w2)[0], get<1>(w2));
  TTS_EQUAL(plf::lower_limbs(w3)[0], get<1>(w3));
  TTS_EQUAL(plf::lower_limbs(w3)[1], get<2>(w3));
};

TTS_CASE_TPL("plf::a_limbs returns the parts from the high part to the low part", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T>;
  T a = 1.3;
  T m = eve::eps(eve::as<T>()) / 8;
  plf::polyfloat<T, 2> p2(T(1), m);
  plf::polyfloat<T, 3> p3(T(1), m, m * m / 8);
  eve::wide<plf::polyfloat<T, 3>> w3(p3);

  TTS_EXPR_IS(plf::a_limbs(a), (std::array<T, 1>));
  TTS_EXPR_IS(plf::a_limbs(p2), (std::array<T, 2>));
  TTS_EXPR_IS(plf::a_limbs(p3), (std::array<T, 3>));
  TTS_EXPR_IS(plf::a_limbs(w3), (std::array<wT, 3>));

  TTS_EQUAL(plf::a_limbs(a)[0], a);
  TTS_EQUAL(plf::a_limbs(p2)[0], get<0>(p2));
  TTS_EQUAL(plf::a_limbs(p2)[1], get<1>(p2));
  TTS_EQUAL(plf::a_limbs(p3)[0], get<0>(p3));
  TTS_EQUAL(plf::a_limbs(p3)[1], get<1>(p3));
  TTS_EQUAL(plf::a_limbs(p3)[2], get<2>(p3));
  TTS_EQUAL(plf::a_limbs(w3)[0], get<0>(w3));
  TTS_EQUAL(plf::a_limbs(w3)[1], get<1>(w3));
  TTS_EQUAL(plf::a_limbs(w3)[2], get<2>(w3));
};
