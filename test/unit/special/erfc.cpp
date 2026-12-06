//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check erfc ", double, tts::randoms(0.0, 88.0), tts::randoms(0.0, 1.e-20), tts::randoms(0.0, 1.e-30))
<typename T>(T const& a0, T const& a1, T const& a2)
{
  //  using mpfr::mpreal;
  using plf::erfc;
  auto merfc = [](auto a) { return 1 - mpfr::erf(a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa(a0, a1);
    TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 16 * tts::epsprec<pv_t>());
    pv_t o(T(1), T(0));
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erfc(z), one);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erfc(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(minf), pv_t(2));
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa(a0, a1, a2);
    TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 512 * tts::epsprec<pv_t>());
    pv_t o(T(1), T(0), T(0));
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), tts::epsprec<pv_t>());
    pv_t z(T(0), T(0), T(0));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erfc(z), one);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erfc(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(minf), pv_t(2));
  }
};
