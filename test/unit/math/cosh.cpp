//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check cosh ",
              plf::scalar_real_types,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::cosh;
  auto mcosh = [](auto a) { return (mpfr::exp(a) + mpfr::exp(-a)) / 2; };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(cosh(pa), tts::mpfr_exec(mcosh, pa), 1.0);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(cosh(o), tts::mpfr_exec(mcosh, o), 0.5);
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::cosh(z), o);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(cosh(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(cosh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(cosh(minf), inf);
    for (pv_t i = 0; i < 70; i += pv_t(1.0))
    {
      TTS_ULP_EQUAL(plf::cosh(i), tts::mpfr_exec(mcosh, i), 1.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(cosh(pa), tts::mpfr_exec(mcosh, pa), 10.0);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(cosh(o), tts::mpfr_exec(mcosh, o), 0.5);
    pv_t z(T(0), T(0), T(0));
    TTS_ULP_EQUAL(cosh(z), o, tts::epsprec<pv_t>());
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(cosh(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(cosh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(cosh(minf), inf);
    for (pv_t i = 0; i < 70; i += pv_t(1.0))
    {
      TTS_ULP_EQUAL(plf::cosh(i), tts::mpfr_exec(mcosh, i), 1.0) << "i " << i << "\n";
      TTS_ULP_EQUAL(plf::cosh[eve::pedantic](i), tts::mpfr_exec(mcosh, i), 1.0) << "i " << i << "\n";
    }
    {
      using pv_t = plf::polyfloat<T, 4>;
      pv_t pa = plf::poly<T>(a0, a1, a2, a3);
      TTS_ULP_EQUAL(cosh(pa), tts::mpfr_exec(mcosh, pa), 1.0);
      pv_t o(T(1), T(0), T(0));
      TTS_ULP_EQUAL(cosh(o), tts::mpfr_exec(mcosh, o), 0.5);
      pv_t z(T(0), T(0), T(0));
      TTS_ULP_EQUAL(cosh(z), o, tts::epsprec<pv_t>());
      pv_t inf(plf::inf(eve::as<pv_t>()));
      TTS_EQUAL(cosh(inf), inf);
      pv_t nan(plf::nan(eve::as<pv_t>()));
      TTS_IEEE_EQUAL(cosh(nan), nan);
      pv_t minf(plf::minf(eve::as<pv_t>()));
      TTS_EQUAL(cosh(minf), inf);
      for (pv_t i = 0; i < 70; i += pv_t(1.0))
      {
        TTS_ULP_EQUAL(plf::cosh(i), tts::mpfr_exec(mcosh, i), 2.0) << "i " << i << "\n";
      }
    }
  }
};
