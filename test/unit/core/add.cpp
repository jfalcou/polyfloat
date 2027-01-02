//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check add two params",
              plf::scalar_real_types,
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3, T const& a4, T const& a5, T const& a6, T const& a7)
{
  using mpfr::mpreal;
  using plf::add;
  auto madd = [](auto a, auto b) { return a + b; };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    pa += T(1.0e-35);
    pb += T(1.0e-37);
    TTS_ULP_EQUAL(add(pa, pb), tts::mpfr_exec(madd, pa, pb), 0.5);
    TTS_EQUAL(add(a0, pa), add(pv_t(a0), pa));
    TTS_EQUAL(add(pa, a0), add(pa, pv_t(a0)));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(add(wpab, wpab), wpab + wpab, 0.5);
    TTS_ULP_EQUAL(add(wpab, wpab), 2 * wpab, 0.5);
    pv_t inf = plf::inf(eve::as(pa));
    pv_t nan = plf::nan(eve::as(pa));
    pv_t minf = plf::minf(eve::as(pa));
    TTS_IEEE_EQUAL(add(pa, inf), inf) << pa << "\n";
    TTS_IEEE_EQUAL(add(inf, pa), inf);
    TTS_IEEE_EQUAL(add(minf, pa), minf);
    TTS_IEEE_EQUAL(add(pa, minf), minf);
    TTS_IEEE_EQUAL(add(inf, minf), nan);
    TTS_IEEE_EQUAL(add(pa, 1), plf::inc(pa));
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    pa += T(1.0e-35);
    pb += T(1.0e-37);
    TTS_ULP_EQUAL(add(pa, pb), tts::mpfr_exec(madd, pa, pb), 0.5);
    TTS_EQUAL(add(a0, pa), add(pv_t(a0), pa));
    TTS_EQUAL(add(pa, a0), add(pa, pv_t(a0)));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(add(wpab, wpab), wpab + wpab, 0.5);
    pv_t inf = plf::inf(eve::as(pa));
    pv_t nan = plf::nan(eve::as(pa));
    pv_t minf = plf::minf(eve::as(pa));
    TTS_IEEE_EQUAL(add(pa, inf), inf);
    TTS_IEEE_EQUAL(add(inf, pa), inf);
    TTS_IEEE_EQUAL(add(minf, pa), minf);
    TTS_IEEE_EQUAL(add(pa, minf), minf);
    TTS_IEEE_EQUAL(add(inf, minf), nan);
    TTS_IEEE_EQUAL(add(pa, 1), plf::inc(pa));
    using pv2_t = plf::polyfloat<T, 2>;
    pv2_t pb2 = plf::poly<T>(a3, a4);
    pv_t pb3 = plf::poly<T>(a3, a4, T(0));
    TTS_IEEE_EQUAL(add(pa, pb2), add(pa, pb3));
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t pb = plf::poly<T>(a4, a5, a6, a7);
    pa += T(1.0e-35);
    pb += T(1.0e-37);
    TTS_ULP_EQUAL(add(pa, pb), tts::mpfr_exec(madd, pa, pb), 0.5);
    TTS_EQUAL(add(a0, pa), add(pv_t(a0), pa));
    TTS_EQUAL(add(pa, a0), add(pa, pv_t(a0)));
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(add(wpab, wpab), wpab + wpab, 0.5);
    pv_t inf = plf::inf(eve::as(pa));
    pv_t nan = plf::nan(eve::as(pa));
    pv_t minf = plf::minf(eve::as(pa));
    TTS_IEEE_EQUAL(add(pa, inf), inf);
    TTS_IEEE_EQUAL(add(inf, pa), inf);
    TTS_IEEE_EQUAL(add(minf, pa), minf);
    TTS_IEEE_EQUAL(add(pa, minf), minf);
    TTS_IEEE_EQUAL(add(inf, minf), nan);
    TTS_IEEE_EQUAL(add(pa, 1), plf::inc(pa));
    using pv2_t = plf::polyfloat<T, 2>;
    pv2_t pb2 = plf::poly<T>(a3, a4);
    pv_t pb3 = plf::poly<T>(a3, a4, T(0));
    TTS_IEEE_EQUAL(add(pa, pb2), add(pa, pb3));
  }
};

TTS_CASE_WITH("Check add three params",
              plf::scalar_real_types,
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000))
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
  using plf::add;
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    pv_t pc = plf::poly<T>(a6, a7);
    TTS_EQUAL(tts::to_mpreal(add(pa, pb, pc)), (tts::to_mpreal(pa) + tts::to_mpreal(pb) + tts::to_mpreal(pc)));
    TTS_ULP_EQUAL(add(a0, pa, pc), add(pv_t(a0), pa, pc), 0.5);
    TTS_ULP_EQUAL(add(pa, a0, pc), add(pa, pv_t(a0), pc), 0.5);
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(add(wpab, wpab, wpab), wpab + wpab + wpab, 0.5);
    TTS_ULP_EQUAL(add(wpab, wpab, wpab), wpab * T(3), 0.5);
    TTS_ULP_EQUAL(add(wpab, wpab, wpab), wpab * 3, 0.5);
    TTS_ULP_EQUAL(add(wpab, wpab, wpab), T(3) * wpab, 0.5);
    TTS_ULP_EQUAL(add(wpab, wpab, wpab), 3 * wpab, 0.5);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    pv_t pc = plf::poly<T>(a6, a7, a8);
    TTS_EQUAL(tts::to_mpreal(add(pa, pb, pc)), (tts::to_mpreal(pa) + tts::to_mpreal(pb) + tts::to_mpreal(pc)));
    TTS_ULP_EQUAL(add(a0, pa, pc), add(pv_t(a0), pa, pc), 0.5);
    TTS_ULP_EQUAL(add(pa, a0, pc), add(pa, pv_t(a0), pc), 0.5);
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(add(wpab, wpab, wpab), wpab + wpab + wpab, 0.5);
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a9);
    pv_t pb = plf::poly<T>(a3, a4, a5, a10);
    pv_t pc = plf::poly<T>(a6, a7, a8, a11);
    TTS_EQUAL(tts::to_mpreal(add(pa, pb, pc)), (tts::to_mpreal(pa) + tts::to_mpreal(pb) + tts::to_mpreal(pc)));
    TTS_ULP_EQUAL(add(a0, pa, pc), add(pv_t(a0), pa, pc), 0.5);
    TTS_ULP_EQUAL(add(pa, a0, pc), add(pa, pv_t(a0), pc), 0.5);
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_ULP_EQUAL(add(wpab, wpab, wpab), wpab + wpab + wpab, 0.5);
  }
};

TTS_CASE_TPL("Check add zero sign", plf::scalar_real_types)
<typename T>(tts::type<T>){{using d2_t = plf::polyfloat<T, 2>;
auto z = plf::zero(eve::as<d2_t>());
auto mz = plf::mzero(eve::as<d2_t>());
TTS_EXPECT(plf::is_eqmz(mz + mz));
TTS_EXPECT(plf::is_eqpz(mz + z));
TTS_EXPECT(plf::is_eqpz(z + z));
TTS_EXPECT(plf::is_eqpz(z + mz));
}
{
  using d3_t = plf::polyfloat<T, 3>;
  auto z = plf::zero(eve::as<d3_t>());
  auto mz = plf::mzero(eve::as<d3_t>());
  TTS_EXPECT(plf::is_eqmz(mz + mz));
  TTS_EXPECT(plf::is_eqpz(mz + z));
  TTS_EXPECT(plf::is_eqpz(z + z));
  TTS_EXPECT(plf::is_eqpz(z + mz));
}
//   {
//     using d4_t = plf::polyfloat<T, 4>;
//     auto z = plf::zero(eve::as<d4_t>());
//     auto mz= plf::mzero(eve::as<d4_t>());
//     TTS_EXPECT(plf::is_eqmz(mz+mz));
//     TTS_EXPECT(plf::is_eqpz(mz+z));
//     TTS_EXPECT(plf::is_eqpz(z+z));
//     TTS_EXPECT(plf::is_eqpz(z+mz));
//   }
}
;
