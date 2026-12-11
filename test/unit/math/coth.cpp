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
  "Check coth ", plf::scalar_real_types, tts::randoms(0.0, 88.0), tts::randoms(0.0, 1.e-20), tts::randoms(0.0, 1.e-30))
<typename T>(T const& a0, T const& a1, T const& a2)
{
  using mpfr::mpreal;
  using plf::coth;
  auto mcoth = [](auto a) { return (mpfr::exp(a) + mpfr::exp(-a)) / (mpfr::exp(a) - mpfr::exp(-a)); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_RELATIVE_EQUAL(coth(pa), tts::mpfr_exec(mcoth, pa), 128 * tts::epsprec<pv_t>());
    pv_t o(T(1), T(0));
    TTS_RELATIVE_EQUAL(coth(o), tts::mpfr_exec(mcoth, o), 64 * tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as(pa)));
    TTS_EQUAL(plf::coth(z), inf);
    TTS_EQUAL(plf::coth(-z), -inf);
    TTS_EQUAL(coth(inf), o);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(coth(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(coth(minf), -o);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_RELATIVE_EQUAL(coth(pa), tts::mpfr_exec(mcoth, pa), 80000 * tts::epsprec<pv_t>());
    pv_t o(T(1), T(0));
    TTS_RELATIVE_EQUAL(coth(o), tts::mpfr_exec(mcoth, o), 64 * tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as(pa)));
    TTS_EQUAL(plf::coth(z), inf);
    TTS_EQUAL(plf::coth(-z), -inf);
    TTS_EQUAL(coth(inf), o);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(coth(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(coth(minf), -o);
  }
};
