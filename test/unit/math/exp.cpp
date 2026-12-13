//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check exp ", double, tts::randoms(0.0, 88.0), tts::randoms(0.0, 1.e-20), tts::randoms(0.0, 1.e-30))
<typename T>(T const& a0, T const& a1, T const& a2)
{
  using mpfr::mpreal;
  using plf::exp;
  auto mexp = [](auto a) { return mpfr::exp(a); };
<<<<<<< HEAD
<<<<<<< HEAD
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_RELATIVE_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 128 * tts::epsprec<pv_t>());
    pv_t o(T(1), T(0));
    TTS_RELATIVE_EQUAL(exp(o), tts::mpfr_exec(mexp, o), 64 * tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
    auto ez = plf::exp(z);
    TTS_EQUAL(get<0>(ez), T(1));
    TTS_EQUAL(get<1>(ez), T(0));
=======
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa(a0, a1);
    TTS_RELATIVE_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 128 * tts::epsprec<pv_t>());
    TTS_ULP_EQUAL(exp[eve::pedantic][eve::pedantic](pa), tts::mpfr_exec(mexp, pa), 0.5);
    for (double i = 0; i < 700.0; i += 1.0)
    {
      get<0>(pa) = i;
      std::cout << "pa " << pa << " exp(pa) " << exp(pa) << " ==  " << tts::mpfr_exec(mexp, pa) << std::endl;
      std::cout << "diff " << plf::hi(exp(pa) - tts::mpfr_exec(mexp, pa)) << std::endl << std::endl;
      TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 10.0);
    }
    pv_t o(T(1), T(0));
    TTS_RELATIVE_EQUAL(exp(o), tts::mpfr_exec(mexp, o), 64 * tts::epsprec<pv_t>());
    TTS_ULP_EQUAL(exp[eve::pedantic](o), tts::mpfr_exec(mexp, o), 0.5);
    pv_t z(T(0), T(0));
    auto ez = plf::exp(z);
    TTS_EQUAL(plf::hi(ez), T(1));
    TTS_EQUAL(plf::lo(ez), T(0));
>>>>>>> 11fe5a34 (exp)
    TTS_EQUAL(plf::exp(z), o);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp(minf), z);
    pv_t maxlogp1(plf::maxlog(eve::as<pv_t>()) + 1);
    TTS_EQUAL(exp(maxlogp1), inf);
<<<<<<< HEAD
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_RELATIVE_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 80000 * tts::epsprec<pv_t>());
=======
  //   {
  //     using pv_t = plf::polyfloat<T, 2>;
  //     pv_t pa(a0, a1);
  //     TTS_RELATIVE_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 128 * tts::epsprec<pv_t>());
  //     TTS_ULP_EQUAL(exp[eve::pedantic][eve::pedantic](pa), tts::mpfr_exec(mexp, pa), 0.5);
  //     pv_t o(T(1), T(0));
  //     TTS_RELATIVE_EQUAL(exp(o), tts::mpfr_exec(mexp, o), 64 * tts::epsprec<pv_t>());
  //     TTS_ULP_EQUAL(exp[eve::pedantic](o), tts::mpfr_exec(mexp, o), 0.5);
  //     pv_t z(T(0), T(0));
  //     auto ez = plf::exp(z);
  //     TTS_EQUAL(plf::hi(ez), T(1));
  //     TTS_EQUAL(plf::lo(ez), T(0));
  //     TTS_EQUAL(plf::exp(z), o);
  //     pv_t inf(plf::inf(eve::as<pv_t>()));
  //     TTS_EQUAL(exp(inf), inf);
  //     pv_t nan(plf::nan(eve::as<pv_t>()));
  //     TTS_IEEE_EQUAL(exp(nan), nan);
  //     pv_t minf(plf::minf(eve::as<pv_t>()));
  //     TTS_EQUAL(exp(minf), z);
  //     pv_t maxlogp1(plf::maxlog(eve::as<pv_t>()) + 1);
  //     TTS_EQUAL(exp(maxlogp1), inf);
  //   }
=======

    pv_t c1 = plf::_::from_pair<double>(0x1.62e4300000000p-1, 0x0.0000000000000p+0);
    pv_t c2 = plf::_::from_pair<double>(-0x1.05c610ca80000p-29, 0x0.0000000000000p+0);
    pv_t c3 = plf::_::from_pair<double>(-0x1.b0e2633fe08p-67, 0.0);
    auto mlog = [](auto a) { return mpfr::log(a); };
    TTS_ULP_EQUAL(c1 + c2 + c3, tts::mpfr_exec(mlog, pv_t(2)), 0.5);
    std::cout << plf::showparts << c1 + c2 + c3 - tts::mpfr_exec(mlog, pv_t(2)) << std::endl;
    std::cout << plf::showparts << std::hexfloat << tts::mpfr_exec(mlog, pv_t(2)) - c1 - c2 << std::endl;
  }
>>>>>>> 11fe5a34 (exp)
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa(a0, a1, a2);
    TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 1.0);
    std::cout << plf::showparts << std::endl;
<<<<<<< HEAD
    std::cout << exp(pa) << " ==  " << tts::mpfr_exec(mexp, pa) << std::endl;
    TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 0.5);
>>>>>>> 02ce410b (exp erfc)
=======

    for (double i = 0; i < 700.0; i += 1.0)
    {
      get<0>(pa) = i;
      //       std::cout << "pa " << pa << " exp(pa) " << exp(pa) << " ==  " << tts::mpfr_exec(mexp, pa) << std::endl;
      //       std::cout << "diff " << plf::hi(exp(pa) - tts::mpfr_exec(mexp, pa)) << std::endl<< std::endl;
      TTS_ULP_EQUAL(exp(pa), tts::mpfr_exec(mexp, pa), 10.0);
    }
>>>>>>> e738fc61 (rec sqrt rsqrt)
    pv_t o(T(1), T(0), T(0));
    //    TTS_RELATIVE_EQUAL(exp(o), tts::mpfr_exec(mexp, o), 3 * tts::epsprec<pv_t>());
    //    std::cout << exp(o) << " ==  " << tts::mpfr_exec(mexp, o) << std::endl;
    TTS_ULP_EQUAL(exp(o), tts::mpfr_exec(mexp, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    TTS_RELATIVE_EQUAL(exp(z), o, tts::epsprec<pv_t>());
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(exp(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(exp(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(exp(minf), z);
    pv_t maxlogp1(plf::maxlog(eve::as<pv_t>()) + 1);
    TTS_EQUAL(exp(maxlogp1), inf);
  }
};
