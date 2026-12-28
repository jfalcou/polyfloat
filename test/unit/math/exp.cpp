//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check exp ",
              plf::scalar_real_types,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-36))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::exp;
  auto mexp = [](auto a) { return mpfr::exp(a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_RELATIVE_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 64 * tts::epsprec<pv_t>());
    TTS_ULP_EQUAL(exp[eve::pedantic][eve::pedantic](pa), tts::mpfr_exec(mexp, pa), 0.5);
    auto ma = eve::maxlog(eve::as<T>());
    auto mi = eve::minlog(eve::as<T>());
    for (T i = mi; i < ma; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 64.0);
      TTS_ULP_EQUAL(exp[eve::pedantic](pa), tts::mpfr_exec(mexp, pa), 0.5);
    }
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(exp(o), tts::mpfr_exec(mexp, o), 1.0);
    TTS_ULP_EQUAL(exp[eve::pedantic](o), tts::mpfr_exec(mexp, o), 0.5);
    pv_t z(T(0), T(0));
    auto ez = plf::exp(z);
    TTS_EQUAL(plf::hi(ez), T(1));
    TTS_EQUAL(plf::lo(ez), T(0));
    TTS_EQUAL(plf::exp(z), o);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp(minf), z);
    pv_t maxlogp1(plf::maxlog(eve::as<pv_t>()) + 1);
    TTS_EQUAL(exp(maxlogp1), inf);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 1.0);
    auto ma = eve::maxlog(eve::as<T>());
    auto mi = eve::minlog(eve::as<T>());

    for (T i = mi; i < ma; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 1.0);
    }
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(exp(o), tts::mpfr_exec(mexp, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    TTS_ULP_EQUAL(exp(z), o, 1.0);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp(minf), z);
    pv_t maxlogp1(plf::maxlog(eve::as<pv_t>()) + 1);
    TTS_EQUAL(exp(maxlogp1), inf);
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    std::cout << "pa " << plf::noshowlimbs << std::defaultfloat << pa << std::endl;
    std::cout << "pa " << plf::showlimbs << std::hexfloat << pa << std::endl;
    TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 1.0);
    auto ma = eve::maxlog(eve::as<T>());
    auto mi = eve::minlog(eve::as<T>());

    for (T i = mi; i < ma; i += 1)
    {
      pa = plf::poly<T>(i, a1, a2, a3);
      TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 0.5);
    }
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(exp(o), tts::mpfr_exec(mexp, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    TTS_ULP_EQUAL(exp(z), o, 1.0);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp(minf), z);
    std::cout << "maxlogp " << plf::maxlog(eve::as<pv_t>()) << std::endl;
    pv_t maxlogp1(plf::inc(plf::maxlog(eve::as<pv_t>())));
    std::cout << "maxlogp1 " << maxlogp1 << std::endl;
    TTS_EQUAL(exp(maxlogp1), inf);
  }
};
