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

namespace plf
{
  template<typename Options>
  struct eps_t : plf::constant_callable<eps_t, eve::eps_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;

      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(0x1p-20);
        else if constexpr (std::same_as<u_t, float>) return T(0x1p-48);
        else if constexpr (std::same_as<u_t, double>) return T(0x1p-106);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(0x1p-30);
        else if constexpr (std::same_as<u_t, float>) return T(0x1p-72);
        else if constexpr (std::same_as<u_t, double>) return T(0x1p-159);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(0x1p-40);
        else if constexpr (std::same_as<u_t, float>) return T(0x1p-86);
        else if constexpr (std::same_as<u_t, double>) return T(0x1p-212);
      }
      else
      {
        return eve::eps(eve::as<u_t>());
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(eps_t, eps_);
  };
  //======================================================================================================================
  //! @defgroup plf_eps eps
  //! @ingroup plf_constants
  //! @brief the relative precision of the type.
  //! @{
  //!   @var eps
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
  //!      template<concepts::polyfloat_like T> constexpr auto eps(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     With \f$p\f$ the value of plf::effective_mantissa_bits for the type of the constant, returns:
  //!       * The machine epsilon \f$2^{1 - p}\f$ for `float` and `double`.
  //!       * The value \f$2^{-p}\f$ for a type of two or three parts.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/eps.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto eps = eve::functor<eps_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
