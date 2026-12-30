//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check acsch ",
              plf::scalar_real_types,
              tts::randoms(-100.0, 100.0),
              tts::randoms(-1.e-20, 1.e-20),
              tts::randoms(-1.e-30, 1.e-30),
              tts::randoms(-1.e-35, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::acsch;
  auto macsch = [](auto b) {
    auto a = 1 / b;
    return mpfr::log(a + mpfr::sqrt(a * a + 1));
  };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t nan(plf::nan(eve::as<pv_t>()));
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(acsch(pa), tts::mpfr_exec(macsch, pa), 1.0);
    pv_t o(T(1), T(0));
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_ULP_EQUAL(acsch(o), tts::mpfr_exec(macsch, o), 1.0);
    TTS_IEEE_EQUAL(plf::acsch(z), inf);
    TTS_IEEE_EQUAL(plf::acsch(-z), -inf);
    TTS_IEEE_EQUAL(acsch(inf), z);
    TTS_IEEE_EQUAL(acsch(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acsch(minf), z);

    for (pv_t i = plf::eps(eve::as<pv_t>()); i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::acsch(i), tts::mpfr_exec(macsch, i), 1.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(acsch(pa), tts::mpfr_exec(macsch, pa), 1.0);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    pv_t o(T(1), T(0));
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_ULP_EQUAL(acsch(o), tts::mpfr_exec(macsch, o), 0.5);
    TTS_IEEE_EQUAL(plf::acsch(z), inf);
    TTS_IEEE_EQUAL(plf::acsch(-z), -inf);
    TTS_IEEE_EQUAL(acsch(inf), z);
    TTS_IEEE_EQUAL(acsch(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acsch(minf), z);
    for (pv_t i = 100 * plf::eps(eve::as<pv_t>()); i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::acsch(i), tts::mpfr_exec(macsch, i), 8.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    TTS_ULP_EQUAL(acsch(pa), tts::mpfr_exec(macsch, pa), 1.0);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    pv_t o(T(1), T(0));
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_ULP_EQUAL(acsch(o), tts::mpfr_exec(macsch, o), 0.5);
    TTS_IEEE_EQUAL(plf::acsch(z), inf);
    TTS_IEEE_EQUAL(plf::acsch(-z), -inf);
    TTS_IEEE_EQUAL(acsch(inf), z);
    TTS_IEEE_EQUAL(acsch(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acsch(minf), z);
    for (pv_t i = 100 * plf::eps(eve::as<pv_t>()); i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::acsch(i), tts::mpfr_exec(macsch, i), 8.0) << "i " << i << "\n";
    }
  }
};
