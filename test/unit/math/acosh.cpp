//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check acosh ",
              plf::scalar_real_types,
              tts::randoms(1.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::acosh;
  auto macosh = [](auto a) { return mpfr::log(a + mpfr::sqrt(a * a - 1)); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t nan(plf::nan(eve::as<pv_t>()));
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(acosh(pa), tts::mpfr_exec(macosh, pa), 1.0);
    for (double i = 1.01; i < 1000.0; i += 10.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(acosh(pa), tts::mpfr_exec(macosh, pa), 1.0);
    }
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(acosh(o), tts::mpfr_exec(macosh, o), 1.0);
    pv_t oe = plf::inc(plf::eps(eve::as(o)));

    TTS_ULP_EQUAL(acosh(oe), tts::mpfr_exec(macosh, oe), 1.0);
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::acosh(z), nan);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(acosh(inf), inf);
    TTS_IEEE_EQUAL(acosh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acosh(minf), nan);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_ULP_EQUAL(acosh(pa), tts::mpfr_exec(macosh, pa), 1.0);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(acosh(o), tts::mpfr_exec(macosh, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    TTS_IEEE_EQUAL(acosh(z), nan);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(acosh(inf), inf);
    TTS_IEEE_EQUAL(acosh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acosh(minf), nan);
    for (double i = 1.01; i < 1000.0; i += 10.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(acosh(pa), tts::mpfr_exec(macosh, pa), 1.0);
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_ULP_EQUAL(acosh(pa), tts::mpfr_exec(macosh, pa), 1.0);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(acosh(o), tts::mpfr_exec(macosh, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    TTS_IEEE_EQUAL(acosh(z), nan);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(acosh(inf), inf);
    TTS_IEEE_EQUAL(acosh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acosh(minf), nan);
    for (double i = 1.01; i < 1000.0; i += 10.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(acosh(pa), tts::mpfr_exec(macosh, pa), 1.0);
    }
  }
};
