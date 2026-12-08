//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH(
  "Check erf ", plf::scalar_real_types, tts::randoms(0.0, 88.0), tts::randoms(0.0, 1.e-20), tts::randoms(0.0, 1.e-30))
<typename T>(T const& a0, T const& a1, T const& a2)
{
  //  using mpfr::mpreal;
  using plf::erf;
  auto merf = [](auto a) { return mpfr::erf(a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa(a0, a1);
    for (T i = 0; i < 10; i += 0.1)
    {
      pa += T(0.5);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 16 * tts::epsprec<pv_t>());
    }
    pv_t o(T(1), T(0));
    TTS_RELATIVE_EQUAL(erf(o), tts::mpfr_exec(merf, o), tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::erf(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(erf(inf), one);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erf(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erf(minf), -one);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa(a0, a1, a2);

    for (T i = 0; i < 10; i += 0.1)
    {
      pa += T(0.5);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 512 * tts::epsprec<pv_t>());
    }
    pv_t o(T(1), T(0), T(0));
    TTS_RELATIVE_EQUAL(erf(o), tts::mpfr_exec(merf, o), tts::epsprec<pv_t>());
    pv_t z(T(0), T(0), T(0));
    TTS_EQUAL(plf::erf(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(erf(inf), one);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erf(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erf(minf), -one);
  }
};
