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

  template<typename Options> struct inveps_t : eve::constant_callable<inveps_t, Options>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = plf::as_component_type_t<T>;
      if constexpr (std::integral<T>) return T(1);
      else if constexpr (plf::limbs_v<u_t> == 1)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return u_t(0x1p10);
        else if constexpr (std::same_as<u_t, float>) return u_t(0x1p23);
        else if constexpr (std::same_as<u_t, double>) return u_t(0x1p52);
      }
      else if constexpr (plf::limbs_v<u_t> == 2)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return u_t(0x1p20);
        else if constexpr (std::same_as<u_t, float>) return u_t(0x1p46);
        else if constexpr (std::same_as<u_t, double>) return u_t(0x1p104);
      }
      else if constexpr (plf::limbs_v<u_t> == 3)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return u_t(0x1p30);
        else if constexpr (std::same_as<u_t, float>) return u_t(0x1p69);
        else if constexpr (std::same_as<u_t, double>) return u_t(0x1p156);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return u_t(0x1p40);
        else if constexpr (std::same_as<u_t, float>) return u_t(0x1p86);
        else if constexpr (std::same_as<u_t, double>) return u_t(0x1p212);
      }
    }

    template<concepts::polyfloat_like T>
    POLYFLOAT_ABI constexpr eve::underlying_type_t<eve::element_type_t<T>> operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(inveps_t, inveps_);
  };
  //======================================================================================================================
  //! @defgroup plf_inveps plf::inveps
  //! @ingroup constants
  //! @brief return the inverse of the eps value.
  //! @{
  //!   @var inveps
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
  //!      template<concepts::polyfloat_like T> constexpr auto inveps(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!
  //!   **Return value**
  //!
  //!     Returns the inverse of the machine precision in the given type.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/inveps.cpp}
  //======================================================================================================================

  inline constexpr auto inveps = eve::functor<inveps_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
