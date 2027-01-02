//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check exp2 ",
              plf::scalar_real_types,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::exp2;
  auto mexp2 = [](auto a) { return mpfr::exp(mpfr::log(2) * a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(exp2(pa), tts::mpfr_exec(mexp2, pa), 0.5);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(exp2(o), tts::mpfr_exec(mexp2, o), 0.5);
    pv_t z(T(0), T(0));
    auto ez = plf::exp2(z);
    TTS_EQUAL(get<0>(ez), T(1));
    TTS_EQUAL(get<1>(ez), T(0));
    TTS_EQUAL(plf::exp2(z), o);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp2(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp2(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp2(minf), z);
    pv_t maxlog2p1(plf::maxlog2(eve::as<pv_t>()) + 1);
    TTS_EQUAL(exp2(maxlog2p1), inf);
    auto ma = eve::maxlog2(eve::as<T>());
    auto mi = eve::minlog2(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      pa = plf::poly<T>(T(i), a1);
      TTS_ULP_EQUAL(exp2(pa), tts::mpfr_exec(mexp2, pa), 0.5);
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(exp2(pa), tts::mpfr_exec(mexp2, pa), 1.0);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(exp2(o), tts::mpfr_exec(mexp2, o), 0.5);
    pv_t z(T(0), T(0), T(0));
    TTS_ULP_EQUAL(exp2(z), o, tts::epsprec<pv_t>());
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp2(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp2(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp2(minf), z);
    pv_t maxlog2p1(plf::maxlog2(eve::as<pv_t>()) + 1);
    TTS_EQUAL(exp2(maxlog2p1), inf);
    auto ma = eve::maxlog2(eve::as<T>());
    auto mi = eve::minlog2(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      pa = plf::poly<T>(T(i), a1, a2);
      TTS_ULP_EQUAL(exp2(pa), tts::mpfr_exec(mexp2, pa), 0.5) << i << "\n";
    }
    {
      using pv_t = plf::polyfloat<T, 4>;
      pv_t pa = plf::poly<T>(a0, a1, a2, a3);
      TTS_ULP_EQUAL(exp2(pa), tts::mpfr_exec(mexp2, pa), 1.0);
      pv_t o(T(1), T(0), T(0));
      TTS_ULP_EQUAL(exp2(o), tts::mpfr_exec(mexp2, o), 0.5);
      pv_t z(T(0), T(0), T(0));
      TTS_ULP_EQUAL(exp2(z), o, tts::epsprec<pv_t>());
      pv_t inf(plf::inf(eve::as<pv_t>()));
      TTS_EQUAL(exp2(inf), inf);
      pv_t nan(plf::nan(eve::as<pv_t>()));
      TTS_IEEE_EQUAL(exp2(nan), nan);
      pv_t minf(plf::minf(eve::as<pv_t>()));
      TTS_EQUAL(exp2(minf), z);
      pv_t maxlog2p1(plf::maxlog2(eve::as<pv_t>()) + 1);
      TTS_EQUAL(exp2(maxlog2p1), inf);
      //      auto ma = eve::maxlog2(eve::as<T>());
      //       auto mi = eve::minlog2(eve::as<T>());
      for (T i = 0; i < 1; i += 1.0)
      {
        pa = plf::poly<T>(T(i), a1, a2, a3);
        TTS_ULP_EQUAL(exp2(pa), tts::mpfr_exec(mexp2, pa), 0.5) << i << "\n";
      }
    }
  }
};
