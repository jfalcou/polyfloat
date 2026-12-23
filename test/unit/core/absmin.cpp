//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check absmin two params",
              plf::scalar_real_types,
              tts::randoms(eve::valmin, eve::valmin),
              tts::randoms(eve::valmin, eve::valmin),
              tts::randoms(eve::valmin, eve::valmin),
              tts::randoms(eve::valmin, eve::valmin),
              tts::randoms(eve::valmin, eve::valmin),
              tts::randoms(eve::valmin, eve::valmin),
              tts::randoms(eve::valmin, eve::valmin),
              tts::randoms(eve::valmin, eve::valmin))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3, T const& a4, T const& a5, T const& a6, T const& a7)
{
  using mpfr::mpreal;
  using plf::abs;
  using plf::absmin;
  auto mabsmin = [](auto a, auto b) { return mpfr::abs(mpfr::min(a, b)); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    TTS_EQUAL(absmin(pa, pb), tts::mpfr_exec(mabsmin, pa, pb));
    TTS_EQUAL(absmin(pa, pb), plf::if_else(pa > pb, abs(pb), abs(pa)));
    TTS_EQUAL(absmin(a0, pa), absmin(pv_t(a0), pa));
    TTS_EQUAL(absmin(pa, a0), absmin(pa, pv_t(a0)));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(absmin(wpab, wpab), plf::abs(wpab), 0.5);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    TTS_EQUAL(absmin(pa, pb), tts::mpfr_exec(mabsmin, pa, pb));
    TTS_EQUAL(absmin(pa, pb), plf::if_else(pa > pb, abs(pb), abs(pa)));
    TTS_EQUAL(absmin(a0, pa), absmin(pv_t(a0), pa));
    TTS_EQUAL(absmin(pa, a0), absmin(pa, pv_t(a0)));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(absmin(wpab, wpab), plf::abs(wpab), 0.5);
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t pb = plf::poly<T>(a4, a5, a6, a7);
    TTS_EQUAL(absmin(pa, pb), tts::mpfr_exec(mabsmin, pa, pb));
    TTS_EQUAL(absmin(pa, pb), plf::if_else(pa < pb, abs(pb), abs(pa)));
    TTS_EQUAL(absmin(a0, pa), absmin(pv_t(a0), pa));
    TTS_EQUAL(absmin(pa, a0), absmin(pa, pv_t(a0)));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(absmin(wpab, wpab), plf::abs(wpab), 0.5);
  }
};
