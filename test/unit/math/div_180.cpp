//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check div_180",
              plf::scalar_real_types,
              tts::randoms(-10.0, 10.0),
              tts::randoms(0.0, 1.0e-20),
              tts::randoms(0.0, 1.0e-30),
              tts::randoms(0.0, 1.0e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using plf::div_180;
  auto mdiv_180 = [](auto b) { return b / 180; };
  {
    {
      using pv_t = plf::polyfloat<T, 2>;
      pv_t pa = plf::poly<T>(a0, a1);
      TTS_ULP_EQUAL(div_180(pa), tts::mpfr_exec(mdiv_180, pa), 0.5);
      for (pv_t i = 1; i < 1000; i += pv_t(1.0))
      {
        auto ii = plf::rec(i);
        TTS_ULP_EQUAL(plf::div_180(ii), tts::mpfr_exec(mdiv_180, ii), 0.5) << "ii " << ii << "\n";
        TTS_ULP_EQUAL(plf::div_180(i), tts::mpfr_exec(mdiv_180, i), 0.5) << "ii " << ii << "\n";
      }
    }
    {
      using pv_t = plf::polyfloat<T, 3>;
      pv_t pa = plf::poly<T>(a0, a1, a2);
      TTS_ULP_EQUAL(div_180(pa), tts::mpfr_exec(mdiv_180, pa), 0.5);
      for (pv_t i = 1; i < 1000; i += pv_t(1.0))
      {
        auto ii = plf::rec(i);
        TTS_ULP_EQUAL(plf::div_180(ii), tts::mpfr_exec(mdiv_180, ii), 0.5) << "ii " << ii << "\n";
        TTS_ULP_EQUAL(plf::div_180(i), tts::mpfr_exec(mdiv_180, i), 0.5) << "ii " << ii << "\n";
      }
    }
    {
      using pv_t = plf::polyfloat<T, 4>;
      pv_t pa = plf::poly<T>(a0, a1, a2, a3);
      TTS_ULP_EQUAL(div_180(pa), tts::mpfr_exec(mdiv_180, pa), 0.5);
      for (pv_t i = 1; i < 1000; i += pv_t(1.0))
      {
        auto ii = plf::rec(i);
        TTS_ULP_EQUAL(plf::div_180(ii), tts::mpfr_exec(mdiv_180, ii), 0.5) << "ii " << ii << "\n";
        TTS_ULP_EQUAL(plf::div_180(i), tts::mpfr_exec(mdiv_180, i), 0.5) << "ii " << ii << "\n";
      }
    }
  }
};
