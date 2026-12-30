//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check kolmmean",
              plf::scalar_real_types,
              tts::randoms(1, 1000),
              tts::randoms(1, 1.0e-20),
              tts::randoms(1, 1.0e-30),
              tts::randoms(1, 1.0e-35),
              tts::randoms(1, 1000),
              tts::randoms(0, 1.0e-20),
              tts::randoms(0, 1.0e-30),
              tts::randoms(1, 1.0e-35),
              tts::randoms(1, 1000),
              tts::randoms(0, 1.0e-20),
              tts::randoms(0, 1.0e-30),
              tts::randoms(1, 1.0e-35))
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
  using plf::kolmmean;
  auto f0 = plf::abs;
  auto am = []<typename... Ts>(Ts... e) { return (abs(e) + ...) / (sizeof...(Ts)); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a4, a5);
    pv_t pc = plf::poly<T>(a8, a9);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, pb), tts::mpfr_exec(am, pa, pb), 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, pb, pc), tts::mpfr_exec(am, pa, pb, pc), 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, a0, pa, pc), kolmmean(f0, f0, pv_t(a0), pa, pc), 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, a0, pc), kolmmean(f0, f0, pa, pv_t(a0), pc), 1.0);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a4, a5, a6);
    pv_t pc = plf::poly<T>(a8, a9, a10);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, pb), tts::mpfr_exec(am, pa, pb), 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, pb, pc), tts::mpfr_exec(am, pa, pb, pc), 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, a0, pa, pc), kolmmean(f0, f0, pv_t(a0), pa, pc), 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, a0, pc), kolmmean(f0, f0, pa, pv_t(a0), pc), 1.0);
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t pb = plf::poly<T>(a4, a5, a6, a7);
    pv_t pc = plf::poly<T>(a8, a9, a10, a11);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, pb), tts::mpfr_exec(am, pa, pb), 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, pb, pc), tts::mpfr_exec(am, pa, pb, pc), 1 * 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, a0, pa, pc), kolmmean(f0, f0, pv_t(a0), pa, pc), 1.0);
    TTS_ULP_EQUAL(kolmmean(f0, f0, pa, a0, pc), kolmmean(f0, f0, pa, pv_t(a0), pc), 1.0);
  }
};
