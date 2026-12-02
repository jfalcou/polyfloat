//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_TPL("Check that plf::valmax and plf::valmin are normalized", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using d2_t = plf::polyfloat<T, 2>;
  using d3_t = plf::polyfloat<T, 3>;

  TTS_EXPECT(plf::is_normalized(plf::valmax(eve::as<d2_t>())));
  TTS_EXPECT(plf::is_normalized(plf::valmax(eve::as<d3_t>())));
  TTS_EXPECT(plf::is_normalized(plf::valmin(eve::as<d2_t>())));
  TTS_EXPECT(plf::is_normalized(plf::valmin(eve::as<d3_t>())));
};

TTS_CASE_TPL("Check the parts of plf::valmax and plf::valmin", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using d2_t = plf::polyfloat<T, 2>;
  using d3_t = plf::polyfloat<T, 3>;
  auto const vmax = eve::valmax(eve::as<T>());
  auto const p = plf::effective_mantissa_bits(eve::as<T>());

  TTS_IEEE_EQUAL(plf::hi(plf::valmax(eve::as<d2_t>())), vmax);
  TTS_IEEE_EQUAL(plf::lo(plf::valmax(eve::as<d2_t>())), eve::ldexp(vmax, -p - 1));
  TTS_IEEE_EQUAL(plf::hi(plf::valmax(eve::as<d3_t>())), vmax);
  TTS_IEEE_EQUAL(plf::md(plf::valmax(eve::as<d3_t>())), eve::ldexp(vmax, -p - 1));
  TTS_IEEE_EQUAL(plf::lo(plf::valmax(eve::as<d3_t>())), eve::ldexp(vmax, -2 * p - 2));
  TTS_IEEE_EQUAL(plf::valmin(eve::as<d2_t>()), -plf::valmax(eve::as<d2_t>()));
  TTS_IEEE_EQUAL(plf::valmin(eve::as<d3_t>()), -plf::valmax(eve::as<d3_t>()));
};
