//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check harmean",
              plf::scalar_real_types,
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000),
              tts::randoms(1, 1000))
<typename T>(T const& a0,
             T const& a1,
             T const& a2,
             T const& a3,
             T const& a4,
             T const& a5,
             T const& a6,
             T const& a7,
             T const& a8,
             T const& a9,
             T const& a10,
             T const& a11)
{
  using mpfr::mpreal;
  using plf::harmmean;
  auto hm2 = [](auto e, auto f) { return 1 / ((1 / e + 1 / f) / 2); };
  auto hm3 = [](auto e, auto f, auto g) { return 1 / ((1 / e + 1 / f + 1 / g) / 3); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a4, a5);
    pv_t pc = plf::poly<T>(a8, a9);
    TTS_ULP_EQUAL(harmmean(pa, pb), tts::mpfr_exec(hm2, pa, pb), 1.0);
    TTS_ULP_EQUAL(harmmean(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), 1.0);
    TTS_ULP_EQUAL(harmmean(a0, pa, pc), harmmean(pv_t(a0), pa, pc), 1.0);
    TTS_ULP_EQUAL(harmmean(pa, a0, pc), harmmean(pa, pv_t(a0), pc), 1.0);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a4, a5, a6);
    pv_t pc = plf::poly<T>(a8, a9, a10);
    TTS_ULP_EQUAL(harmmean(pa, pb), tts::mpfr_exec(hm2, pa, pb), 1.0);
    TTS_ULP_EQUAL(harmmean(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), 1.0);
    TTS_ULP_EQUAL(harmmean(a0, pa, pc), harmmean(pv_t(a0), pa, pc), 1.0);
    TTS_ULP_EQUAL(harmmean(pa, a0, pc), harmmean(pa, pv_t(a0), pc), 1.0);
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t pb = plf::poly<T>(a4, a5, a6, a7);
    pv_t pc = plf::poly<T>(a8, a9, a10, a11);
    TTS_ULP_EQUAL(harmmean(pa, pb), tts::mpfr_exec(hm2, pa, pb), 1.0);
    TTS_ULP_EQUAL(harmmean(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), 1.0);
    TTS_ULP_EQUAL(harmmean(a0, pa, pc), harmmean(pv_t(a0), pa, pc), 1.0);
    TTS_ULP_EQUAL(harmmean(pa, a0, pc), harmmean(pa, pv_t(a0), pc), 1.0);
  }
};
