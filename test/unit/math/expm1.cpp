//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check expm1 ",
              plf::scalar_real_types,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::expm1;
  auto mexpm1 = [](auto a) { return mpfr::exp(a) - 1; };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.0);
    pv_t pb(T(0.1));
    TTS_ULP_EQUAL(expm1(pb), tts::mpfr_exec(mexpm1, pb), 0.5);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(expm1(o), tts::mpfr_exec(mexpm1, o), 0.75);
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::expm1(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(expm1(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(expm1(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(expm1(minf), -o);
    auto ma = eve::maxlog(eve::as<T>());
    auto mi = eve::minlog(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.0);
      TTS_ULP_EQUAL(expm1[eve::pedantic](pa), tts::mpfr_exec(mexpm1, pa), 0.5);
    }
    for (T i = T(0.35); i < T(1.1); i += T(0.01))
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.5);
      TTS_ULP_EQUAL(expm1[eve::pedantic](pa), tts::mpfr_exec(mexpm1, pa), 0.5); //TODO IMPROVE
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.0);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(expm1(o), tts::mpfr_exec(mexpm1, o), 1.0);
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::expm1(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(expm1(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(expm1(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(expm1(minf), -o);
    auto ma = eve::maxlog(eve::as<T>());
    auto mi = eve::minlog(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.0);
      TTS_ULP_EQUAL(expm1[eve::pedantic](pa), tts::mpfr_exec(mexpm1, pa), 0.5); //TODO IMPROVE
    }
    for (T i = T(0.35); i < T(1.1); i += T(0.01))
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.0);
      TTS_ULP_EQUAL(expm1[eve::pedantic](pa), tts::mpfr_exec(mexpm1, pa), 0.5); //TODO IMPROVE
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.0);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(expm1(o), tts::mpfr_exec(mexpm1, o), 1.0);
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::expm1(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(expm1(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(expm1(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(expm1(minf), -o);
    auto ma = eve::maxlog(eve::as<T>());
    auto mi = eve::minlog(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.0);
      TTS_ULP_EQUAL(expm1[eve::pedantic](pa), tts::mpfr_exec(mexpm1, pa), 0.5); //TODO IMPROVE
    }

    for (T i = T(0.35); i < T(1.1); i += T(0.01))
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(expm1(pa), tts::mpfr_exec(mexpm1, pa), 1.0);
      TTS_ULP_EQUAL(expm1[eve::pedantic](pa), tts::mpfr_exec(mexpm1, pa), 0.5); //TODO IMPROVE
    }
  }
};
