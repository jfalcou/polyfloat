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
TTS_CASE_TPL("Check types", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T>;
  TTS_EXPR_IS((plf::as_polyfloat_n_t<2, T>()), (plf::polyfloat<T, 2>));
  TTS_EXPR_IS((plf::as_polyfloat_n_t<3, T>()), (plf::polyfloat<T, 3>));
  TTS_EXPR_IS((plf::as_polyfloat_n_t<2, wT>()), (eve::wide<plf::polyfloat<T, 2>>));
  TTS_EXPR_IS((plf::as_polyfloat_n_t<3, wT>()), (eve::wide<plf::polyfloat<T, 3>>));
  TTS_EXPR_IS((plf::as_polyfloat_n_t<4, wT>()), (eve::wide<plf::polyfloat<T, 4>>));
};

TTS_CASE_TPL("Check the width of the types computed from reals", plf::scalar_real_types)
<typename T>(tts::type<T>)
{
  using wT = eve::wide<T, 2 * eve::expected_width_v<T>>;
  TTS_EXPR_IS((plf::as_polyfloat_t<wT>()), wT);
  TTS_EXPR_IS((plf::as_polyfloat_t<wT, T>()), wT);
  TTS_EXPR_IS((plf::as_polyfloat_t<T, wT, wT>()), wT);
  TTS_EXPR_IS((plf::as_polyfloat_t<T, T>()), T);
  TTS_EXPR_IS((plf::as_polyfloat_n_t<1, plf::polyfloat<T, 2>>()), T);
};
