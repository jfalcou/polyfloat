//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check rsqrt",
              plf::scalar_real_types,
              tts::randoms(eve::zero, eve::valmax),
              tts::randoms(eve::zero, eve::valmax),
              tts::randoms(eve::zero, eve::valmax))
<typename T>(T const& a0, T const& a1, T const& a2)
{
  using mpfr::mpreal;
  using plf::rsqrt;
  auto mrsqrt = [](auto b) { return 1 / mpfr::sqrt(b); };
  {
    {
      using pv_t = plf::polyfloat<T, 2>;
      pv_t pa = plf::poly<T>(a0, a1);
      TTS_ABSOLUTE_EQUAL(rsqrt(pa), tts::mpfr_exec(mrsqrt, pa), tts::epsprec<decltype(pa)>());
      for (T i = 1; i < 100; i += 1.0)
      {
        pv_t pa(i);
        TTS_ULP_EQUAL(rsqrt(pa), tts::mpfr_exec(mrsqrt, pa), 1.0);
        pv_t pb(1 / i);
        TTS_ULP_EQUAL(rsqrt(pb), tts::mpfr_exec(mrsqrt, pb), 1.0);
      }
    }
    {
      using pv_t = plf::polyfloat<T, 3>;
      pv_t pa = plf::poly<T>(a0, a1, a2);
      TTS_ABSOLUTE_EQUAL(rsqrt(pa), tts::mpfr_exec(mrsqrt, pa), tts::epsprec<decltype(pa)>());
      for (T i = 1; i < 100; i += 1.0)
      {
        pv_t pa(i);
        TTS_ULP_EQUAL(rsqrt(pa), tts::mpfr_exec(mrsqrt, pa), 1.0);
        pv_t pb(1 / i);
        TTS_ULP_EQUAL(rsqrt(pb), tts::mpfr_exec(mrsqrt, pb), 1.0);
      }
    }
  }
};

TTS_CASE_WITH("Check rsqrt",
              plf::scalar_real_types,
              tts::randoms(eve::zero, 1000),
              tts::randoms(eve::zero, 1000),
              tts::randoms(eve::zero, 1000),
              tts::randoms(eve::zero, 1000))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::rsqrt;
  auto mrsqrt = [](auto b) { return 1 / mpfr::sqrt(b); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ABSOLUTE_EQUAL(rsqrt(pa), tts::mpfr_exec(mrsqrt, pa), tts::epsprec<decltype(pa)>());
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ABSOLUTE_EQUAL(rsqrt(pa), tts::mpfr_exec(mrsqrt, pa), tts::epsprec<decltype(pa)>());
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    TTS_ABSOLUTE_EQUAL(rsqrt(pa), tts::mpfr_exec(mrsqrt, pa), tts::epsprec<decltype(pa)>());
  }
};
