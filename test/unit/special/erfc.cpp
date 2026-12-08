//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include "test.hpp"
#include <polyfloat/polyfloat.hpp>

<<<<<<< HEAD
<<<<<<< HEAD
TTS_CASE_WITH(
  "Check erfc ", plf::scalar_real_types, tts::randoms(0.0, 88.0), tts::randoms(0.0, 1.e-20), tts::randoms(0.0, 1.e-30))
<typename T>(T const& a0, T const& a1, T const& a2)
{
  using plf::erfc;
  auto merfc = [](auto a) { return 1 - mpfr::erf(a); };
  {
    using pv_t = T;
    pv_t pa(a0);
    for (T i = T(0); i < plf::_::crossover_erfc<pv_t>::x_mid(); i += 0.1)
    {
      pa = pv_t(i);
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 1600 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erfc[eve::pedantic](pa), tts::mpfr_exec(merfc, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_mid(); i < plf::_::crossover_erfc<pv_t>::x_asymp(); i += 0.1)
    {
      pa = pv_t(i);
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erfc[eve::pedantic](pa), tts::mpfr_exec(merfc, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_asymp(); i < plf::_::crossover_erfc<pv_t>::x_max(); i += 0.1)
    {
      pa = pv_t(i);
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erfc[eve::pedantic](pa), tts::mpfr_exec(merfc, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_max(); i < plf::_::crossover_erfc<pv_t>::x_max() + 10; i += 0.1)
    {
      pa = pv_t(i);
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erfc[eve::pedantic](pa), tts::mpfr_exec(merfc, pa), 0.5 * tts::epsprec<pv_t>());
    }

    pv_t o(T(1));
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), 10 * tts::epsprec<pv_t>());
    pv_t z(T(0));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erfc(z), one);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erfc(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(minf), pv_t(2));
  }
  {
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa = plf::poly<T>(a0, a1);
    for (T i = T(0); i < plf::_::crossover_erfc<pv_t>::x_mid(); i += 0.1)
    {
      pa = plf::poly<T>(i, a1);
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erfc[eve::pedantic](pa), tts::mpfr_exec(merfc, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_mid(); i < plf::_::crossover_erfc<pv_t>::x_asymp(); i += 0.1)
    {
      pa = plf::poly<T>(i, a1);
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erfc[eve::pedantic](pa), tts::mpfr_exec(merfc, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_asymp(); i < plf::_::crossover_erfc<pv_t>::x_max(); i += 0.1)
    {
      pa = plf::poly<T>(i, a1);
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erfc[eve::pedantic](pa), tts::mpfr_exec(merfc, pa), 0.5 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_max(); i < plf::_::crossover_erfc<pv_t>::x_max() + 10; i += 0.1)
    {
      pa = plf::poly<T>(i, a1);
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
      TTS_RELATIVE_EQUAL(erfc[eve::pedantic](pa), tts::mpfr_exec(merfc, pa), 0.5 * tts::epsprec<pv_t>());
    }

    pv_t o(T(1), T(0));
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), 10 * tts::epsprec<pv_t>());
=======
TTS_CASE_WITH("Check erfc ", double, tts::randoms(0.0, 88.0), tts::randoms(0.0, 1.e-20), tts::randoms(0.0, 1.e-30))
=======
TTS_CASE_WITH("Check erfc ",
              float /*plf::scalar_real_types*/,
              tts::randoms(0.0, 88.0),
              tts::randoms(0.0, 1.e-20),
              tts::randoms(0.0, 1.e-30))
>>>>>>> 6d82c31f (erfc)
<typename T>(T const& a0, T const& a1, T const& a2)
{
  //  std::cout << a0 << a1 << a2 << std::endl;
  using plf::erfc;
  auto merfc = [](auto a) { return 1 - mpfr::erf(a); };
  {
    std::cout << plf::showparts << std::endl;
    using pv_t = T;
    pv_t pa(a0);
    for (T i = T(0); i < plf::_::crossover_erfc<pv_t>::x_mid(); i += 0.1)
    {
      pa = pv_t(i);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 1600 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_mid(); i < plf::_::crossover_erfc<pv_t>::x_asymp(); i += 0.1)
    {
      pa = pv_t(i);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_asymp(); i < plf::_::crossover_erfc<pv_t>::x_max(); i += 0.1)
    {
      pa = pv_t(i);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_max(); i < plf::_::crossover_erfc<pv_t>::x_max() + 10; i += 0.1)
    {
      pa = pv_t(i);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }

    pv_t o(T(1));
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), 10 * tts::epsprec<pv_t>());
    pv_t z(T(0));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erfc(z), one);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erfc(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(minf), pv_t(2));
  }
  {
    //std::cout << plf::showparts  << std::endl;
    using pv_t = plf::polyfloat<T, 2>;
    pv_t pa(a0, a1);
    for (T i = T(0); i < plf::_::crossover_erfc<pv_t>::x_mid(); i += 0.1)
    {
      pa = pv_t(i, a1);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_mid(); i < plf::_::crossover_erfc<pv_t>::x_asymp(); i += 0.1)
    {
      pa = pv_t(i, a1);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_asymp(); i < plf::_::crossover_erfc<pv_t>::x_max(); i += 0.1)
    {
      pa = pv_t(i, a1);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_max(); i < plf::_::crossover_erfc<pv_t>::x_max() + 10; i += 0.1)
    {
      pa = pv_t(i, a1);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }

    pv_t o(T(1), T(0));
<<<<<<< HEAD
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), tts::epsprec<pv_t>());
>>>>>>> 13bba601 (erfc)
=======
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), 10 * tts::epsprec<pv_t>());
>>>>>>> 6d82c31f (erfc)
    pv_t z(T(0), T(0));
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erfc(z), one);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erfc(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(minf), pv_t(2));
  }
  {
    //std::cout << plf::showparts  << std::endl;
    using pv_t = plf::polyfloat<T, 3>;
<<<<<<< HEAD
    pv_t pa = plf::poly<T>(a0, a1, a2);
=======
    pv_t pa(a0, a1, a2);
<<<<<<< HEAD
<<<<<<< HEAD
>>>>>>> a23b3f83 (erfc)
    for (T i = T(0); i < plf::_::crossover_erfc<pv_t>::x_mid(); i += 0.1)
    {
      pa = plf::poly<T>(i, a1, a2);
=======
<<<<<<< HEAD
    for (T i = T(0); i < plf::_::crossover_erfc<pv_t>::x_mid(); i += 0.1)
    {
      pa = pv_t(i, a1, a2);
=======
    for (T i = T(0); i < plf::_::crossover_erfc<pv_t>::x_mid(); i += 0.1)
    {
      pa = pv_t(i, a1, a2);
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
>>>>>>> 6d82c31f (erfc)
>>>>>>> e4f5d5bf (erfc)
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 40000 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_mid(); i < plf::_::crossover_erfc<pv_t>::x_asymp(); i += 0.1)
    {
<<<<<<< HEAD
      pa = plf::poly<T>(i, a1, a2);
=======
      pa = pv_t(i, a1, a2);
<<<<<<< HEAD
=======
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
>>>>>>> 6d82c31f (erfc)
>>>>>>> e4f5d5bf (erfc)
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_asymp(); i < plf::_::crossover_erfc<pv_t>::x_max(); i += 0.1)
    {
<<<<<<< HEAD
      pa = plf::poly<T>(i, a1, a2);
=======
      pa = pv_t(i, a1, a2);
<<<<<<< HEAD
=======
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
>>>>>>> 6d82c31f (erfc)
>>>>>>> e4f5d5bf (erfc)
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }
    for (T i = plf::_::crossover_erfc<pv_t>::x_max(); i < plf::_::crossover_erfc<pv_t>::x_max() + 10; i += 0.1)
    {
<<<<<<< HEAD
      pa = plf::poly<T>(i, a1);
=======
      pa = pv_t(i, a1);
<<<<<<< HEAD
=======
      //std::cout << "pa " << pa << " -> " << erfc(pa) << std::endl;
>>>>>>> 6d82c31f (erfc)
>>>>>>> e4f5d5bf (erfc)
      TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 160 * tts::epsprec<pv_t>());
    }

    pv_t o(T(1), T(0));
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), 10 * tts::epsprec<pv_t>());
    pv_t z(T(0), T(0));
<<<<<<< HEAD
=======
    TTS_RELATIVE_EQUAL(erfc(pa), tts::mpfr_exec(merfc, pa), 512 * tts::epsprec<pv_t>());
    pv_t o(T(1), T(0), T(0));
    TTS_RELATIVE_EQUAL(erfc(o), tts::mpfr_exec(merfc, o), tts::epsprec<pv_t>());
    pv_t z(T(0), T(0), T(0));
>>>>>>> 13bba601 (erfc)
=======
>>>>>>> 6d82c31f (erfc)
    pv_t one(plf::one(eve::as<pv_t>()));
    TTS_EQUAL(plf::erfc(z), one);
    pv_t inf(plf::inf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(inf), z);
    pv_t nan(plf::nan(eve::as<pv_t>()));
    TTS_IEEE_EQUAL(erfc(nan), nan);
    pv_t minf(plf::minf(eve::as<pv_t>()));
    TTS_EQUAL(erfc(minf), pv_t(2));
  }
};
