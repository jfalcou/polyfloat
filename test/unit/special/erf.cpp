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
  using plf::erf;
  auto merf = [](auto a) { return mpfr::erf(a); };
  {
    using pv_t = T;
    pv_t pa(a0);
    for (T i = T(0); i < plf::_::crossover_erf<pv_t>::x_mid(); i += 0.1)
    {
      pa = pv_t(i);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 1600 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erf[eve::pedantic](pa), tts::mpfr_exec(merf, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erf<pv_t>::x_mid(); i < plf::_::crossover_erf<pv_t>::x_max(); i += 0.1)
    {
      pa = pv_t(i);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erf[eve::pedantic](pa), tts::mpfr_exec(merf, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erf<pv_t>::x_max(); i < plf::_::crossover_erf<pv_t>::x_max() + 10; i += 0.1)
    {
      pa = pv_t(i);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erf[eve::pedantic](pa), tts::mpfr_exec(merf, pa), 8 * tts::epsprec<pv_t>());
    }

    pv_t o(T(1));
    TTS_RELATIVE_EQUAL(erf(o), tts::mpfr_exec(merf, o), 10 * tts::epsprec<pv_t>());
    pv_t z(T(0));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erf(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(erf(inf), one);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erf(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erf(minf), pv_t(-1));
  }
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    for (T i = T(0); i < plf::_::crossover_erf<pv_t>::x_mid(); i += 0.1)
    {
      pa = plf::poly<T>(i, a1);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erf[eve::pedantic](pa), tts::mpfr_exec(merf, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erf<pv_t>::x_mid(); i < plf::_::crossover_erf<pv_t>::x_max(); i += 0.1)
    {
      pa = plf::poly<T>(i, a1);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erf[eve::pedantic](pa), tts::mpfr_exec(merf, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erf<pv_t>::x_max(); i < plf::_::crossover_erf<pv_t>::x_max() + 10; i += 0.1)
    {
      pa = plf::poly<T>(i, a1);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erf[eve::pedantic](pa), tts::mpfr_exec(merf, pa), 0.5 * tts::epsprec<pv_t>());
    }

    pv_t o(T(1));
    TTS_RELATIVE_EQUAL(erf(o), tts::mpfr_exec(merf, o), 10 * tts::epsprec<pv_t>());
    pv_t z(T(0));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erf(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
<<<<<<< HEAD
=======
  using mpfr::mpreal;
=======
  //  using mpfr::mpreal;
>>>>>>> 614cc17f (special_1)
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
=======
>>>>>>> bccacdc4 (erf erfc)
    TTS_EQUAL(erf(inf), one);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erf(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
<<<<<<< HEAD
    TTS_EQUAL(erf(minf), -one);
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pa(a0, a1, a2);
<<<<<<< HEAD
=======
<<<<<<< HEAD
<<<<<<< HEAD
>>>>>>> e4f5d5bf (erfc)
=======
    TTS_EQUAL(erf(minf), pv_t(-1));
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa(a0, a1, a2);
>>>>>>> bccacdc4 (erf erfc)
    for (T i = T(0); i < plf::_::crossover_erf<pv_t>::x_mid(); i += 0.1)
    {
      pa = plf::poly<T>(i, a1, a2);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 40000 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erf<pv_t>::x_mid(); i < plf::_::crossover_erf<pv_t>::x_max(); i += 0.1)
    {
      pa = plf::poly<T>(i, a1, a2);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 160 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erf<pv_t>::x_max(); i < plf::_::crossover_erf<pv_t>::x_max() + 10; i += 0.1)
    {
      pa = plf::poly<T>(i, a1);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 160 * tts::epsprec<pv_t>());
    }

    pv_t o(T(1));
    TTS_RELATIVE_EQUAL(erf(o), tts::mpfr_exec(merf, o), 10 * tts::epsprec<pv_t>());
    pv_t z(T(0));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erf(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
<<<<<<< HEAD
    TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 512 * tts::epsprec<pv_t>());
=======

    for (T i = 0; i < 10; i += 0.1)
    {
      pa += T(0.5);
      TTS_RELATIVE_EQUAL(erf(pa), tts::mpfr_exec(merf, pa), 512 * tts::epsprec<pv_t>());
    }
>>>>>>> 6d82c31f (erfc)
    pv_t o(T(1), T(0), T(0));
    TTS_RELATIVE_EQUAL(erf(o), tts::mpfr_exec(merf, o), tts::epsprec<pv_t>());
    pv_t z(T(0), T(0), T(0));
    TTS_EQUAL(plf::erf(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    pv_t one(plf::one(eve::as<pv_t>()));
=======
    TTS_EQUAL(erf(inf), one);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erf(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
>>>>>>> bccacdc4 (erf erfc)
    TTS_EQUAL(erf(minf), pv_t(-1));
  }
};
