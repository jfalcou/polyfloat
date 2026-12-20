//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <type_traits>
#include <polyfloat/module/math/asin.hpp>

namespace plf
{

  template<typename Options>
  struct asec_t : plf::elementwise_callable<asec_t, eve::asec_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(asec_t, asec_);
  };
  //======================================================================================================================
  //! @defgroup plf_asec plf::asec
  //! @ingroup math
  //! @brief return the arc secant value.
  //! @{
  //!   @var asec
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
  //!      template<concepts::polyfloat_like T> constexpr auto asec(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the arc secant of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/asec.cpp}
  //======================================================================================================================

  inline constexpr auto asec = eve::functor<asec_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto asec_(POLYFLOAT_DELAY(), O const&, T a0) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> >= 2))
    {
      return if_else(plf::is_eqpz(a0), plf::inf(eve::as(a0)), plf::acos(plf::rec(a0)));
    }
    else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
    {
      if constexpr (plf::limbs_v<T> >= 3)
      {
        auto r = _::convd2f3(plf::asec(_::convf3d2(a0)));
        return if_else(is_eqpz(a0), plf::inf(eve::as(a0)), if_else(is_eqmz(a0), plf::nan(eve::as(a0)), r));
      }
      else
      {
        auto r = _::convd1f2(plf::asec[eve::pedantic](_::convf2d1(a0)));
        return if_else(is_eqpz(a0), plf::inf(eve::as(a0)), if_else(is_eqmz(a0), plf::nan(eve::as(a0)), r));
      }
    }
  }
}
