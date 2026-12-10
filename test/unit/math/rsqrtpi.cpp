//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_TPL("Check rsqrtpi", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using mpfr::mpreal;
  using plf::rsqrtpi;
  auto mrsqrtpi = []<typename TT>(TT) { return mpfr::mpreal(1 / sqrt(mpfr::const_pi())); };
  {
    {
      TTS_RELATIVE_EQUAL(rsqrtpi(eve::as<T>()), tts::mpfr_exec(mrsqrtpi, T()), tts::epsprec<T>());
    }
    {
      using pv_t = plf::polyfloat<T, 2>;
      TTS_RELATIVE_EQUAL(rsqrtpi(eve::as<pv_t>()), tts::mpfr_exec(mrsqrtpi, pv_t()), tts::epsprec<pv_t>());
    }
    {
      using pv_t = plf::polyfloat<T, 3>;
      TTS_RELATIVE_EQUAL(rsqrtpi(eve::as<pv_t>()), tts::mpfr_exec(mrsqrtpi, pv_t()), tts::epsprec<pv_t>());
    }
  }
};
