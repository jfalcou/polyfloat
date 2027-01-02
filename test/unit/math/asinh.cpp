//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check asinh ",
              plf::scalar_real_types,
              tts::randoms(1.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::asinh;
  auto masinh = [](auto a) { return mpfr::log(a + mpfr::sqrt(a * a + 1)); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t nan(plf::nan(eve::as<pv_t>()));
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(asinh(pa), tts::mpfr_exec(masinh, pa), 0.5);
    TTS_ULP_EQUAL(asinh(-pa), -tts::mpfr_exec(masinh, pa), 0.5);
    TTS_IEEE_EQUAL(asinh(-pa), -asinh(pa));
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(asinh(o), tts::mpfr_exec(masinh, o), 0.75);
    pv_t oe = plf::inc(plf::eps(eve::as(o)));
    TTS_ULP_EQUAL(asinh(oe), tts::mpfr_exec(masinh, oe), 1.0);
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::asinh(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(asinh(inf), inf);
    TTS_IEEE_EQUAL(asinh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(asinh(minf), minf);

    for (pv_t i = 0; i < 5; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::asinh(i), tts::mpfr_exec(masinh, i), 1.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_ULP_EQUAL(asinh(pa), tts::mpfr_exec(masinh, pa), 0.5);
    TTS_ULP_EQUAL(asinh(-pa), -tts::mpfr_exec(masinh, pa), 0.5);
    TTS_IEEE_EQUAL(asinh(-pa), -asinh(pa));
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(asinh(o), tts::mpfr_exec(masinh, o), 0.5);
    pv_t z(T(0), T(0), T(0));
    TTS_IEEE_EQUAL(asinh(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(asinh(inf), inf);
    TTS_IEEE_EQUAL(asinh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(asinh(minf), minf);
    for (pv_t i = 0; i < 5; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::asinh(i), tts::mpfr_exec(masinh, i), 1.0) << "i " << i << "\n";
    }
    for (pv_t i = 0; i < 1000 * plf::eps(eve::as<pv_t>()); i += 10 * plf::eps(eve::as<pv_t>()))
    {
      TTS_ULP_EQUAL(plf::asinh(i), tts::mpfr_exec(masinh, i), 0.5) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_ULP_EQUAL(asinh(pa), tts::mpfr_exec(masinh, pa), 0.5);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(asinh(o), tts::mpfr_exec(masinh, o), 0.5);
    pv_t z(T(0), T(0), T(0));
    TTS_IEEE_EQUAL(asinh(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(asinh(inf), inf);
    TTS_IEEE_EQUAL(asinh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(asinh(minf), minf);
    for (pv_t i = 0; i < 5; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::asinh(i), tts::mpfr_exec(masinh, i), 1.0) << "i " << i << "\n";
    }
    for (pv_t i = 0; i < 1000 * plf::eps(eve::as<pv_t>()); i += 10 * plf::eps(eve::as<pv_t>()))
    {
      TTS_ULP_EQUAL(plf::asinh(i), tts::mpfr_exec(masinh, i), 0.5) << "i " << i << "\n";
    }
  }
};
