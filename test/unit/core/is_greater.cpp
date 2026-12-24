//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check is_not_equal",
              plf::scalar_real_types,
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3, T const& a4, T const& a5, T const& a6, T const& a7)
{
  using mpfr::mpreal;
  using plf::is_greater;
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    TTS_EQUAL(is_greater(pa, pa), eve::false_(eve::as(a0)));
    TTS_EQUAL(is_greater(pa, pa - plf::abs(pa)), eve::true_(eve::as(a0)));
    TTS_EQUAL(is_greater(pb, pb + plf::abs(pb)), eve::false_(eve::as(a0)));
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a4, a5, a6);
    TTS_EQUAL(is_greater(pa, pa), eve::false_(eve::as(a0)));
    TTS_EQUAL(is_greater(pa, pa - plf::abs(pa)), eve::true_(eve::as(a0)));
    TTS_EQUAL(is_greater(pb, pb + plf::abs(pb)), eve::false_(eve::as(a0)));
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    pv_t pb = plf::poly<T>(a4, a5, a6, a7);
    TTS_EQUAL(is_greater(pa, pa), eve::false_(eve::as(a0)));
    TTS_EQUAL(is_greater(pa, pa - plf::abs(pa)), eve::true_(eve::as(a0)));
    TTS_EQUAL(is_greater(pb, pb + plf::abs(pb)), eve::false_(eve::as(a0)));
  }
};
