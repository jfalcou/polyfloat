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

namespace plf
{

  template<typename Options>
  struct is_not_greater_equal_t
    : plf::
        strict_tuple_callable<is_not_greater_equal_t, eve::is_not_greater_equal_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z1, concepts::polyfloat_like Z2>
    POLYFLOAT_ABI constexpr eve::as_logical_t<as_polyfloat_like_t<Z1, Z2>> operator()(Z1 z1, Z2 z2) const noexcept
    {
      return POLYFLOAT_CALL(z1, z2);
    }

    POLYFLOAT_CALLABLE_OBJECT(is_not_greater_equal_t, is_not_greater_equal_);
  };
  //======================================================================================================================
  //! @defgroup plf_is_not_greater_equal is_not_greater_equal
  //! @ingroup plf_core
  //! @brief return true iff !(z1 >= z2)
  //! @{
  //!   @var is_not_greater_equal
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
  //!      template<concepts::polyfloat_like T1, concepts::polyfloat_like T2> constexpr auto is_not_greater_equal(T1 z1, T2 z2) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns true iff !(z1 >= z2).
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/is_not_greater_equal.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto is_not_greater_equal = eve::functor<is_not_greater_equal_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z1, typename Z2, eve::callable_options O>

  constexpr auto is_not_greater_equal_(POLYFLOAT_DELAY(), O const&, Z1 const& z1, Z2 const& z2) noexcept
  {
    return plf::is_less(z1, z2) || plf::is_unordered(z1, z2);
  }
}
