//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <type_traits>
#include <polyfloat/module/math/exp.hpp>

namespace plf
{

  template<typename Options>
  struct sinhcosh_t : plf::elementwise_callable<sinhcosh_t, eve::sinhcosh_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr eve::zipped<Z, Z> operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(sinhcosh_t, sinhcosh_);
  };
  //======================================================================================================================
  //! @defgroup plf_sinhcosh sinhcosh
  //! @ingroup plf_math
  //! @brief return the hyperbolic sine and cosine values.
  //! @{
  //!   @var sinhcosh
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <polyfloat/polyfloat.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Callable Signatures}
  //!
  //!   @code
  //!   namespace plf
  //!   {
  //!      template<concepts::polyfloat_like T> constexpr auto sinhcosh(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the hyperbolic sine and cosine of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/sinhcosh.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto sinhcosh = eve::functor<sinhcosh_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto sinhcosh_(POLYFLOAT_DELAY(), O const& o, T a0) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    if constexpr (O::contains(eve::pedantic) && limbs_v<T> < plf::max_limbs_v)
    {
      auto [s, c] = sincos(enlarge(a0));
      return eve::zip(narrow(s), narrow(c));
    }
    else if constexpr (std::same_as<u_t, double>)
    {
      using elt_t = eve::element_type_t<T>;
      elt_t const ovflimit = plf::maxlog(eve::as<elt_t>());
      elt_t const hlf = plf::half(eve::as<elt_t>());

      auto x = plf::abs(a0);
      auto neg = plf::is_negative(a0); // keeps the sign of -0
      auto t = plf::expm1[o](x);
      auto inct = plf::inc(t);
      auto r = plf::rec[eve::pedantic](inct); // exp(-x): no threshold
      auto u = t * r;                         // 1 - exp(-x)
      auto s = hlf * (t + u);                 // (e^x - e^-x)/2
      auto c = plf::average(inct, r);         // (e^x + e^-x)/2
      auto test = x < ovflimit;
      if (eve::all(test)) return eve::zip(plf::if_else(neg, -s, s), c);

      auto w = plf::exp[o](x * hlf);
      t = hlf * w;
      t *= w; // exp(x)/2 without overflow

      s = plf::if_else(test, s, t);
      c = plf::if_else(test, c, t);
      return eve::zip(plf::if_else(neg, -s, s), c);
    }
    else
    {
      if constexpr (plf::limbs_v<T> == 4)
      {
        auto [s, c] = plf::sinhcosh[o](_::convf4d2(a0));
        return eve::zip(_::convd2f4(s), _::convd2f4(c));
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        auto [s, c] = plf::sinhcosh[o](_::convf3d2(a0));
        return eve::zip(_::convd2f3(s), _::convd2f3(c));
      }
      else if constexpr (plf::limbs_v<T> == 2)
      {
        auto [s, c] = plf::sinhcosh[o](_::convf2d1(a0));
        return eve::zip(_::convd1f2(s), _::convd1f2(c));
      }
    }

    // using elt_t = eve::element_type_t<T>;
    //     elt_t ovflimit = plf::maxlog(as<elt_t>());
    //     elt_t hlf = plf::half(as<elt_t>());
    //     auto x = plf::abs(a0);
    //     auto h = plf::copysign(one(eve::as<T>()), a0);
    //     auto t = plf::expm1(x);
    //     auto inct = plf::inc(t);
    //     auto u = t / inct;
    //     auto z = plf::fnma(t, u, t);
    //     auto s = hlf * h * (z + t);
    //     auto invt = if_else(x > elt_t(22), eve::zero, plf::rec[eve::pedantic](inct));
    //     auto c = plf::average(inct, invt);
    //     auto test = x < ovflimit;
    //     if (eve::all(test)) return eve::zip(s, c);

    //     auto w = plf::exp[o](x * hlf);
    //     t = hlf * w;
    //     t *= w;

    //     s = plf::if_else(test, s, t * h);
    //     c = plf::if_else(test, c, t);
    //     return eve::zip(s, c);
  }
}
