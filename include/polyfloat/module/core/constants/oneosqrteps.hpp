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
  struct oneosqrteps_t : plf::constant_callable<oneosqrteps_t, eve::oneosqrteps_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = plf::as_component_type_t<T>;

      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(0x1p10); // 2^(20/2)
        else if constexpr (std::same_as<u_t, float>) return T(0x1p24);     // 2^(48/2)
        else if constexpr (std::same_as<u_t, double>) return T(0x1p53);    // 2^(106/2)
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(0x1p15); // 2^(30/2)
        else if constexpr (std::same_as<u_t, float>) return T(0x1p36);     // 2^(72/2)
        else if constexpr (std::same_as<u_t, double>)                      // 2^(159/2) = sqrt(2) * 2^79
          return T(0x1.6a09e667f3bcdp+79, -0x1.bdd3413b26456p+25, 0x1.57d3e3adec175p-29);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(eve::inf(eve::as<u_t>())); // 2^20 overflows float16
        else if constexpr (std::same_as<u_t, float>) return T(0x1p43);                       // 2^(86/2)
        else if constexpr (std::same_as<u_t, double>) return T(0x1p106);                     // 2^(212/2)
      }
      else
      {
        return eve::oneosqrteps(eve::as<u_t>());
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(oneosqrteps_t, oneosqrteps_);
  };
  //======================================================================================================================
  //! @defgroup plf_oneosqrteps plf::oneosqrteps
  //! @ingroup constants
  //! @brief return the inverse of sqrteps value.
  //! @{
  //!   @var oneosqrteps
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
  //!      template<concepts::polyfloat_like T> constexpr auto oneosqrteps(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     Returns the inverse of sqrteps value.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/oneosqrteps.cpp}
  //======================================================================================================================

  inline constexpr auto oneosqrteps = eve::functor<oneosqrteps_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
