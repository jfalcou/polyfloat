//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check csch ",
              plf::scalar_real_types,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::csch;
  auto mcsch = [](auto a) { return 2 / (mpfr::exp(a) - mpfr::exp(-a)); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(csch(pa), tts::mpfr_exec(mcsch, pa), 1.0);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(csch(o), tts::mpfr_exec(mcsch, o), 0.5);
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(plf::csch(z), inf);
    TTS_EQUAL(plf::csch(-z), -inf);
    TTS_EQUAL(csch(inf), z);
    TTS_EQUAL(csch(-inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(csch(nan), nan);
    for (pv_t i = plf::eps(eve::as<pv_t>()); i < 80.0; i += pv_t(1.1))
    {
      TTS_ULP_EQUAL(plf::csch(i), tts::mpfr_exec(mcsch, i), 0.5) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(csch(pa), tts::mpfr_exec(mcsch, pa), 0.5);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(csch(o), tts::mpfr_exec(mcsch, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(plf::csch(z), inf);
    TTS_EQUAL(plf::csch(-z), -inf);
    TTS_EQUAL(csch(inf), z);
    TTS_EQUAL(csch(-inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(csch(nan), nan);
    for (pv_t i = plf::eps(eve::as<pv_t>()); i < 80.0; i += pv_t(1.1))
    {
      TTS_ULP_EQUAL(plf::csch(i), tts::mpfr_exec(mcsch, i), 0.75) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    TTS_ULP_EQUAL(csch(pa), tts::mpfr_exec(mcsch, pa), 0.5);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(csch(o), tts::mpfr_exec(mcsch, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(plf::csch(z), inf);
    TTS_EQUAL(plf::csch(-z), -inf);
    TTS_EQUAL(csch(inf), z);
    TTS_EQUAL(csch(-inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(csch(nan), nan);
    for (pv_t i = plf::eps(eve::as<pv_t>()); i < 80.0; i += pv_t(1.1))
    {
      TTS_ULP_EQUAL(plf::csch(i), tts::mpfr_exec(mcsch, i), 0.75) << "i " << i << "\n";
    }
  }
};
