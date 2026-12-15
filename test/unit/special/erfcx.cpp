//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check erfcx ",
              double /*plf::scalar_real_types*/,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30))
<typename T>(T const& a0, T const& a1, T const& a2)
{
  std::cout << a0 << a1 << a2 << std::endl;
  using plf::erfcx;
  auto merfcx = [](auto a) { return exp(a * a) * mpfr::erfc(a); };
  {
    //     std::cout << plf::showlimbs << std::endl;
    //     using pv_t = T;
    //     pv_t pa(a0);
    //     for (T i = T(0); i < plf::_::crossover_erfcx<pv_t>::x_mid(); i += 0.1)
    //     {
    //       pa = pv_t(i);
    //       std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
    //       TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 1600 * tts::epsprec<pv_t>());
    //     }
    //     for (T i = plf::_::crossover_erfcx<pv_t>::x_mid(); i < plf::_::crossover_erfcx<pv_t>::x_asymp(); i += 0.1)
    //     {
    //       pa = pv_t(i);
    //       std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
    //       TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 160 * tts::epsprec<pv_t>());
    //     }
    //     for (T i = plf::_::crossover_erfcx<pv_t>::x_asymp(); i < 20; i += 0.1)
    //     {
    //       pa = pv_t(i);
    //       std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
    //       TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 160 * tts::epsprec<pv_t>());
    //     }
    //     pv_t o(T(1));
    //     TTS_RELATIVE_EQUAL(erfcx(o), tts::mpfr_exec(merfcx, o), 10 * tts::epsprec<pv_t>());
    //     pv_t z(T(0));
    //     pv_t one(plf::one(eve::as<pv_t>()));
    //     TTS_EQUAL(plf::erfcx(z), one);
    //     pv_t inf(plf::inf(eve::as<pv_t>()));
    //     TTS_EQUAL(erfcx(inf), z);
    //     pv_t nan(plf::nan(eve::as<pv_t>()));
    //     TTS_IEEE_EQUAL(erfcx(nan), nan);
    //     pv_t minf(plf::minf(eve::as<pv_t>()));
    //     TTS_EQUAL(erfcx(minf), pv_t(inf));
  }
  {
    std::cout << plf::showlimbs << std::endl;
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa(a0, a1);
    for (T i = T(0); i < plf::_::crossover_erfcx<pv_t>::x_mid(); i += 0.1)
    {
      pa = pv_t(i, a1);
      std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 300 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfcx<pv_t>::x_mid(); i < plf::_::crossover_erfcx<pv_t>::x_asymp(); i += 0.1)
    {
      pa = pv_t(i, a1);
      std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 160 * tts::epsprec<pv_t>());
    }
    //     for (T i = plf::_::crossover_erfcx<pv_t>::x_asymp(); i < 20; i += 0.1)
    //     {
    //       pa = pv_t(i, a1);
    //       std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
    //       TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 160 * tts::epsprec<pv_t>());
    //     }

    //     pv_t o(T(1), T(0));
    //     TTS_RELATIVE_EQUAL(erfcx(o), tts::mpfr_exec(merfcx, o), 10 * tts::epsprec<pv_t>());
    //     pv_t z(T(0), T(0));
    //     pv_t one(plf::one(eve::as<pv_t>()));
    //     TTS_EQUAL(plf::erfcx(z), one);
    //     pv_t inf(plf::inf(eve::as<pv_t>()));
    //     TTS_EQUAL(erfcx(inf), z);
    //     pv_t nan(plf::nan(eve::as<pv_t>()));
    //     TTS_IEEE_EQUAL(erfcx(nan), nan);
    //     pv_t minf(plf::minf(eve::as<pv_t>()));
    //     TTS_EQUAL(erfcx(minf), pv_t(inf));
  }
  //   {
  //     std::cout << plf::showlimbs << std::endl;
  //     using pv_t = plf::polyfloat<T, 3>;
  //     pv_t pa(a0, a1, a2);
  //     for (T i = T(0); i < plf::_::crossover_erfcx<pv_t>::x_mid(); i += 0.1)
  //     {
  //       pa = pv_t(i, a1, a2);
  //       std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
  //       TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 50000 * tts::epsprec<pv_t>());
  //     }
  //     for (T i = plf::_::crossover_erfcx<pv_t>::x_mid(); i < plf::_::crossover_erfcx<pv_t>::x_asymp(); i += 0.1)
  //     {
  //       pa = pv_t(i, a1, a2);
  //       std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
  //       TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 160 * tts::epsprec<pv_t>());
  //     }
  //     for (T i = plf::_::crossover_erfcx<pv_t>::x_asymp(); i < 20; i += 0.1)
  //     {
  //       pa = pv_t(i, a1, a2);
  //       std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
  //       TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 160 * tts::epsprec<pv_t>());
  //    }
  //     for (T i = plf::_::crossover_erfcx<pv_t>::x_max(); i < plf::_::crossover_erfcx<pv_t>::x_max() + 10; i += 0.1)
  //     {
  //       pa = pv_t(i, a1);
  //       std::cout << "pa " << pa << " -> " << erfcx(pa) << std::endl;
  //       TTS_RELATIVE_EQUAL(erfcx(pa), tts::mpfr_exec(merfcx, pa), 160 * tts::epsprec<pv_t>());
  //     }

  //     pv_t o(T(1), T(0));
  //     TTS_RELATIVE_EQUAL(erfcx(o), tts::mpfr_exec(merfcx, o), 10 * tts::epsprec<pv_t>());
  //     pv_t z(T(0), T(0));
  //     pv_t one(plf::one(eve::as<pv_t>()));
  //     TTS_EQUAL(plf::erfcx(z), one);
  //     pv_t inf(plf::inf(eve::as<pv_t>()));
  //     TTS_EQUAL(erfcx(inf), z);
  //     pv_t nan(plf::nan(eve::as<pv_t>()));
  //     TTS_IEEE_EQUAL(erfcx(nan), nan);
  //     pv_t minf(plf::minf(eve::as<pv_t>()));
  //     TTS_EQUAL(erfcx(minf), pv_t(inf));
  //  }
};
