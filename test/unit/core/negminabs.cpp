//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check negminabs two params",
              plf::scalar_real_types,
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax),
              tts::randoms(eve::valmin, eve::valmax))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3, T const& a4, T const& a5)
{
  using mpfr::mpreal;
  using plf::negminabs;
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t pb = plf::poly<T>(a3, a4);
    TTS_EQUAL(negminabs(pa, pb), -plf::if_else(plf::abs(pb) < plf::abs(pa), plf::abs(pb), plf::abs(pa)));
    TTS_EQUAL(negminabs(a0, pa), negminabs(pv_t(a0), pa));
    TTS_EQUAL(negminabs(pa, a0), negminabs(pa, pv_t(a0)));
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t pb = plf::poly<T>(a3, a4, a5);
    TTS_EQUAL(negminabs(pa, pb), -plf::if_else(plf::abs(pb) < plf::abs(pa), plf::abs(pb), plf::abs(pa)));
    TTS_EQUAL(negminabs(a0, pa), negminabs(pv_t(a0), pa));
    TTS_EQUAL(negminabs(pa, a0), negminabs(pa, pv_t(a0)));
  }
};
