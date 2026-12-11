//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH(
  "Check is_even", plf::scalar_real_types, tts::randoms(0, 1.0e30), tts::randoms(0, 1.0e15), tts::randoms(0, 19))
<typename T>(T const& a0, T const& a1, T const& a2)
{

  auto f = []<typename Z>(Z z) {
    auto t = plf::is_flint(z);
    auto hieven = eve::is_even(get<0>(z));
    auto loeven = eve::is_even(get<plf::limbs_v<Z> - 1>(z));
    auto loeqz = eve::is_eqz(get<plf::limbs_v<Z> - 1>(z));

    if constexpr (plf::limbs_v<Z> == 2)
    {
      return t && ((hieven && loeqz) || (loeven && !loeqz));
    }
    else if constexpr (plf::limbs_v<Z> == 3)
    {
      auto mdeqz = eve::is_eqz(get<1>(z));
      auto mdeven = eve::is_even(get<1>(z));
      auto t1 = loeqz && mdeqz;
      return t && ((t1 && hieven) || (!mdeqz && mdeven) || (!loeqz && loeven));
    }
  };

  using eve::trunc;
  using plf::is_even;
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(trunc(a0), trunc(a1));
    TTS_EQUAL(is_even(pa), f(pa));
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(trunc(a0), trunc(a1), trunc(a2));
    TTS_EQUAL(is_even(pa), f(pa));
  }
};
