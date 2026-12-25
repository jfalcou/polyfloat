//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"

//==================================================================================================
// Types tests
//==================================================================================================
TTS_CASE_TPL("Check constructors", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using pv_t = plf::polyfloat<T, 2>;
  using wpv_t = eve::wide<pv_t>;
  using wT = eve::wide<T>;
  TTS_EXPR_IS(wpv_t(), wpv_t);
  TTS_EXPR_IS(pv_t(), pv_t);
  TTS_EXPR_IS(plf::polyfloat(T()), pv_t);
  TTS_EXPR_IS(eve::wide<pv_t>(), wpv_t);
  TTS_EXPR_IS((plf::as_polyfloat_n_t<2, wT>()), wpv_t);

  auto parts = [](auto... v) { return plf::polyfloat<T, sizeof...(v)>(kumi::tuple{v...}); };
  auto const inf = eve::inf(eve::as<T>());
  auto const nan = eve::nan(eve::as<T>());
  auto const zero = eve::zero(eve::as<T>());
  auto const [s, e] = eve::two_add(T(1.0), T(0.1));

  TTS_IEEE_EQUAL(pv_t(T(1)), parts(T(1), zero));
  TTS_IEEE_EQUAL(wpv_t(wT(1)), wpv_t(parts(T(1), zero)));

  {
    pv_t a2(T(1.0), T(0.1));
    TTS_IEEE_EQUAL(a2, parts(T(1.0), T(0.1)));
    TTS_IEEE_EQUAL(plf::poly<T>(T(1.0), T(0.1)), parts(s, e));
    using wT2 = eve::wide<T, 2>;
    using wpv_t2 = eve::wide<plf::polyfloat<T, 2>, 2>;
    wpv_t2 wa2(wT2(1.0), wT2(0.1));
    TTS_IEEE_EQUAL(wa2, wpv_t2(parts(T(1.0), T(0.1))));
    TTS_IEEE_EQUAL(plf::poly<wT2>(wT2(1.0), wT2(0.1)), wpv_t2(parts(s, e)));
    TTS_EXPR_IS(plf::poly<wT2>(wT2(1.0), T(0.1)), wpv_t2);

    TTS_EXPECT(plf::is_pinf(pv_t(inf)));
    TTS_EXPECT(plf::is_nan(pv_t(nan)));
    TTS_EXPECT(eve::all(plf::is_pinf(wpv_t(inf))));
    TTS_EXPECT(eve::all(plf::is_nan(wpv_t(nan))));
    TTS_EXPECT(plf::is_pinf(pv_t(inf, zero)));
    TTS_EXPECT(plf::is_nan(pv_t(nan, zero)));
    TTS_EXPECT(eve::all(plf::is_pinf(wpv_t(wT(inf), wT(zero)))));
    TTS_EXPECT(eve::all(plf::is_nan(wpv_t(wT(nan), wT(zero)))));
    TTS_EXPECT(plf::is_pinf(plf::poly<T>(inf, inf)));
    std::cout << plf::showlimbs << plf::poly<T>(inf, inf) << std::endl;
    TTS_EXPECT(plf::is_nan(plf::poly<T>(inf, -inf)));
  }
  {
    using pv_t3 = plf::polyfloat<T, 3>;
    using wpv_t3 = eve::wide<plf::polyfloat<T, 3>, 2>;
    using wT = eve::wide<T, 2>;
    wpv_t3 wa3(wT(1.0), wT(0.1));
    TTS_IEEE_EQUAL(wa3, wpv_t3(parts(T(1.0), T(0.1), zero)));
    TTS_IEEE_EQUAL(plf::poly<wT>(wT(1.0), wT(0.1), zero), wpv_t3(parts(s, e, zero)));
    TTS_EXPR_IS(plf::poly<T>(T(1.0), T(0.1), zero), pv_t3);

    TTS_EXPECT(plf::is_pinf(pv_t3(inf)));
    TTS_EXPECT(plf::is_nan(pv_t3(nan)));
    TTS_EXPECT(eve::all(plf::is_pinf(wpv_t3(inf))));
    TTS_EXPECT(eve::all(plf::is_nan(wpv_t3(nan))));
    TTS_EXPECT(plf::is_pinf(pv_t3(inf, zero)));
    TTS_EXPECT(plf::is_nan(pv_t3(nan, zero)));
    TTS_EXPECT(eve::all(plf::is_pinf(wpv_t3(wT(inf), wT(zero)))));
    TTS_EXPECT(eve::all(plf::is_nan(wpv_t3(wT(nan), wT(zero)))));
    TTS_EXPECT(plf::is_pinf(plf::poly<T>(inf, zero, inf)));
  }
  {
    using pv_t4 = plf::polyfloat<T, 4>;
    using wpv_t4 = eve::wide<plf::polyfloat<T, 4>, 2>;
    using wT = eve::wide<T, 2>;
    wpv_t4 wa4(wT(1.0), wT(0.1), wT(0.0002));
    //     TTS_IEEE_EQUAL(wa4, wpv_t4(parts(T(1.0), T(0.1), T(0.0002), zero)));
    //     TTS_IEEE_EQUAL(plf::poly<wT>(wT(1.0), wT(0.1), wT(0.0), wT(0.0)), wpv_t4(parts(s, e, zero, zero)));
    //     TTS_EXPR_IS(plf::poly<T>(T(1.0), T(0.1), T(1.0), T(0.1)), pv_t4);

    TTS_EXPECT(plf::is_pinf(pv_t4(inf)));
    TTS_EXPECT(plf::is_nan(pv_t4(nan)));
    TTS_EXPECT(eve::all(plf::is_pinf(wpv_t4(inf))));
    TTS_EXPECT(eve::all(plf::is_nan(wpv_t4(nan))));
    TTS_EXPECT(plf::is_pinf(pv_t4(inf, zero)));
    TTS_EXPECT(plf::is_nan(pv_t4(nan, zero)));
    TTS_EXPECT(eve::all(plf::is_pinf(wpv_t4(wT(inf), wT(zero)))));
    TTS_EXPECT(eve::all(plf::is_nan(wpv_t4(wT(nan), wT(zero)))));
    TTS_EXPECT(plf::is_pinf(plf::poly<T>(inf, zero, inf)));
  }
};

TTS_CASE_WITH("Check plf::poly for normalization",
              plf::scalar_real_types,
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3, T const& a4, T const& a5)
{
  using plf::is_normalized;
  using wT = eve::wide<T, 2>;
  {
    auto pa = plf::poly<T>(a0, a1);
    auto pb = plf::poly<T>(a3, a4);
    TTS_EXPECT(is_normalized(pa));
    TTS_EXPECT(is_normalized(pb));
    auto w = plf::poly<wT>(wT{a0, a3}, wT{a1, a4});
    TTS_IEEE_EQUAL(w.get(0), pa);
    TTS_IEEE_EQUAL(w.get(1), pb);
  }
  {
    auto pa = plf::poly<T>(a0, a1, a2);
    auto pb = plf::poly<T>(a3, a4, a5);
    TTS_EXPECT(is_normalized(pa));
    TTS_EXPECT(is_normalized(pb));
    auto w = plf::poly<wT>(wT{a0, a3}, wT{a1, a4}, wT{a2, a5});
    TTS_IEEE_EQUAL(w.get(0), pa);
    TTS_IEEE_EQUAL(w.get(1), pb);
  }
};

TTS_CASE("Check plf::poly type deduction")
{
  using wd = eve::wide<double, 4>;
  using wf = eve::wide<float, 4>;
  using w8 = eve::wide<double, 8>;
  using wdd = eve::wide<plf::polyfloat<double, 2>, 4>;
  using wtd = eve::wide<plf::polyfloat<double, 3>, 4>;
  using wdf = eve::wide<plf::polyfloat<float, 2>, 4>;

  double d = 1.0;
  float f = 0.5f;
  int i = 3;
  int big = 16777217;
  wd vd(1.0);
  wf vf(1.0f);
  w8 v8(1.0);
  eve::wide<int, 4> vi(big);
  plf::polyfloat<double, 2> z(1.0);
  eve::float16_t h(1);

  TTS_EXPR_IS(plf::poly(d, d), (plf::polyfloat<double, 2>));
  TTS_EXPR_IS(plf::poly(d, vd), wdd);
  TTS_EXPR_IS(plf::poly(f, vd), wdd);
  TTS_EXPR_IS(plf::poly(vd, d, f), wtd);
  TTS_EXPR_IS(plf::poly(f, vd, i), wtd);
  TTS_EXPR_IS(plf::poly(d, vf), wdf);
  TTS_EXPR_IS(plf::poly(vi, i), wdd);
  TTS_EXPR_IS(plf::poly(d, i), (plf::polyfloat<double, 2>));
  TTS_EXPR_IS(plf::poly(i, d), (plf::polyfloat<double, 2>));
  TTS_EXPR_IS(plf::poly(f, d), (plf::polyfloat<double, 2>));
  TTS_EXPR_IS(plf::poly(f, i), (plf::polyfloat<float, 2>));
  TTS_EXPR_IS(plf::poly(i, f, d), (plf::polyfloat<double, 3>));
  TTS_EXPR_IS(plf::poly(h, h), (plf::polyfloat<eve::float16_t, 2>));
  TTS_EXPR_IS(plf::poly(i, i), (plf::polyfloat<double, 2>));
  TTS_EXPR_IS(plf::poly(i, i, i), (plf::polyfloat<double, 3>));
  TTS_EXPR_IS(plf::poly(1u, 2LL), (plf::polyfloat<double, 2>));
  TTS_EXPR_IS(plf::poly(short(1), short(2)), (plf::polyfloat<double, 2>));
  TTS_EXPR_IS(plf::poly<wd>(d, i), wdd);
  TTS_EXPR_IS(plf::poly<double>(vd, i), wdd);
  TTS_EXPR_IS(plf::poly<double>(vd, vf, i), wtd);
  TTS_EXPR_IS(plf::poly<float>(vd, i), wdf);

  TTS_EXPECT_NOT_COMPILES(vd, vf, { plf::poly(vd, vf); });
  TTS_EXPECT_NOT_COMPILES(vd, vf, { plf::poly(vf, vd); });
  TTS_EXPECT_NOT_COMPILES(vd, v8, { plf::poly(vd, v8); });
  TTS_EXPECT_NOT_COMPILES(vd, v8, { plf::poly<double>(vd, v8); });
  TTS_EXPECT_NOT_COMPILES(z, d, { plf::poly(z, d); });
  TTS_EXPECT_NOT_COMPILES(z, d, { plf::poly<double>(z, d); });

  TTS_IEEE_EQUAL(plf::poly(d, 0x1p-60), plf::poly<double>(d, 0x1p-60));
  TTS_IEEE_EQUAL(plf::poly(vd, i), plf::poly<wd>(vd, i));
  TTS_IEEE_EQUAL(plf::poly<double>(vf, 0x1p-60), plf::poly(vd, 0x1p-60));
  TTS_EQUAL(plf::hi(plf::poly(big, 0)), 16777217.0);
  TTS_EQUAL(plf::hi(plf::poly(vi, 0)), wd(16777217.0));
  TTS_EQUAL(plf::hi(plf::poly(f, big)), 16777216.0f);
};
