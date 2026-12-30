//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check cbrt ",
              plf::scalar_real_types,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::cbrt;
  auto mcbrt = [](auto a) { return mpfr::cbrt(a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    auto pa3 = cbrt(pa);
    TTS_ULP_EQUAL(pa3 * pa3 * pa3, pa, 1.0);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(cbrt(o), o, 64 * tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::cbrt(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(cbrt(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(cbrt(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(cbrt(minf), minf);
    for (pv_t i = 0; i < 1000; i += pv_t(10.01))
    {
      TTS_ULP_EQUAL(plf::cbrt(i), tts::mpfr_exec(mcbrt, i), 2.5) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    auto pa3 = cbrt(pa);
    TTS_ULP_EQUAL(pa3 * pa3 * pa3, pa, 0.5);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(cbrt(o), o, 64 * tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::cbrt(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(cbrt(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(cbrt(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(cbrt(minf), minf);
    for (pv_t i = 0; i < 1000; i += pv_t(10.01))
    {
      TTS_ULP_EQUAL(plf::cbrt(i), tts::mpfr_exec(mcbrt, i), 1.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    auto pa3 = cbrt(pa);
    TTS_ULP_EQUAL(pa3 * pa3 * pa3, pa, 0.5);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(cbrt(o), o, 64 * tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::cbrt(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(cbrt(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(cbrt(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(cbrt(minf), minf);
    for (pv_t i = 0; i < 1000; i += pv_t(10.01))
    {
      TTS_ULP_EQUAL(plf::cbrt(i), tts::mpfr_exec(mcbrt, i), 1.0) << "i " << i << "\n";
    }
  }
};
