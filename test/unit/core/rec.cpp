//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check rec",
              plf::scalar_real_types,
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::rec;
  auto mrec = [](auto b) { return 1 / b; };
  {
    {
      using pv_t = plf::polyfloat<T, 2>;
      pv_t pa = plf::poly(a0, a1);
      pv_t rpa = plf::rec(pa);
      TTS_RELATIVE_EQUAL(rpa, tts::mpfr_exec(mrec, pa), tts::epsprec<pv_t>());
      TTS_ULP_EQUAL(rpa, tts::mpfr_exec(mrec, pa), 0.5);
      pv_t inf(plf::inf(eve::as(pa)));
      TTS_EQUAL(plf::rec(inf), pv_t(0));
      TTS_EQUAL(plf::rec(plf::zero(eve::as(pa))), inf);
      TTS_EQUAL(plf::rec(plf::mzero(eve::as(pa))), -inf);
      TTS_EQUAL(plf::rec(inf), plf::zero(eve::as(pa)));
      for (T i = 1; i < 100; i += 1.0)
      {
        pv_t pa(i);
        TTS_ULP_EQUAL(rec(pa), tts::mpfr_exec(mrec, pa), 1.0);
        TTS_ULP_EQUAL(rec(rec(pa)), pa, 1.0);
      }
    }
    {
      using pv_t = plf::polyfloat<T, 3>;
      pv_t pa = plf::poly(a0, a1, a2);
      pv_t rpa = plf::rec(pa);
      TTS_RELATIVE_EQUAL(rpa, tts::mpfr_exec(mrec, pa), tts::epsprec<pv_t>());
      TTS_ULP_EQUAL(rpa, tts::mpfr_exec(mrec, pa), 0.5);
      pv_t inf(plf::inf(eve::as(pa)));
      TTS_EQUAL(plf::rec(inf), pv_t(0));
      TTS_EQUAL(plf::rec(plf::zero(eve::as(pa))), inf);
      TTS_EQUAL(plf::rec(plf::mzero(eve::as(pa))), -inf);
      TTS_EQUAL(plf::rec(inf), plf::zero(eve::as(pa)));
      for (T i = 1; i < 100; i += 1.0)
      {
        pv_t pa(i);
        TTS_ULP_EQUAL(rec(pa), tts::mpfr_exec(mrec, pa), 1.0);
        TTS_ULP_EQUAL(rec(rec(pa)), pa, 1.0);
      }
    }
    {
      using pv_t = plf::polyfloat<T, 4>;
      pv_t pa = plf::poly(a0, a1, a2, a3);
      pv_t rpa = plf::rec(pa);
      TTS_RELATIVE_EQUAL(rpa, tts::mpfr_exec(mrec, pa), tts::epsprec<pv_t>());
      TTS_ULP_EQUAL(rpa, tts::mpfr_exec(mrec, pa), 0.5);
      pv_t inf(plf::inf(eve::as(pa)));
      TTS_EQUAL(plf::rec(inf), pv_t(0));
      TTS_EQUAL(plf::rec(plf::zero(eve::as(pa))), inf);
      TTS_EQUAL(plf::rec(plf::mzero(eve::as(pa))), -inf);
      TTS_EQUAL(plf::rec(inf), plf::zero(eve::as(pa)));
      for (T i = 1; i < 100; i += 1.0)
      {
        pv_t pa(i);
        TTS_ULP_EQUAL(rec(pa), tts::mpfr_exec(mrec, pa), 1.0);
        TTS_ULP_EQUAL(rec(rec(pa)), pa, 1.0);
      }
    }
  }
};
