//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check atanh ",
              plf::scalar_real_types,
              tts::randoms(0.0, 1.0),
              tts::randoms(-1.e-20, 0.0),
              tts::randoms(-1.e-30, 0.0),
              tts::randoms(-1.e-35, 0.0))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::atanh;
  auto matanh = [](auto a) { return mpfr::log((a + 1) / (1 - a)) / 2; };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t nan(plf::nan(eve::as<pv_t>()));
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(atanh(pa), tts::mpfr_exec(matanh, pa), 1.0);
    pv_t o(T(1), T(0));
    TTS_EQUAL(atanh(o), plf::inf(eve::as(pa)));
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::atanh(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(atanh(inf), nan);
    TTS_IEEE_EQUAL(atanh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(atanh(minf), nan);
    pv_t two(2);
    TTS_IEEE_EQUAL(atanh(two), nan);

    for (pv_t i = 0; i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::atanh(i), tts::mpfr_exec(matanh, i), 1.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_ULP_EQUAL(atanh(pa), tts::mpfr_exec(matanh, pa), 0.5);
    pv_t o(T(1), T(0));
    TTS_EQUAL(atanh(o), plf::inf(eve::as(pa)));
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::atanh(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(atanh(inf), nan);
    TTS_IEEE_EQUAL(atanh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(atanh(minf), nan);
    pv_t two(2);
    TTS_IEEE_EQUAL(atanh(two), nan);

    for (pv_t i = 0; i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::atanh(i), tts::mpfr_exec(matanh, i), 1.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_ULP_EQUAL(atanh(pa), tts::mpfr_exec(matanh, pa), 0.5);
    pv_t o(T(1), T(0));
    TTS_EQUAL(atanh(o), plf::inf(eve::as(pa)));
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::atanh(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(atanh(inf), nan);
    TTS_IEEE_EQUAL(atanh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(atanh(minf), nan);
    pv_t two(2);
    TTS_IEEE_EQUAL(atanh(two), nan);

    for (pv_t i = 0; i < 1; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::atanh(i), tts::mpfr_exec(matanh, i), 1.0) << "i " << i << "\n";
    }
  }
};
