//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check log ",
              double /*plf::scalar_real_types*/,
              tts::randoms(0.0, 100.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-37))
<typename T>(T const& a0, T const& a1, T const& a2, T const&)
{
  using mpfr::mpreal;
  using plf::log;
  auto mlog = [](auto a) { return mpfr::log(a); };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_RELATIVE_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), tts::epsprec<pv_t>());
    TTS_ULP_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), 0.5);
    for (double i = 1; i < 1000.0; i += 1.0)
    {
      get<0>(pa) = i;
      //       std::cout << "pa " << pa << " exp(pa) " << exp(pa) << " ==  " << tts::mpfr_exec(mexp, pa) << std::endl;
      //       std::cout << "diff " << plf::hi(exp(pa) - tts::mpfr_exec(mexp, pa)) << std::endl<< std::endl;
      TTS_ULP_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), 2);
    }
    pv_t o(T(1), T(0));
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    pv_t minf(plf::minf(eve::as<pv_t>()));
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_EQUAL(log(o), z);
    TTS_EQUAL(plf::log(z), minf);
    TTS_EQUAL(log(inf), inf);
    TTS_IEEE_EQUAL(log(nan), nan);
    TTS_IEEE_EQUAL(log(-o), nan);
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    //   std::cout << "pa" << plf::showlimbs << std::hexfloat << pa << std::endl;
    TTS_RELATIVE_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), tts::epsprec<pv_t>()) << pa << "\n";
    TTS_ULP_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), 1.0);
    for (double i = 1; i < 1000.0; i += 1.0)
    {
      get<0>(pa) = i;
      TTS_ULP_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), 2.0);
    }
    pv_t o(T(1), T(0));
    pv_t z(T(0), T(0));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    pv_t minf(plf::minf(eve::as<pv_t>()));
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_EQUAL(log(o), z);
    TTS_EQUAL(plf::log(z), minf);
    TTS_EQUAL(log(inf), inf);
    TTS_IEEE_EQUAL(log(nan), nan);
    TTS_IEEE_EQUAL(log(-o), nan);
  }
  //   {
  //     using pv_t = plf::polyfloat<T, 4>;
  //     pv_t pa = plf::poly<T>(a0, a1, a2, a3);
  //     std::cout << "pa " << plf::showlimbs << std::hexfloat << pa << std::endl;
  //     TTS_ULP_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), 1.0) << pa << "\n";
  //     TTS_ULP_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), 1.0);
  //     for (double i = 1; i < 1000.0; i += 10.0)
  //     {
  //       get<0>(pa) = i;
  //       TTS_ULP_EQUAL(log(pa), tts::mpfr_exec(mlog, pa), 2.0);
  //     }
  //     pv_t o(T(1), T(0));
  //     pv_t z(T(0), T(0));
  //     pv_t inf(plf::inf(eve::as<pv_t>()));
  //     pv_t minf(plf::minf(eve::as<pv_t>()));
  //     pv_t nan(plf::nan(eve::as<pv_t>()));
  //     TTS_EQUAL(log(o), z);
  //     TTS_EQUAL(plf::log(z), minf);
  //     TTS_EQUAL(log(inf), inf);
  //     TTS_IEEE_EQUAL(log(nan), nan);
  //     TTS_IEEE_EQUAL(log(-o), nan);
  //   }
};
