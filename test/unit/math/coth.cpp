//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check coth ",
              plf::scalar_real_types,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::coth;
  auto mcoth = [](auto a) { return (mpfr::exp(a) + mpfr::exp(-a)) / (mpfr::exp(a) - mpfr::exp(-a)); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(coth(pa), tts::mpfr_exec(mcoth, pa), 0.5);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(coth(o), tts::mpfr_exec(mcoth, o), 0.5);
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as(pa)));
    TTS_EQUAL(plf::coth(z), inf);
    TTS_EQUAL(plf::coth(-z), -inf);
    TTS_EQUAL(coth(inf), o);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(coth(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(coth(minf), -o);
    for (pv_t i = pv_t(0.01); i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::coth(i), tts::mpfr_exec(mcoth, i), 2.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(coth(pa), tts::mpfr_exec(mcoth, pa), 2.0);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(coth(o), tts::mpfr_exec(mcoth, o), 0.5);
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as(pa)));
    TTS_EQUAL(plf::coth(z), inf);
    TTS_EQUAL(plf::coth(-z), -inf);
    TTS_EQUAL(coth(inf), o);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(coth(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(coth(minf), -o);
    for (pv_t i = pv_t(0.01); i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::coth(i), tts::mpfr_exec(mcoth, i), 2.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    TTS_ULP_EQUAL(coth(pa), tts::mpfr_exec(mcoth, pa), 1.0);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(coth(o), tts::mpfr_exec(mcoth, o), 0.5);
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as(pa)));
    TTS_EQUAL(plf::coth(z), inf);
    TTS_EQUAL(plf::coth(-z), -inf);
    TTS_EQUAL(coth(inf), o);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(coth(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(coth(minf), -o);
    for (pv_t i = pv_t(0.01); i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::coth(i), tts::mpfr_exec(mcoth, i), 1.0) << "i " << i << "\n";
    }
  }
};
