//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

auto myldexp(auto a, int n)
{
  return a * plf::exp2n(n, eve::as(a));
}

TTS_CASE_WITH("Check ldexp",
              plf::scalar_real_types,
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::ldexp;
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    auto n = 2;
    TTS_EQUAL(ldexp(pa, n), pa * 4);
    TTS_EQUAL(ldexp(pa, n), myldexp(pa, n));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pa);
    TTS_RELATIVE_EQUAL(ldexp(wpab, n), wpab * 4, tts::epsprec<T>());
    TTS_RELATIVE_EQUAL(ldexp(wpab, n), myldexp(wpab, n), tts::epsprec<T>());
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    auto n = 2;
    TTS_EQUAL(ldexp(pa, n), pa * 4);
    TTS_EQUAL(ldexp(pa, n), myldexp(pa, n));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pa);
    TTS_RELATIVE_EQUAL(ldexp(wpab, n), wpab * 4, tts::epsprec<T>());
    TTS_RELATIVE_EQUAL(ldexp(wpab, n), myldexp(wpab, n), tts::epsprec<T>());
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    auto n = 2;
    TTS_EQUAL(ldexp(pa, n), pa * 4);
    TTS_EQUAL(ldexp(pa, n), myldexp(pa, n));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pa);
    TTS_RELATIVE_EQUAL(ldexp(wpab, n), wpab * 4, tts::epsprec<T>());
    TTS_RELATIVE_EQUAL(ldexp(wpab, n), myldexp(wpab, n), tts::epsprec<T>());
  }
};
