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

namespace plf
{
  template<typename Options>
  struct sqrteps_t : plf::constant_callable<sqrteps_t, eve::sqrteps_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;

      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(0x1p-10); // sqrt(2^-20)
        else if constexpr (std::same_as<u_t, float>) return T(0x1p-24);     // sqrt(2^-48)
        else if constexpr (std::same_as<u_t, double>) return T(0x1p-53);    // sqrt(2^-106)
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(0x1p-15); // sqrt(2^-30)
        else if constexpr (std::same_as<u_t, float>) return T(0x1p-36);     // sqrt(2^-72)
        else if constexpr (std::same_as<u_t, double>)                       // sqrt(2^-159) = sqrt(2) * 2^-80
          return T(0x1.6a09e667f3bcdp-80, -0x1.bdd3413b26456p-134, 0x1.57d3e3adec175p-188);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(0x1p-20); // sqrt(2^-40)
        else if constexpr (std::same_as<u_t, float>) return T(0x1p-43);     // sqrt(2^-86)
        else if constexpr (std::same_as<u_t, double>) return T(0x1p-106);   // sqrt(2^-212)
      }
      else
      {
        return eve::sqrteps(eve::as<u_t>());
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(sqrteps_t, sqrteps_);
  };
  //======================================================================================================================
  //! @defgroup plf_sqrteps plf::sqrteps
  //! @ingroup constants
  //! @brief the square root of plf::eps.
  //! @{
  //!   @var sqrteps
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
  //!      template<concepts::polyfloat_like T> constexpr auto sqrteps(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     Returns the square root of plf::eps of the type of the constant.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/sqrteps.cpp}
  //======================================================================================================================

  inline constexpr auto sqrteps = eve::functor<sqrteps_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
