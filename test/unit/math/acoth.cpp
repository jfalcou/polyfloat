//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check acoth ",
              plf::scalar_real_types,
              tts::randoms(1.0, 100.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::acoth;
  auto macoth = [](auto a) { return mpfr::log((a + 1) / (a - 1)) / 2; };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t nan(plf::nan(eve::as<pv_t>()));
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(acoth(pa), tts::mpfr_exec(macoth, pa), 0.5);
    pv_t o(T(1), T(0));
    TTS_EQUAL(acoth(o), plf::inf(eve::as(pa)));
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::acoth(z), plf::nan(eve::as(z)));
    TTS_IEEE_EQUAL(plf::acoth(-z), plf::nan(eve::as(z)));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acoth(inf), z);
    TTS_IEEE_EQUAL(acoth(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acoth(minf), z);

    for (pv_t i = 1 + plf::eps(eve::as<pv_t>()); i < 5; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::acoth(i), tts::mpfr_exec(macoth, i), 1.5) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_ULP_EQUAL(acoth(pa), tts::mpfr_exec(macoth, pa), 0.5);
    pv_t o(T(1), T(0));
    TTS_EQUAL(acoth(o), plf::inf(eve::as(pa)));
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::acoth(z), plf::nan(eve::as(z)));
    TTS_IEEE_EQUAL(plf::acoth(-z), plf::nan(eve::as(z)));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acoth(inf), z);
    TTS_IEEE_EQUAL(acoth(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acoth(minf), z);

    for (pv_t i = 1 + plf::eps(eve::as<pv_t>()); i < 5; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::acoth(i), tts::mpfr_exec(macoth, i), 1.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_ULP_EQUAL(acoth(pa), tts::mpfr_exec(macoth, pa), 0.5);
    pv_t o(T(1), T(0));
    TTS_EQUAL(acoth(o), plf::inf(eve::as(pa)));
    pv_t z(T(0), T(0));
    TTS_IEEE_EQUAL(plf::acoth(z), plf::nan(eve::as(z)));
    TTS_IEEE_EQUAL(plf::acoth(-z), plf::nan(eve::as(z)));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acoth(inf), z);
    TTS_IEEE_EQUAL(acoth(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(acoth(minf), z);

    for (pv_t i = 1 + plf::eps(eve::as<pv_t>()); i < 5; i += pv_t(0.01))
    {
      TTS_ULP_EQUAL(plf::acoth(i), tts::mpfr_exec(macoth, i), 1.0) << "i " << i << "\n";
    }
  }
};
