//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH(
  "Check acosh ", plf::scalar_real_types, tts::randoms(0, 1), tts::randoms(0.0, 1.e-20), tts::randoms(0.0, 1.e-30))
<typename T>(T const& a0, T const& a1, T const& a2)
{
  using mpfr::mpreal;
  using plf::acos;
  auto macos = [](auto a) { return mpfr::acos(a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa(a0, a1);
    TTS_ULP_EQUAL(acos(pa), tts::mpfr_exec(macos, pa), 0.5) << "pa " << pa << "\n";
    pv_t o(T(0.625), T(0));
    TTS_ULP_EQUAL(acos(o), tts::mpfr_exec(macos, o), 0.5);
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::acos(z), plf::pio_2(eve::as(z)));

    for (pv_t i = 0; i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::acos(i), tts::mpfr_exec(macos, i), 0.5) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa(a0, a1, a2);
    TTS_ULP_EQUAL(acos(pa), tts::mpfr_exec(macos, pa), 0.5) << "pa " << pa << "\n";
    pv_t o(T(0.625), T(0));
    TTS_ULP_EQUAL(acos(o), tts::mpfr_exec(macos, o), 0.5);
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::acos(z), plf::pio_2(eve::as(z)));

    for (pv_t i = 0; i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::acos(i), tts::mpfr_exec(macos, i), 0.5) << "i " << i << "\n";
    }
  }
};
