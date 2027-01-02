//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>
#include <cstdint>
#include <limits>

namespace
{
  using f2 = plf::polyfloat<float, 2>;
  using f3 = plf::polyfloat<float, 3>;
  using f4 = plf::polyfloat<float, 4>;
  using d2 = plf::polyfloat<double, 2>;
  using d3 = plf::polyfloat<double, 3>;
  using d4 = plf::polyfloat<double, 4>;

  template<typename T> void check_limbs(T const& r, T const& e)
  {
    TTS_IEEE_EQUAL(plf::hi(r), plf::hi(e));
    if constexpr (plf::limbs_v<T> >= 2) TTS_IEEE_EQUAL(get<1>(r), get<1>(e));
    if constexpr (plf::limbs_v<T> >= 3) TTS_IEEE_EQUAL(get<2>(r), get<2>(e));
    if constexpr (plf::limbs_v<T> == 4) TTS_IEEE_EQUAL(get<3>(r), get<3>(e));
  }

  template<typename T> void check_convert(auto const& x, T const& e)
  {
    using x_t = std::remove_cvref_t<decltype(x)>;
    check_limbs(plf::convert(x, eve::as<T>()), e);
    check_limbs(plf::convert(eve::wide<x_t, 4>(x), eve::as<T>()), eve::wide<T, 4>(e));
  }

  template<typename T, typename X> void check_error(X const& x)
  {
    auto r = plf::convert(x, eve::as<T>());
    TTS_EXPECT(plf::is_normalized(r));
    auto error = plf::abs(plf::convert(x, eve::as<d3>()) - plf::convert(r, eve::as<d3>()));
    TTS_LESS_EQUAL(plf::hi(error), std::abs(plf::hi(x)) * std::ldexp(1.0, -24 * int(plf::limbs_v<T>)));
  }
}

TTS_CASE_TPL("plf::convert rounds pi to the precision of the target type", f2, f3, d2, d3)
<typename T>(tts::type<T>)
{
  auto pi = plf::pi(eve::as<T>());
  if constexpr (plf::limbs_v<T> == 3) check_convert(plf::pi(eve::as<d3>()), pi);
  if constexpr (!std::same_as<T, d3>) check_convert(plf::pi(eve::as<d2>()), pi);
  if constexpr (std::same_as<T, f2>) check_convert(plf::pi(eve::as<double>()), pi);
};

TTS_CASE_WITH("plf::convert rounds random values to the precision of a type with float parts",
              tts::types<double>,
              tts::randoms(-1.0e10, 1.0e10),
              tts::randoms(-1.0, 1.0),
              tts::randoms(-1.0, 1.0))
<typename T>(T const& a, T const& b, T const& c)
{
  auto x2 = plf::poly(a, a * b * 0x1p-53);
  auto x3 = plf::poly(a, a * b * 0x1p-53, a * c * 0x1p-106);
  check_error<f2>(a);
  check_error<f3>(a);
  check_error<f2>(x2);
  check_error<f3>(x2);
  check_error<f3>(x3);
};

TTS_CASE_WITH("plf::convert converts float parts to double parts exactly",
              tts::types<float>,
              tts::randoms(-1.0e10f, 1.0e10f),
              tts::randoms(-1.0f, 1.0f),
              tts::randoms(-1.0f, 1.0f))
<typename T>(T const& a, T const& b, T const& c)
{
  auto x2 = plf::poly(a, a * b * 0x1p-24f);
  auto x3 = plf::poly(a, a * b * 0x1p-24f, a * c * 0x1p-48f);
  check_convert(plf::convert(x2, eve::as<d2>()), x2);
  check_convert(plf::convert(x2, eve::as<d3>()), plf::convert(x2, eve::as<f3>()));
  check_convert(plf::convert(x3, eve::as<d3>()), x3);
};

TTS_CASE("plf::convert uses the second double part to round a tie in the last float part")
{
  double const tie = 1.0 + 0x1p-25 + 0x1p-49;
  check_convert(tie, f2(1.0f, 0x1p-25f));
  check_convert(d2(tie, 0x1p-90), f2(1.0f, 0x1p-25f + 0x1p-48f));
  check_convert(d2(tie, -0x1p-90), f2(1.0f, 0x1p-25f));
  check_convert(d2(-tie, -0x1p-90), f2(-1.0f, -0x1p-25f - 0x1p-48f));
};

TTS_CASE_TPL("plf::convert sets the last parts to zero for a target type with more parts", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using pv2 = plf::polyfloat<T, 2>;
  using pv3 = plf::polyfloat<T, 3>;
  T const u = eve::eps(eve::as<T>()) / 4;
  check_convert(T(1), pv2(T(1), T(0)));
  check_convert(T(1), pv3(T(1), T(0), T(0)));
  check_convert(pv2(T(1), u), pv3(T(1), u, T(0)));
};

TTS_CASE("plf::convert computes every part of a four-part target type")
{
  f4 const x(1.0f, 0x1p-30f, 0x1p-60f, 0x1p-90f);
  d2 const y(1.0 + 0x1p-30, 0x1p-60 + 0x1p-90);
  check_convert(y, x);
  check_convert(d4(get<0>(y), get<1>(y), 0.0, 0.0), x);
  check_convert(x, d4(get<0>(y), get<1>(y), 0.0, 0.0));
  check_convert(f2(1.0f, 0x1p-30f), f4(1.0f, 0x1p-30f, 0.0f, 0.0f));
  check_convert((std::int64_t(1) << 60) + 1, f4(0x1p60f, 1.0f, 0.0f, 0.0f));
};

TTS_CASE("plf::convert does not compile for a target type with fewer parts")
{
  auto const refuse = []<typename T, typename U>(T x, eve::as<U> target) {
    TTS_EXPECT_NOT_COMPILES(x, target, { plf::convert(x, target); });
    auto const w = eve::wide<T, 4>(x);
    TTS_EXPECT_NOT_COMPILES(w, target, { plf::convert(w, target); });
  };
  refuse(plf::pi(eve::as<d3>()), eve::as<f2>());
  refuse(plf::pi(eve::as<d3>()), eve::as<d2>());
  refuse(plf::pi(eve::as<f3>()), eve::as<d2>());
  refuse(plf::pi(eve::as<d3>()), eve::as<double>());
  refuse(plf::pi(eve::as<d2>()), eve::as<double>());
  refuse(plf::pi(eve::as<f2>()), eve::as<double>());
};

TTS_CASE_TPL("plf::convert keeps a zero, infinite, or NaN high part and sets the other parts to zero", f2, f3, d2, d3)
<typename T>(tts::type<T>)
{
  auto const special = [](auto v) {
    using v_t = decltype(v);
    T const e(static_cast<eve::underlying_type_t<T>>(v));
    check_convert(v, e);
    check_convert(plf::polyfloat<v_t, 2>(v, v_t(0)), e);
    if constexpr (plf::limbs_v<T> == 3) check_convert(plf::polyfloat<v_t, 3>(v, v_t(0), v_t(0)), e);
  };
  auto const all = [&]<typename V>(V) {
    special(V(-0.0));
    special(V(0.0));
    special(eve::inf(eve::as<V>()));
    special(eve::minf(eve::as<V>()));
    special(eve::nan(eve::as<V>()));
  };
  all(1.0f);
  all(1.0);
};

TTS_CASE_TPL("plf::convert keeps the sign of a zero", f2, f3, f4, d2, d3, d4)
<typename T>(tts::type<T>)
{
  auto const negative = []<typename X>(X x) {
    TTS_EXPECT(eve::all(eve::is_negative(plf::hi(plf::convert(x, eve::as<T>())))));
    TTS_EXPECT(eve::all(eve::is_negative(plf::hi(plf::convert(eve::wide<X, 4>(x), eve::as<T>())))));
  };
  auto const all = [&]<typename V>(V zero) {
    negative(zero);
    negative(plf::polyfloat<V, 2>(zero));
    if constexpr (plf::limbs_v<T> >= 3) negative(plf::polyfloat<V, 3>(zero));
    if constexpr (plf::limbs_v<T> == 4) negative(plf::polyfloat<V, 4>(zero));
  };
  all(-0.0f);
  all(-0.0);
};

TTS_CASE_TPL("plf::convert returns an infinity past the largest value of the target type", f2, f3)
<typename T>(tts::type<T>)
{
  for (double x : {1.0e300, 0x1.ffffffp127, 0x1.fffffefffffffp127})
  {
    check_convert(x, plf::inf(eve::as<T>()));
    check_convert(-x, plf::minf(eve::as<T>()));
    check_convert(d2(x, 0.0), plf::inf(eve::as<T>()));
    if constexpr (plf::limbs_v<T> == 3) check_convert(d3(-x, 0.0, 0.0), plf::minf(eve::as<T>()));
  }
};

TTS_CASE("plf::convert keeps the digits of an integer wider than the base type")
{
  std::int64_t const n = (std::int64_t(1) << 60) + 1;
  check_convert(n, d2(0x1p60, 1.0));
  check_convert(-n, d3(-0x1p60, -1.0, 0.0));
  check_convert(n, f3(0x1p60f, 1.0f, 0.0f));
  check_convert(n, f2(0x1p60f, 1.0f));
  check_convert(std::numeric_limits<std::int64_t>::min(), d2(-0x1p63, 0.0));
  check_convert(std::numeric_limits<std::int64_t>::max(), d2(0x1p63, -1.0));
  check_convert(std::numeric_limits<std::uint64_t>::max(), f3(0x1p64f, -1.0f, 0.0f));
  check_convert(std::numeric_limits<std::uint64_t>::max(), d2(0x1p64, -1.0));
  check_convert(std::numeric_limits<std::int32_t>::max(), f2(0x1p31f, -1.0f));
  check_convert(std::numeric_limits<std::int32_t>::min(), f3(-0x1p31f, 0.0f, 0.0f));
  check_convert(std::int32_t(3), d2(3.0, 0.0));
};

TTS_CASE("The comparison operators round an integer operand to the base type")
{
  std::int64_t const n = (std::int64_t(1) << 60) + 1;
  d2 const x(0x1p60, 0.0);
  TTS_EXPECT(x == n);
  TTS_EXPECT_NOT(x < n);
  TTS_EXPECT_NOT(n > x);
};

TTS_CASE_TPL("plf::convert keeps the low parts of a value whose high part is zero", d2, d3, d4)
<typename T>(tts::type<T>)
{
  check_convert(f2(0.0f, 0x1p-70f), T(0x1p-70));
  check_convert(f2(-0.0f, 0x1p-70f), T(0x1p-70));
};
