//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
// #include "test.hpp"
// #include <polyfloat/polyfloat.hpp>

// TTS_CASE_WITH("Check harmean",
//               plf::scalar_real_types,
//               tts::randoms(10, 100),
//               tts::randoms(1, 1.0e-20),
//               tts::randoms(1, 1.0e-30),
//               tts::randoms(0, 1.0e-35),
//               tts::randoms(1, 10),
//               tts::randoms(0, 1.0e-20),
//               tts::randoms(0, 1.0e-30),
//               tts::randoms(0, 1.0e-35),
//               tts::randoms(1, 4),
//               tts::randoms(0, 1.0e-20),
//               tts::randoms(0, 1.0e-30),
//               tts::randoms(0, 1.0e-35))
// <typename T>(
//   T const& a0, T const& a1, T const& a2, T const& a3,
//   T const& a4, T const& a5, T const& a6, T const& a7,
//   T const& a8, T const& a9, T const& a10, T const& a11)
// {
//   using mpfr::mpreal;
//   using plf::logspace_sub;
//   auto hm2 = [](auto e, auto f) { return log(exp(e) - exp(f)); };
//   auto hm3 = [](auto e, auto f, auto g) { return log(exp(e) - exp(f) - exp(g)); };
//   {
//     using pv_t = plf::polyfloat<T, 2>;
//     pv_t pa = plf::poly<T>(a0, a1);
//     pv_t pb = plf::poly<T>(a4, a5);
//     pv_t pc = plf::poly<T>(a8, a9);
//     TTS_ULP_EQUAL(logspace_sub(pa, pb), tts::mpfr_exec(hm2, pa, pb), 1.0);
//     TTS_ULP_EQUAL(logspace_sub(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), 1.0);
//     TTS_ULP_EQUAL(logspace_sub(a0, pa, pc), logspace_sub(pv_t(a0), pa, pc), 1.0);
//     TTS_ULP_EQUAL(logspace_sub(pa, a0, pc), logspace_sub(pa, pv_t(a0), pc), 1.0);
//   }
//   {
//     using pv_t = plf::polyfloat<T, 3>;
//     pv_t pa = plf::poly<T>(a0, a1, a2);
//     pv_t pb = plf::poly<T>(a4, a5, a6);
//     pv_t pc = plf::poly<T>(a8, a9, a10);

//     TTS_ULP_EQUAL(logspace_sub(pa, pb), tts::mpfr_exec(hm2, pa, pb), 1.0);
//     TTS_ULP_EQUAL(logspace_sub(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), 1.0);
//     TTS_ULP_EQUAL(logspace_sub(a0, pa, pc), logspace_sub(pv_t(a0), pa, pc), 1.0);
//     TTS_ULP_EQUAL(logspace_sub(pa, a0, pc), logspace_sub(pa, pv_t(a0), pc), 1.0);
//   }
//   {
//     using pv_t = plf::polyfloat<T, 4>;
//     pv_t pa = plf::poly<T>(a0, a1, a2, a3);
//     pv_t pb = plf::poly<T>(a4, a5, a6, a7);
//     pv_t pc = plf::poly<T>(a8, a9, a10, a11);
//     TTS_ULP_EQUAL(logspace_sub(pa, pb), tts::mpfr_exec(hm2, pa, pb),  1.0);
//     TTS_ULP_EQUAL(logspace_sub(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), 1.0);
//     TTS_ULP_EQUAL(logspace_sub(a0, pa, pc), logspace_sub(pv_t(a0), pa, pc), 1.0);
//     TTS_ULP_EQUAL(logspace_sub(pa, a0, pc), logspace_sub(pa, pv_t(a0), pc), 1.0);

//   }
// };
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check logspace_sub",
              plf::scalar_real_types,
              tts::randoms(10, 100),
              tts::randoms(1, 1.0e-20),
              tts::randoms(1, 1.0e-30),
              tts::randoms(1, 1.0e-35),
              tts::randoms(-10, -1),
              tts::randoms(-1, -1.0e-20),
              tts::randoms(-1, -1.0e-30),
              tts::randoms(-1, -1.0e-35),
              tts::randoms(-10, -1),
              tts::randoms(-1, -1.0e-20),
              tts::randoms(-1, -1.0e-30),
              tts::randoms(-1, -1.0e-35))
<typename T>(T const& a0,
             T const& a1,
             T const& a2,
             T const& a3,
             T const& a4,
             T const& a5,
             T const& a6,
             T const& a7,
             T const& a8,
             T const& a9,
             T const& a10,
             T const& a11)
{
  using mpfr::mpreal;
  using plf::logspace_sub;
  auto hm2 = [](auto e, auto f) { return log(exp(e) - exp(f)); };
  auto hm3 = [](auto e, auto f, auto g) { return log(exp(e) - exp(f) - exp(g)); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    pv_t pc = plf::poly<T>(a6, a7);
    TTS_RELATIVE_EQUAL(logspace_sub(pa, pb), tts::mpfr_exec(hm2, pa, pb), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(logspace_sub(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(logspace_sub(a0, pb, pc), logspace_sub(pv_t(a0), pb, pc), tts::epsprec<pv_t>());
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    pv_t pc = plf::poly<T>(a6, a7, a8);
    TTS_RELATIVE_EQUAL(logspace_sub(pa, pb), tts::mpfr_exec(hm2, pa, pb), 5120 * tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(logspace_sub(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), 20000 * tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(logspace_sub(a0, pb, pc), logspace_sub(pv_t(a0), pb, pc), tts::epsprec<pv_t>());
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t pb = plf::poly<T>(a4, a5, a6, a7);
    pv_t pc = plf::poly<T>(a8, a9, a10, a11);
    TTS_RELATIVE_EQUAL(logspace_sub(pa, pb), tts::mpfr_exec(hm2, pa, pb), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(logspace_sub(pa, pb, pc), tts::mpfr_exec(hm3, pa, pb, pc), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(logspace_sub(a0, pb, pc), logspace_sub(pv_t(a0), pb, pc), tts::epsprec<pv_t>());
  }
};
