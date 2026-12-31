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
  struct sinh_t : plf::elementwise_callable<sinh_t, eve::sinh_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(sinh_t, sinh_);
  };
  //======================================================================================================================
  //! @defgroup plf_sinh sinh
  //! @ingroup plf_math
  //! @brief return the hyperbolic sine value.
  //! @{
  //!   @var sinh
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
  //!      template<concepts::polyfloat_like T> constexpr auto sinh(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the hyperbolic sine of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/sinh.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto sinh = eve::functor<sinh_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto sinh_(POLYFLOAT_DELAY(), O const& o, T a0) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    if constexpr (O::contains(eve::pedantic) && limbs_v<T> < plf::max_limbs_v)
    {
      return narrow(sinh(enlarge(a0)));
    }
    else if constexpr (std::same_as<u_t, double>)
    {
      auto inf = is_not_finite(a0);
      auto x = plf::abs(a0);
      auto h = plf::if_else(is_gtz(a0), one(eve::as<u_t>()), mone);
      auto t = plf::exp[eve::pedantic](x) - 1; //plf::expm1(x);
      auto inct = plf::inc(t);
      auto u = t / inct;
      auto z = fnma(t, u, t);
      auto s = h * plf::average(z, t);

      s = if_else(is_eqz(a0), a0, s);
      auto test = x < maxlog(as<T>()) || inf;
      if (eve::all(test)) return if_else(inf, a0, s);
      auto w = exp[eve::pedantic][o](x * half(eve::as<u_t>()));
      t = half(eve::as<u_t>()) * w;
      t *= w;

      s = if_else(test, s, t * h);
      return if_else(inf, a0, s);
    }
    else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
    {
      if constexpr (plf::limbs_v<T> == 4) return _::convd2f4(plf::sinh[o](_::convf4d2(a0)));
      else if constexpr (plf::limbs_v<T> == 3) return _::convd2f3(plf::sinh[o](_::convf3d2(a0)));
      else if constexpr (plf::limbs_v<T> == 2) return _::convd1f2(plf::sinh[o](_::convf2d1(a0)));
    }
  }
}
