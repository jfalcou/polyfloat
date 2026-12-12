//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check cumprod two params",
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
  using plf::cumprod;
  auto mprod = [](auto... as) { return (as * ...); };
  auto mcs = [mprod](auto a0, auto a1) {
    return kumi::make_tuple(tts::mpfr_exec(mprod, a0), tts::mpfr_exec(mprod, a0, a1));
  };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    TTS_RELATIVE_EQUAL(kumi::get<0>(cumprod(pa, pb)), kumi::get<0>(mcs(pa, pb)), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(kumi::get<1>(cumprod(pa, pb)), kumi::get<1>(mcs(pa, pb)), tts::epsprec<pv_t>());
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_RELATIVE_EQUAL(kumi::get<0>(cumprod(wpab, wpab, wpab)), wpab, tts::epsprec<T>());
    TTS_RELATIVE_EQUAL(kumi::get<1>(cumprod(wpab, wpab, wpab)), wpab * wpab, tts::epsprec<T>());
    TTS_RELATIVE_EQUAL(kumi::get<2>(cumprod(wpab, wpab, wpab)), wpab * wpab * wpab, tts::epsprec<T>());
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    TTS_RELATIVE_EQUAL(kumi::get<0>(cumprod(pa, pb)), kumi::get<0>(mcs(pa, pb)), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(kumi::get<1>(cumprod(pa, pb)), kumi::get<1>(mcs(pa, pb)), tts::epsprec<pv_t>());
    using wpv_t = eve::wide<pv_t, 2>;
    wpv_t wpab(pa, pb);
    TTS_RELATIVE_EQUAL(kumi::get<0>(cumprod(wpab, wpab, wpab)), wpab, tts::epsprec<T>());
    TTS_RELATIVE_EQUAL(kumi::get<1>(cumprod(wpab, wpab, wpab)), wpab * wpab, tts::epsprec<T>());
    TTS_RELATIVE_EQUAL(kumi::get<2>(cumprod(wpab, wpab, wpab)), wpab * wpab * wpab, tts::epsprec<T>());
  }
};

TTS_CASE_WITH("Check cumprod three params",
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
  using plf::cumprod;
  auto mprod = [](auto... as) { return (as * ...); };
  auto mcs = [mprod](auto a0, auto a1, auto a2) {
    return kumi::make_tuple(tts::mpfr_exec(mprod, a0), tts::mpfr_exec(mprod, a0, a1),
                            tts::mpfr_exec(mprod, a0, a1, a2));
  };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    pv_t pc = plf::poly<T>(a6, a7);
    TTS_RELATIVE_EQUAL(kumi::get<0>(cumprod(pa, pb, pc)), kumi::get<0>(mcs(pa, pb, pc)), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(kumi::get<1>(cumprod(pa, pb, pc)), kumi::get<1>(mcs(pa, pb, pc)), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(kumi::get<2>(cumprod(pa, pb, pc)), kumi::get<2>(mcs(pa, pb, pc)), tts::epsprec<pv_t>());
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    pv_t pc = plf::poly<T>(a6, a7, a8);
    TTS_RELATIVE_EQUAL(kumi::get<0>(cumprod(pa, pb, pc)), kumi::get<0>(mcs(pa, pb, pc)), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(kumi::get<1>(cumprod(pa, pb, pc)), kumi::get<1>(mcs(pa, pb, pc)), tts::epsprec<pv_t>());
    TTS_RELATIVE_EQUAL(kumi::get<2>(cumprod(pa, pb, pc)), kumi::get<2>(mcs(pa, pb, pc)), 2 * tts::epsprec<pv_t>());
  }
  {
    using pv_t = plf::triple_real_t<eve::wide<T, 2>>;
    pv_t wpa = plf::poly<eve::wide<T, 2>>(a0, a1, a2);
    pv_t wpb = plf::poly<eve::wide<T, 2>>(a3, a4, a5);
    pv_t wpc = plf::poly<eve::wide<T, 2>>(a6, a7, a8);
    auto r = cumprod(wpa, wpb, wpc);
    std::cout << r << std::endl;
  }
};

TTS_CASE_TPL("Check the result type of cumprod", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using pv_t = plf::polyfloat<T, 2>;
  pv_t a(T(1.5)), b(T(2)), c(T(-3));

  TTS_EXPR_IS(plf::cumprod(a, b, c), (kumi::array<pv_t, 3>));
  TTS_EXPR_IS(plf::cumprod(kumi::tuple{a, b, c}), (kumi::array<pv_t, 3>));
  TTS_EQUAL(kumi::get<2>(plf::cumprod(a, b, c)), pv_t(T(-9)));
};
