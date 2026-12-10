//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check hypot two params",
              plf::scalar_real_types,
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3, T const& a4, T const& a5)
{
  using mpfr::mpreal;
  using plf::hypot;
  auto mhypot = [](auto a, auto b) { return sqrt(a * a + b * b); };
  {
    std::cout << plf::showparts << std::endl;
    using pv_t = plf::polyfloat<T, 2>;
<<<<<<< HEAD
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    TTS_RELATIVE_EQUAL(hypot[eve::raw](pa, pb), tts::mpfr_exec(mhypot, pa, pb), 2 * tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(pa, pb), tts::mpfr_exec(mhypot, pa, pb), 2 * tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot[eve::pedantic](pa, pb), tts::mpfr_exec(mhypot, pa, pb), 2 * tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(a0, pa), hypot(pv_t(a0), pa), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(pa, a0), hypot(pa, pv_t(a0)), tts::epsprec<pv_t>());
=======
    pv_t pa(a0, a1);
    pv_t pb(a3, a4);
    std::cout << (hypot[eve::raw](pa, pb) - tts::mpfr_exec(mhypot, pa, pb)) << std::endl;
    TTS_ULP_EQUAL(hypot[eve::raw](pa, pb), tts::mpfr_exec(mhypot, pa, pb), 0.5);
    TTS_ULP_EQUAL(hypot(pa, pb), tts::mpfr_exec(mhypot, pa, pb), 0.5);
    TTS_ULP_EQUAL(hypot[eve::pedantic](pa, pb), tts::mpfr_exec(mhypot, pa, pb), 0.5);
    TTS_ULP_EQUAL(hypot(a0, pa), hypot(pv_t(a0), pa), 0.5);
    TTS_ULP_EQUAL(hypot(pa, a0), hypot(pa, pv_t(a0)), 0.5);
>>>>>>> 2aa36292 (ULP_EQUAL use and refurbishing log)
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(hypot(wpab, wpab), plf::sqrt(2 * wpab * wpab), 0.5);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
<<<<<<< HEAD
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    TTS_RELATIVE_EQUAL(hypot(pa, pb), tts::mpfr_exec(mhypot, pa, pb), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(a0, pa), hypot(pv_t(a0), pa), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(pa, a0), hypot(pa, pv_t(a0)), tts::epsprec<pv_t>());
=======
    pv_t pa(a0, a1, a2);
    pv_t pb(a3, a4, a5);
    TTS_ULP_EQUAL(hypot(pa, pb), tts::mpfr_exec(mhypot, pa, pb), 0.5);
    TTS_ULP_EQUAL(hypot(a0, pa), hypot(pv_t(a0), pa), 0.5);
    TTS_ULP_EQUAL(hypot(pa, a0), hypot(pa, pv_t(a0)), 0.5);
>>>>>>> 2aa36292 (ULP_EQUAL use and refurbishing log)
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(hypot(wpab, wpab), plf::sqrt(2 * wpab * wpab), 0.5);
  }
};

TTS_CASE_WITH("Check hypot three params",
              plf::scalar_real_types,
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000))
<typename T>(
  T const& a0, T const& a1, T const& a2, T const& a3, T const& a4, T const& a5, T const& a6, T const& a7, T const& a8)
{
  using mpfr::mpreal;
  using plf::hypot;
  auto mhypot = [](auto a, auto b, auto c) { return sqrt(a * a + b * b + c * c); };
  {
    using pv_t = plf::polyfloat<T, 2>;
<<<<<<< HEAD
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    pv_t pc = plf::poly<T>(a6, a7);
    TTS_RELATIVE_EQUAL(hypot(pa, pb, pc), tts::mpfr_exec(mhypot, pa, pb, pc), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(a0, pa, pc), hypot(pv_t(a0), pa, pc), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(pa, a0, pc), hypot(pa, pv_t(a0), pc), tts::epsprec<pv_t>());
=======
    pv_t pa(a0, a1);
    pv_t pb(a3, a4);
    pv_t pc(a6, a7);
    TTS_ULP_EQUAL(hypot(pa, pb, pc), tts::mpfr_exec(mhypot, pa, pb, pc), 0.5);
    TTS_ULP_EQUAL(hypot(a0, pa, pc), hypot(pv_t(a0), pa, pc), 0.5);
    TTS_ULP_EQUAL(hypot(pa, a0, pc), hypot(pa, pv_t(a0), pc), 0.5);
>>>>>>> 2aa36292 (ULP_EQUAL use and refurbishing log)
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(hypot(wpab, wpab, wpab), plf::sqrt(3 * wpab * wpab), 0.5);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
<<<<<<< HEAD
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    pv_t pc = plf::poly<T>(a6, a7, a8);
    TTS_RELATIVE_EQUAL(hypot(pa, pb, pc), tts::mpfr_exec(mhypot, pa, pb, pc), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(a0, pa, pc), hypot(pv_t(a0), pa, pc), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(hypot(pa, a0, pc), hypot(pa, pv_t(a0), pc), tts::epsprec<pv_t>());
=======
    pv_t pa(a0, a1, a2);
    pv_t pb(a3, a4, a5);
    pv_t pc(a6, a7, a8);
    TTS_ULP_EQUAL(hypot(pa, pb, pc), tts::mpfr_exec(mhypot, pa, pb, pc), 0.5);
    TTS_ULP_EQUAL(hypot(a0, pa, pc), hypot(pv_t(a0), pa, pc), 0.5);
    TTS_ULP_EQUAL(hypot(pa, a0, pc), hypot(pa, pv_t(a0), pc), 0.5);
>>>>>>> 2aa36292 (ULP_EQUAL use and refurbishing log)
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(hypot(wpab, wpab, wpab), plf::sqrt(3 * wpab * wpab), 0.5);
  }
};
