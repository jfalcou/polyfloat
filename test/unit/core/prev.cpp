//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check prev",
              plf::scalar_real_types,
              tts::randoms(-1000.0, 1000.0),
              tts::randoms(-1000.0, 1000.0),
              tts::randoms(-1000.0, 1000.0),
              tts::randoms(-1000.0, 1000.0))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using plf::next;
  using plf::prev;
  {
    {
      using pv_t = plf::polyfloat<T, 2>;
      pv_t pa = plf::poly<T>(a0, a1);
      TTS_EXPECT(pa > prev(pa));
      TTS_EQUAL(pa, next(prev(pa)));
    }
    {
      using pv_t = plf::polyfloat<T, 3>;
      pv_t pa = plf::poly<T>(a0, a1, a2);
      TTS_EXPECT(pa > prev(pa));
      TTS_EQUAL(pa, next(prev(pa)));
    }
    {
      using pv_t = plf::polyfloat<T, 4>;
      pv_t pa = plf::poly<T>(a0, a1, a2, a3);
      TTS_EXPECT(plf::is_greater(pa, prev(pa)));
      TTS_EQUAL(pa, next(prev(pa)));
    }
  }
};
