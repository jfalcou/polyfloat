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

namespace plf
{

  template<typename Options> struct exponent_t : eve::callable<exponent_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z>
    POLYFLOAT_ABI eve::as_integer_t<as_component_type_t<Z>, signed> operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(exponent_t, exponent_);
  };

  //================================================================================================
  //! @defgroup plf_exponent plf::exponent
  //! @ingroup core
  //! @brief Computes the unbiased IEEE exponent of the high part of a value.
  //! @{
  //!   @var exponent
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
  //!      // Regular overload
  //!      template<concepts::polyfloat_like T> auto exponent(T x) noexcept;
  //!
  //!      // Semantic options
  //!      template<concepts::polyfloat_like T> auto exponent[raw](T x) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `x`: polyfloat, `float`, or `double` value, or a register of them.
  //!
  //!   **Return value**
  //!
  //!     The exponent of the largest power of two that does not exceed the magnitude of the high part, as a signed
  //!     integer. The special cases are:
  //!
  //!     - If the high part is zero, the result is 0.
  //!     - If the high part is an infinity or a NaN, the result is plf::maxexponentp1.
  //!     - With the option [raw](@ref eve::raw), the results for these inputs are unspecified.
  //!
  //!  @groupheader{Example}
  //!  @godbolt{doc/core/exponent.cpp}
  //!
  //!  @see plf::mantissa, plf::ldexp
  //================================================================================================
  inline constexpr auto exponent = eve::functor<exponent_t>;
  //================================================================================================
  //! @}
  //================================================================================================

  namespace _
  {
    template<typename Z, eve::callable_options O>
    constexpr auto exponent_(POLYFLOAT_DELAY(), O const&, Z const& z) noexcept
    {
      return eve::exponent(hi(z));
    }
  }
}
