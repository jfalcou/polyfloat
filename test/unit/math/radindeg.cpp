//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check radindeg",
              plf::scalar_real_types,
              tts::randoms(-10.0, 10.0),
              tts::randoms(0.0, 1.0e-20),
              tts::randoms(0.0, 1.0e-30),
              tts::randoms(0.0, 1.0e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::radindeg;
  auto mradindeg = [](auto b) { return (180 / mpfr::const_pi()) * b; };
  {
    {
      using pv_t = plf::polyfloat<T, 2>;
      pv_t pa = plf::poly<T>(a0, a1);
      TTS_ULP_EQUAL(radindeg(pa), tts::mpfr_exec(mradindeg, pa), 1.0);
    }
    {
      using pv_t = plf::polyfloat<T, 3>;
      pv_t pa = plf::poly<T>(a0, a1, a2);
      TTS_ULP_EQUAL(radindeg(pa), tts::mpfr_exec(mradindeg, pa), 1.0);
    }
    {
      using pv_t = plf::polyfloat<T, 4>;
      pv_t pa = plf::poly<T>(a0, a1, a2, a3);
      TTS_ULP_EQUAL(radindeg(pa), tts::mpfr_exec(mradindeg, pa), 1.0);
    }
  }
};
