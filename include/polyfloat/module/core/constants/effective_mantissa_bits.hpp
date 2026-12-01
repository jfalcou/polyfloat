//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <eve/eve.hpp>
#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>

namespace plf
{
  template<typename Options>
  struct effective_mantissa_bits_t : eve::constant_callable<effective_mantissa_bits_t, Options>
  {
    template<typename T>
    POLYFLOAT_ABI static constexpr eve::as_integer_t<as_component_type_t<T>, signed> value(eve::as<T> const&,
                                                                                           auto const&)
    {
      using u_t = eve::underlying_type_t<T>;
      return (eve::nbmantissabits(eve::as<u_t>()) + 1) * limbs_v<T>;
    }

    template<concepts::polyfloat_like T>
    POLYFLOAT_ABI constexpr eve::as_integer_t<as_component_type_t<T>, signed> operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(effective_mantissa_bits_t, effective_mantissa_bits_);
  };
  //======================================================================================================================
  //! @defgroup plf_effective_mantissa_bits plf::effective_mantissa_bits
  //! @ingroup constants
  //! @brief the number of mantissa bits of the type, the implicit bit of each part included.
  //! @{
  //!   @var effective_mantissa_bits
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
  //!      template<concepts::polyfloat_like T> constexpr auto effective_mantissa_bits(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z` :   [Type wrapper](@ref eve::as) instance embedding the type of the constant.
  //!
  //!    **Return value**
  //!
  //!     Returns the number of mantissa bits of the type, the implicit bit of each part included.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/effective_mantissa_bits.cpp}
  //======================================================================================================================

  inline constexpr auto effective_mantissa_bits = eve::functor<effective_mantissa_bits_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
