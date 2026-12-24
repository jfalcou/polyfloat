//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check ceil",
              plf::scalar_real_types,
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000),
              tts::randoms(-1000, 1000))
<typename T>(T const& a0, T const& a1, T const& a2, T const&)
{
  using mpfr::mpreal;
  using plf::ceil;
  auto mceil = [](auto a) { return mpfr::ceil(a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    pv_t cpa = plf::ceil(pa);
    TTS_EXPECT(pa <= cpa);
    TTS_EXPECT(plf::inc(pa) >= cpa);
    TTS_EXPECT(plf::is_flint(cpa));
    TTS_EQUAL(cpa, tts::mpfr_exec(mceil, pa));
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    pv_t cpa = plf::ceil(pa);
    TTS_EXPECT(pa <= cpa);
    TTS_EXPECT(plf::inc(pa) >= cpa);
    TTS_EXPECT(plf::is_flint(cpa));
    TTS_EQUAL(cpa, tts::mpfr_exec(mceil, pa));
  }
  //   {
  //     using pv_t = plf::polyfloat<T, 4>;
  //     pv_t pa = plf::poly<T>(a0, a1, a2, a3);
  //     pv_t cpa = plf::ceil(pa);
  //      TTS_EXPECT(pa <= cpa);
  //     TTS_EXPECT(plf::inc(pa) >= cpa);
  //     TTS_EXPECT(plf::is_flint(cpa));
  //     TTS_EQUAL(cpa, tts::mpfr_exec(mceil, pa));
  //   }
};
// TTS_CASE_WITH("Check ceil ", float/*plf::scalar_real_*/, tts::randoms(-1000, 1000))
//   <typename T>(T const&){{
//     //   using dd_t = plf::polyfloat<T, 2>;
//     auto a = plf::poly<T>(2.0f, 0.5f);
//     auto b = plf::poly<T>(3.0f, 0.0);
//     auto ca = plf::ceil(a);
//     std::cout << std::hexfloat << plf::showlimbs << a << std::endl;
//     std::cout << std::hexfloat << plf::showlimbs << ca << std::endl;
//     TTS_EQUAL(ca, b);
// //     auto mx = eve::maxflint(eve::as<double>());
//     dd_t x2(mx);
//     auto cx2 = plf::ceil(x2);
//     TTS_EQUAL(x2, cx2);

//     auto hx2 = x2 - dd_t(0.5);
//     auto mphx2 = tts::to_mpreal(hx2);
//     auto chx2 = plf::ceil(hx2);
//     TTS_EQUAL(x2, chx2);
//     auto px2 = plf::prev(x2);
//     auto cpx2 = plf::ceil(px2);
//     TTS_EQUAL(x2, cpx2);
//  }
//   {
//     using ddd_t = plf::polyfloat<T, 3>;
//     auto mx = eve::maxflint(eve::as<double>());
//     ddd_t x2(mx);
//     auto cx2 = plf::ceil(x2);
//     TTS_EQUAL(x2, cx2);

//     auto hx2 = x2 - ddd_t(0.5);
//     auto mphx2 = tts::to_mpreal(hx2);
//     auto chx2 = plf::ceil(hx2);
//     TTS_EQUAL(x2, chx2);
//     auto px2 = plf::prev(x2);
//     auto cpx2 = plf::ceil(px2);
//     TTS_EQUAL(x2, cpx2);
//   }
// }
// ;
