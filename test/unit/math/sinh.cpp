//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check sinh ",
              plf::scalar_real_types,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::sinh;
  auto msinh = [](auto a) { return (mpfr::exp(a) - mpfr::exp(-a)) / 2; };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    TTS_ULP_EQUAL(sinh(pa), tts::mpfr_exec(msinh, pa), 1.0);
    pv_t o(T(1), T(0));
    TTS_ULP_EQUAL(sinh(o), tts::mpfr_exec(msinh, o), 1.0);
    pv_t z(T(0), T(0));
    TTS_EQUAL(plf::sinh(z), z);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(sinh(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(sinh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(sinh(minf), minf);
    pv_t maxlog(plf::maxlog(eve::as<pv_t>()));
    TTS_ULP_EQUAL(sinh(maxlog), tts::mpfr_exec(msinh, maxlog), 1.0);
    for (pv_t i = 0; i < 70; i += pv_t(1.0))
    {
      TTS_ULP_EQUAL(plf::sinh(i), tts::mpfr_exec(msinh, i), 2.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    TTS_ULP_EQUAL(sinh(pa), tts::mpfr_exec(msinh, pa), 1.0);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(sinh(o), tts::mpfr_exec(msinh, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    TTS_ULP_EQUAL(sinh(z), z, 1.0);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(sinh(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(sinh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(sinh(minf), minf);
    pv_t maxlog(plf::maxlog(eve::as<pv_t>()));
    TTS_ULP_EQUAL(sinh(maxlog), tts::mpfr_exec(msinh, maxlog), 1.0);
    for (pv_t i = 0; i < 70; i += pv_t(1.0))
    {
      TTS_ULP_EQUAL(plf::sinh(i), tts::mpfr_exec(msinh, i), 2.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    TTS_ULP_EQUAL(sinh(pa), tts::mpfr_exec(msinh, pa), 1.0);
    pv_t o(T(1), T(0), T(0));
    TTS_ULP_EQUAL(sinh(o), tts::mpfr_exec(msinh, o), 1.0);
    pv_t z(T(0), T(0), T(0));
    TTS_ULP_EQUAL(sinh(z), z, 1.0);
    TTS_ULP_EQUAL(sinh(-z), z, 1.0);
    TTS_EXPECT(plf::is_eqpz(sinh(z)));
    TTS_EXPECT(plf::is_eqmz(sinh(-z)));
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(sinh(inf), inf);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(sinh(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(sinh(minf), minf);
    pv_t maxlog(plf::maxlog(eve::as<pv_t>()));
    TTS_ULP_EQUAL(sinh(maxlog), tts::mpfr_exec(msinh, maxlog), 1.0);
    for (pv_t i = 0; i < 70; i += pv_t(1.0))
    {
      TTS_ULP_EQUAL(plf::sinh(i), tts::mpfr_exec(msinh, i), 2.0) << "i " << i << "\n";
    }
    std::cout << plf::showlimbs << std::hexfloat;
    //     std::cout << plf::_::convd2f4(plf::poly<double>(-0.0, 0.0)) << std::endl;
    //     std::cout << plf::_::convd2f4(plf::poly<double>( 0.0, 0.0)) << std::endl;
    //     std::cout << plf::showlimbs << std::hexfloat << plf::_::convd2f3(plf::poly<double>(-0.0, 0.0)) << std::endl;
    //     std::cout << plf::_::convd2f3(plf::poly<double>( 0.0, 0.0)) << std::endl;
    //     std::cout << plf::showlimbs << std::hexfloat << plf::_::convd1f2(-0.0) << std::endl;
    //     std::cout << plf::_::convd1f2(0.0) << std::endl;
    std::cout << plf::poly<float>(-0.0f, -0.0f) << std::endl;
    std::cout << plf::_::convf2d1(plf::poly<float>(-0.0f, -0.0f)) << std::endl;
    //     std::cout << -z << std::endl;
    //     std::cout << -(-z) << std::endl;
    //     std::cout<< eve::convert(-0.0f, eve::as<double>())<< std::endl;
  }
};
