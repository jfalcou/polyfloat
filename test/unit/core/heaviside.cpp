//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check heaviside",
              plf::scalar_real_types,
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3, T const& a4, T const& a5)
{
  using mpfr::mpreal;
  using plf::heaviside;
  using plf::hi;
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    TTS_EQUAL(heaviside(pa), eve::heaviside(hi(pa)));
    TTS_EQUAL(heaviside(pa, pb), eve::heaviside(hi(pa - pb)));
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    TTS_EQUAL(heaviside(pa), eve::heaviside(hi(pa)));
    TTS_EQUAL(heaviside(pa, pb), eve::heaviside(hi(pa - pb)));
  }
};

TTS_CASE_TPL("Check heaviside on registers of reals of twice the native width", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T, 2 * eve::expected_width_v<T>>;
  wT a([](auto i, auto) { return T(i); });
  wT s(T(1));
  TTS_EXPR_IS(plf::heaviside(a, s), wT);
  TTS_EQUAL(plf::heaviside(a, s), wT([](auto i, auto) { return T(i > 1); }));
};
