//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

TTS_CASE_WITH("Check sinhcosh ",
              plf::scalar_real_types,
              tts::randoms(0.0, 30.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30),
              tts::randoms(0.0, 1.e-35))
<typename T>(T const& a0, T const& a1, T const& a2, T const& a3)
{
  using mpfr::mpreal;
  using plf::sinhcosh;
  auto msinh = [](auto a) { return (mpfr::exp(a) - mpfr::exp(-a)) / 2; };
  auto mcosh = [](auto a) { return (mpfr::exp(a) + mpfr::exp(-a)) / 2; };
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    auto [spa, cpa] = sinhcosh(pa);
    TTS_ULP_EQUAL(spa, tts::mpfr_exec(msinh, pa), 1.0);
    TTS_ULP_EQUAL(cpa, tts::mpfr_exec(mcosh, pa), 1.0);
    pv_t o(T(1), T(0));
    auto [spo, cpo] = sinhcosh(o);
    TTS_ULP_EQUAL(spo, tts::mpfr_exec(msinh, o), 1.0);
    TTS_ULP_EQUAL(cpo, tts::mpfr_exec(mcosh, o), 1.0);
    pv_t z(T(0), T(0));
    auto [spz, cpz] = sinhcosh(z);
    TTS_ULP_EQUAL(spz, tts::mpfr_exec(msinh, z), 1.0);
    TTS_ULP_EQUAL(cpz, tts::mpfr_exec(mcosh, z), 1.0);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    auto [spinf, cpinf] = sinhcosh(inf);
    TTS_EQUAL(spinf, inf);
    TTS_EQUAL(cpinf, inf);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    auto [spminf, cpminf] = sinhcosh(minf);
    TTS_EQUAL(spminf, minf);
    TTS_EQUAL(cpminf, inf);
    for (pv_t i = 0; i < 70; i += pv_t(1.0))
    {
      auto [s, c] = plf::sinhcosh(i);
      TTS_ULP_EQUAL(s, tts::mpfr_exec(msinh, i), 2.0) << "i " << i << "\n";
      TTS_ULP_EQUAL(c, tts::mpfr_exec(mcosh, i), 2.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 3>;
    pv_t pa = plf::poly<T>(a0, a1, a2);
    auto [spa, cpa] = sinhcosh(pa);
    TTS_ULP_EQUAL(spa, tts::mpfr_exec(msinh, pa), 1.0);
    TTS_ULP_EQUAL(cpa, tts::mpfr_exec(mcosh, pa), 1.0);
    pv_t o(T(1), T(0));
    auto [spo, cpo] = sinhcosh(o);
    TTS_ULP_EQUAL(spo, tts::mpfr_exec(msinh, o), 1.0);
    TTS_ULP_EQUAL(cpo, tts::mpfr_exec(mcosh, o), 1.0);
    pv_t z(T(0), T(0));
    auto [spz, cpz] = sinhcosh(z);
    TTS_ULP_EQUAL(spz, tts::mpfr_exec(msinh, z), 1.0);
    TTS_ULP_EQUAL(cpz, tts::mpfr_exec(mcosh, z), 1.0);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    auto [spinf, cpinf] = sinhcosh(inf);
    TTS_EQUAL(spinf, inf);
    TTS_EQUAL(cpinf, inf);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    auto [spminf, cpminf] = sinhcosh(minf);
    TTS_EQUAL(spminf, minf);
    TTS_EQUAL(cpminf, inf);
    for (pv_t i = 0; i < 70; i += pv_t(1.0))
    {
      auto [s, c] = plf::sinhcosh(i);
      TTS_ULP_EQUAL(s, tts::mpfr_exec(msinh, i), 2.0) << "i " << i << "\n";
      TTS_ULP_EQUAL(c, tts::mpfr_exec(mcosh, i), 2.0) << "i " << i << "\n";
    }
  }
  {
    using pv_t = plf::polyfloat<T, 4>;
    pv_t pa = plf::poly<T>(a0, a1, a2, a3);
    auto [spa, cpa] = sinhcosh(pa);
    TTS_ULP_EQUAL(spa, tts::mpfr_exec(msinh, pa), 1.0);
    TTS_ULP_EQUAL(cpa, tts::mpfr_exec(mcosh, pa), 1.0);
    pv_t o(T(1), T(0));
    auto [spo, cpo] = sinhcosh(o);
    TTS_ULP_EQUAL(spo, tts::mpfr_exec(msinh, o), 1.0);
    TTS_ULP_EQUAL(cpo, tts::mpfr_exec(mcosh, o), 1.0);
    pv_t z(T(0), T(0));
    auto [spz, cpz] = sinhcosh(z);
    TTS_ULP_EQUAL(spz, tts::mpfr_exec(msinh, z), 1.0);
    TTS_ULP_EQUAL(cpz, tts::mpfr_exec(mcosh, z), 1.0);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    auto [spinf, cpinf] = sinhcosh(inf);
    TTS_EQUAL(spinf, inf);
    TTS_EQUAL(cpinf, inf);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    auto [spminf, cpminf] = sinhcosh(minf);
    TTS_EQUAL(spminf, minf);
    TTS_EQUAL(cpminf, inf);
    for (pv_t i = 0; i < 70; i += pv_t(1.0))
    {
      auto [s, c] = plf::sinhcosh(i);
      TTS_ULP_EQUAL(s, tts::mpfr_exec(msinh, i), 2.0) << "i " << i << "\n";
      TTS_ULP_EQUAL(c, tts::mpfr_exec(mcosh, i), 2.0) << "i " << i << "\n";
    }
  }
};
