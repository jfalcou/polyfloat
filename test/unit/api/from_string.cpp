//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <array>
#include <cmath>
#include <string>
#include <string_view>

namespace
{
  constexpr auto half_min_double =
    "2."
    "470328229206232720882843964341106861825299013071623822127928412503377536351043759326499181808179961898982823477228"
    "588654633283551779698981993873980053909390631503565951557022639229085839244910518443593180284993653615250031937045"
    "767824921936562366986365848075700158576926990370631192827955855133292783433840935197801553124659726357957462276646"
    "527282722005637400648549997709659947045402082816622623785739345073633900796776193057750674017632467360096895134053"
    "553745851666113422376667860416215968046191446729184030053005753084904876539171138659164623952491262365388187963623"
    "937328042389101867234849766823508986338858792562830275599565752445550725518931369083625477918694866799496832404970"
    "5821028513185451396213837722826145437693412532098591327667236328125e-324";
  constexpr auto half_min_float =
    "7.00649232162408535461864791644958065640130970938257885878534141944895541342930300743319094181060791015625e-46";

  constexpr auto sqrt2_digits =
    "1.4142135623730950488016887242096980785696718753769480731766797379907324784621070388503875343276415727";
}

TTS_CASE_TPL("Check from_string", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using pv2 = plf::polyfloat<T, 2>;
  using pv3 = plf::polyfloat<T, 3>;
  using pv4 = plf::polyfloat<T, 4>;

  auto r2 = plf::from_string(eve::as<pv2>(), sqrt2_digits);
  auto e2 = plf::sqrt_2(eve::as<pv2>());
  TTS_EQUAL(get<0>(r2), get<0>(e2));
  TTS_EQUAL(get<1>(r2), get<1>(e2));

  auto r3 = plf::from_string(eve::as<pv3>(), sqrt2_digits);
  auto e3 = plf::sqrt_2(eve::as<pv3>());
  TTS_EQUAL(get<0>(r3), get<0>(e3));
  TTS_EQUAL(get<1>(r3), get<1>(e3));
  TTS_EQUAL(get<2>(r3), get<2>(e3));

  auto r4 = plf::from_string(eve::as<pv4>(), sqrt2_digits);
  auto e4 = plf::sqrt_2(eve::as<pv4>());
  TTS_EQUAL(get<0>(r4), get<0>(e4));
  TTS_EQUAL(get<1>(r4), get<1>(e4));
  TTS_EQUAL(get<2>(r4), get<2>(e4));
  TTS_EQUAL(get<3>(r4), get<3>(e4));

  auto tenth = plf::from_string(eve::as<pv2>(), "0.1");
  if constexpr (std::same_as<T, double>)
  {
    TTS_EQUAL(get<0>(tenth), 0x1.999999999999ap-4);
    TTS_EQUAL(get<1>(tenth), -0x1.999999999999ap-58);
  }
  else
  {
    TTS_EQUAL(get<0>(tenth), 0x1.99999ap-4f);
    TTS_EQUAL(get<1>(tenth), -0x1.99999ap-30f);
  }

  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "0X1.8P+1")), T(3));
  TTS_EQUAL(get<1>(plf::from_string(eve::as<pv2>(), "0x1.8p1")), T(0));
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "-0")), T(0));
  TTS_EXPECT(std::signbit(get<0>(plf::from_string(eve::as<pv2>(), "-0"))));
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "-Infinity")), eve::minf(eve::as<T>()));
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "1e400")), eve::inf(eve::as<T>()));
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "1e-400")), T(0));
  TTS_EXPECT(eve::is_nan(get<0>(plf::from_string(eve::as<pv2>(), "NaN"))));
  TTS_EXPECT(std::signbit(get<0>(plf::from_string(eve::as<pv2>(), "-nan"))));
  for (auto s : {"", "-", "1.2.3", "0x", "0x.p1", "1e", "1e+", " 1", "1 ", "abc", "1.5x", "--1", "infinit"})
  {
    TTS_EXPECT(!plf::from_string[plf::pedantic](eve::as<pv2>(), s).has_value());
    TTS_EXPECT(eve::is_nan(get<0>(plf::from_string(eve::as<pv2>(), s))));
  }
};

TTS_CASE_TPL("Check from_string for a real, a register, and under pedantic", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using pv2 = plf::polyfloat<T, 2>;
  TTS_EQUAL(plf::from_string(eve::as<T>(), "0.1"), T(0.1));
  TTS_EXPECT(eve::all(plf::from_string(eve::as<eve::wide<T>>(), "0x1.8p1") == T(3)));

  auto w = plf::from_string(eve::as<eve::wide<pv2>>(), "0.1");
  auto x = plf::from_string(eve::as<pv2>(), "0.1");
  TTS_EXPECT(eve::all(get<0>(w) == get<0>(x)) && eve::all(get<1>(w) == get<1>(x)));

  auto checked = plf::from_string[plf::pedantic](eve::as<pv2>(), "0.1");
  TTS_EXPECT(checked.has_value());
  TTS_EQUAL(get<0>(*checked), get<0>(x));
  TTS_EXPECT(plf::from_string[plf::pedantic](eve::as<pv2>(), "nan").has_value());
};

TTS_CASE_TPL("Check from_string of one string per lane", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using pv2 = plf::polyfloat<T, 2>;
  using wpv2 = eve::wide<pv2, 4>;
  using wT = eve::wide<T, 4>;

  char const* pointer = "3'125'569.000'1";
  std::string string = "-0x1.8p1";
  std::string_view view = "1e-5";
  std::array expected{plf::from_string(eve::as<pv2>(), "0.1"), plf::from_string(eve::as<pv2>(), pointer),
                      plf::from_string(eve::as<pv2>(), string), plf::from_string(eve::as<pv2>(), view)};

  auto w = plf::from_string(eve::as<wpv2>(), "0.1", pointer, string, view);
  auto checked = plf::from_string[plf::pedantic](eve::as<wpv2>(), "0.1", pointer, string, view);
  auto bad = plf::from_string(eve::as<wpv2>(), "0.1", pointer, "1.5x", view);
  TTS_EXPECT(checked.has_value(), REQUIRED);
  for (std::ptrdiff_t i = 0; i < 4; ++i)
  {
    TTS_IEEE_EQUAL(get<0>(w.get(i)), get<0>(expected[i]));
    TTS_IEEE_EQUAL(get<1>(w.get(i)), get<1>(expected[i]));
    TTS_IEEE_EQUAL(get<0>(checked->get(i)), get<0>(expected[i]));
    TTS_IEEE_EQUAL(get<1>(checked->get(i)), get<1>(expected[i]));
    if (i != 2) TTS_IEEE_EQUAL(get<0>(bad.get(i)), get<0>(expected[i]));
  }
  TTS_EXPECT(plf::is_nan(bad.get(2)));
  TTS_EXPECT(!plf::from_string[plf::pedantic](eve::as<wpv2>(), "0.1", pointer, "1.5x", view).has_value());

  auto spaced =
    plf::from_string[plf::pedantic][plf::separator = ' '](eve::as<wpv2>(), "0.1", "3 125 569.000 1", string, view);
  TTS_EXPECT(spaced.has_value(), REQUIRED);
  for (std::ptrdiff_t i = 0; i < 4; ++i)
  {
    TTS_IEEE_EQUAL(get<0>(spaced->get(i)), get<0>(expected[i]));
    TTS_IEEE_EQUAL(get<1>(spaced->get(i)), get<1>(expected[i]));
  }

  auto pair = plf::from_string(eve::as<eve::wide<pv2, 2>>(), "0.1", pointer);
  for (std::ptrdiff_t i = 0; i < 2; ++i)
  {
    TTS_IEEE_EQUAL(get<0>(pair.get(i)), get<0>(expected[i]));
    TTS_IEEE_EQUAL(get<1>(pair.get(i)), get<1>(expected[i]));
  }

  TTS_IEEE_EQUAL(plf::from_string(eve::as<wT>(), "1", "2.5", "-0x1.8p1", "inf"),
                 wT(T(1), T(2.5), T(-3), eve::inf(eve::as<T>())));
  TTS_IEEE_EQUAL(plf::from_string[plf::separator = ' '](eve::as<wT>(), "1 000", "2 000", "3 000", "4 000"),
                 wT(T(1000), T(2000), T(3000), T(4000)));
  TTS_EXPECT(eve::all(eve::is_nan(plf::from_string[plf::separator = '\0'](eve::as<wT>(), "1'0", "2'0", "3'0", "4'0"))));

  TTS_EXPECT_NOT_COMPILES(view, { plf::from_string(eve::as<wT>(), view, view, view); });
  TTS_EXPECT_NOT_COMPILES(view, { plf::from_string(eve::as<T>(), view, view); });
  TTS_EXPECT_NOT_COMPILES(view, { plf::from_string(eve::as<eve::wide<T, 2>>(), ' ', view); });
  TTS_EXPECT_NOT_COMPILES(view, { plf::from_string[plf::separator = view](eve::as<T>(), view); });
  int none = 0;
  TTS_EXPECT_NOT_COMPILES(view, none, { plf::from_string[plf::separator = none](eve::as<T>(), view); });
};

TTS_CASE_TPL("Check from_string with a separator", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using pv2 = plf::polyfloat<T, 2>;
  auto same = [](pv2 a, pv2 b) { return get<0>(a) == get<0>(b) && get<1>(a) == get<1>(b); };
  auto plain = plf::from_string(eve::as<pv2>(), "3.14566599923332566");

  TTS_EXPECT(same(plf::from_string(eve::as<pv2>(), "3.1456'65999'2333'2566"), plain));
  TTS_EXPECT(same(plf::from_string(eve::as<pv2>(), "3'125'569"), pv2(T(3125569))));
  TTS_EXPECT(same(plf::from_string[plf::separator = ' '](eve::as<pv2>(), "3.1456 65999 2333 2566"), plain));
  TTS_EXPECT(same(plf::from_string[plf::separator = '_'](eve::as<pv2>(), "3.1456_65999_2333_2566"), plain));
  TTS_EXPECT(same(plf::from_string[plf::separator = ','](eve::as<pv2>(), "3,125,569"), pv2(T(3125569))));
  TTS_EXPECT(!plf::from_string[plf::pedantic][plf::separator = ' '](eve::as<pv2>(), "1'2").has_value());
  auto checked = plf::from_string[plf::separator = ' '][plf::pedantic](eve::as<pv2>(), "3 125 569");
  TTS_EXPECT(checked.has_value(), REQUIRED);
  TTS_EXPECT(same(*checked, pv2(T(3125569))));
  TTS_EXPECT(same(plf::from_string[plf::separator = '\''](eve::as<pv2>(), "-1'234.5e-3"),
                  plf::from_string(eve::as<pv2>(), "-1.2345")));
  TTS_EXPECT(same(plf::from_string[plf::separator = '\''](eve::as<pv2>(), "0x1'8p1"), pv2(T(48))));
  TTS_EXPECT(same(plf::from_string(eve::as<pv2>(), "1e1'0"), pv2(T(1e10))));
  TTS_EXPECT(same(plf::from_string(eve::as<pv2>(), "0x1p1'0"), pv2(T(1024))));
  for (auto s : {"'1", "1'", "1''2", "1'.5", "1.'5", "1'e5", "1e'10", "1e+'1", "1e1'", "0x'1", "'"})
    TTS_EXPECT(!plf::from_string[plf::pedantic](eve::as<pv2>(), s).has_value());
  TTS_EXPECT(!plf::from_string[plf::pedantic][plf::separator = '\0'](eve::as<pv2>(), "1'2").has_value());
  TTS_EXPECT(!plf::from_string[plf::pedantic](eve::as<pv2>(), "1 2").has_value());
  TTS_EXPECT(!plf::from_string[plf::pedantic][plf::separator = '.'](eve::as<pv2>(), "1.5").has_value());
  TTS_EXPECT(!plf::from_string[plf::pedantic][plf::separator = '5'](eve::as<pv2>(), "15").has_value());
};

TTS_CASE_TPL("Check the rounding of from_string at its boundaries", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using pv2 = plf::polyfloat<T, 2>;
  auto eps = eve::eps(eve::as<T>());

  std::string tie =
    std::same_as<T, double> ? "1.00000000000000011102230246251565404236316680908203125" : "1.000000059604644775390625";
  auto at = plf::from_string(eve::as<pv2>(), tie);
  TTS_EQUAL(get<0>(at), T(1));
  TTS_EQUAL(get<1>(at), eps / 2);
  for (std::size_t zeros : {10u, 5000u, 100000u})
  {
    auto above = plf::from_string(eve::as<pv2>(), tie + std::string(zeros, '0') + "1");
    TTS_EQUAL(get<0>(above), T(1));
    TTS_EQUAL(get<1>(above), eps / 2);
  }

  std::string lo_tie = std::same_as<T, double>
                         ? "1.0000000000000000008673617379884036435024594600577460219395221292463659"
                           "2690508241076940976199693977832794189453125"
                         : "1.000000000931322630126629746882827021181583404541015625";
  auto lo_even = std::same_as<T, double> ? T(0x1p-60) : T(0x1p-30);
  auto lo_odd = lo_even + (std::same_as<T, double> ? T(0x1p-112) : T(0x1p-53));
  TTS_EQUAL(get<1>(plf::from_string(eve::as<pv2>(), lo_tie)), lo_even);
  for (std::size_t zeros : {10u, 5000u, 100000u})
  {
    auto above = plf::from_string(eve::as<pv2>(), lo_tie + std::string(zeros, '0') + "1");
    TTS_EQUAL(get<0>(above), T(1));
    TTS_EQUAL(get<1>(above), lo_odd);
  }

  auto e = std::ilogb(eve::mindenormal(eve::as<T>()));
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "0x1p" + std::to_string(e - 1))), T(0));
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "0x1.8p" + std::to_string(e - 1))), eve::mindenormal(eve::as<T>()));

  std::string half = std::same_as<T, double> ? half_min_double : half_min_float;
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), half)), T(0));
  auto e10 = half.find('e');
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), half.substr(0, e10) + "1" + half.substr(e10))),
            eve::mindenormal(eve::as<T>()));

  if constexpr (std::same_as<T, double>)
  {
    TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "1e305")), 1e305);
    TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "1e-305")), 1e-305);
  }
  else
  {
    TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "1e38")), 1e38f);
    TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), "1e-38")), 1e-38f);
  }

  auto top = std::same_as<T, double> ? std::string("0x1.fffffffffffff8p1023") : std::string("0x1.ffffffp127");
  auto below = std::same_as<T, double> ? std::string("0x1.fffffffffffff7ffp1023") : std::string("0x1.fffffefp127");
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), top)), eve::inf(eve::as<T>()));
  TTS_EQUAL(get<0>(plf::from_string(eve::as<pv2>(), below)), eve::valmax(eve::as<T>()));

  auto odd =
    std::same_as<T, double> ? std::string("0x1.00000000000017fffffffffffffp0") : std::string("0x1.000002ffffffcp0");
  auto normalized = plf::from_string(eve::as<pv2>(), odd);
  TTS_EQUAL(get<0>(normalized), T(1) + 2 * eps);
  TTS_EQUAL(get<1>(normalized), -eps / 2);
};
