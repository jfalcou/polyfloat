//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check exp10 ",
              plf::scalar_real_types,
              tts::randoms(-37, 37.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::exp10;
  auto mexp10 = [](auto a) { return mpfr::exp(mpfr::log(10) * a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(exp10(pa), tts::mpfr_exec(mexp10, pa), 0.5);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(exp10(o), tts::mpfr_exec(mexp10, o), 0.5);
    pv_t z(T(0), T(0));
    auto ez = plf::exp10(z);
    TTS_EQUAL(get<0>(ez), T(1));
    TTS_EQUAL(get<1>(ez), T(0));
    TTS_EQUAL(plf::exp10(z), o);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp10(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp10(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp10(minf), z);
    pv_t maxlog10p1(eve::maxlog10(eve::as<T>()) + 1);
    TTS_EQUAL(exp10[eve::pedantic](maxlog10p1), inf);
    auto ma = eve::maxlog10(eve::as<T>());
    auto mi = eve::minlog10(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(exp10[eve::pedantic](pa), tts::mpfr_exec(mexp10, pa), 1.0);
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(exp10(pa), tts::mpfr_exec(mexp10, pa), 0.5);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(exp10(o), tts::mpfr_exec(mexp10, o), 0.5);
    pv_t z(T(0), T(0), T(0));
    TTS_ULP_EQUAL(exp10(z), o, tts::epsprec<pv_t>());
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp10(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp10(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp10(minf), z);
    pv_t maxlogp1 = plf::poly<T>(eve::maxlog10(eve::as<T>()), T(1), T(0));
    TTS_EQUAL(exp10[eve::pedantic](maxlogp1), inf);
    auto ma = eve::maxlog10(eve::as<T>());
    auto mi = eve::minlog10(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(exp10(pa), tts::mpfr_exec(mexp10, pa), 1.0);
      TTS_ULP_EQUAL(exp10[eve::pedantic](pa), tts::mpfr_exec(mexp10, pa), 0.5);
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    TTS_ULP_EQUAL(exp10(pa), tts::mpfr_exec(mexp10, pa), 0.5);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(exp10(o), tts::mpfr_exec(mexp10, o), 0.5);
    pv_t z(T(0), T(0), T(0));
    TTS_ULP_EQUAL(exp10(z), o, tts::epsprec<pv_t>());
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp10(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp10(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp10(minf), z);
    pv_t maxlogp1 = plf::poly<T>(eve::maxlog10(eve::as<T>()), T(1), T(0));
    TTS_EQUAL(exp10[eve::pedantic](maxlogp1), inf);
    auto ma = eve::maxlog10(eve::as<T>());
    auto mi = eve::minlog10(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(exp10(pa), tts::mpfr_exec(mexp10, pa), 1.0);
      TTS_ULP_EQUAL(exp10[eve::pedantic](pa), tts::mpfr_exec(mexp10, pa), 0.5);
    }
  }
};
