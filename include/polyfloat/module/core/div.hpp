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
#include <polyfloat/module/core/trunc.hpp>
#include <polyfloat/module/core/nearest.hpp>
#include <polyfloat/module/core/ceil.hpp>
#include <polyfloat/module/core/floor.hpp>

namespace plf
{

  template<typename Options>
  struct div_t : eve::strict_tuple_callable<div_t,
                                            Options,
                                            raw_option,
                                            pedantic_option,
                                            to_nearest_option,
                                            toward_zero_option,
                                            downward_option,
                                            upward_option>
  {
    template<concepts::polyfloat_like Z1, concepts::polyfloat_like Z2>
    POLYFLOAT_ABI constexpr as_polyfloat_like_t<Z1, Z2> operator()(Z1 z1, Z2 z2) const noexcept
    {
      return POLYFLOAT_CALL(z1, z2);
    }

    POLYFLOAT_CALLABLE_OBJECT(div_t, div_);
  };
  //======================================================================================================================
  //! @defgroup plf_div div
  //! @ingroup plf_core
  //! @brief return the ratio of the values.
  //! @{
  //!   @var div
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
  //!      template<concepts::polyfloat_like T1, concepts::polyfloat_like T2> constexpr auto div(T1 z1, T2 z2) noexcept; //1
  //!
  //!      // Semantic exclusive options
  //!      constexpr auto div[upward](/*any of the above overloads*/)                   noexcept; // 2
  //!      constexpr auto div[downward](/*any of the above overloads*/)                 noexcept; // 2
  //!      constexpr auto div[toward_zero](/*any of the above overloads*/)              noexcept; // 2
  //!      constexpr auto div[to_nearest](/*any of the above overloads*/)               noexcept; // 2
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z1`, `z2`: Values to process.
  //!
  //!   **Return value**
  //!
  //!    1. Returns the ratio of the arguments.
  //!    2. Returns the ratio rounded to an integer:
  //!       * `plf::trunc(div(z1, z2))` with `toward_zero`.
  //!       * `plf::floor(div(z1, z2))` with `downward`.
  //!       * `plf::ceil(div(z1, z2))` with `upward`.
  //!       * `plf::nearest(div(z1, z2))` with `to_nearest`.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/div.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto div = eve::functor<div_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename T0, typename T1, eve::callable_options O>
  constexpr auto div_(POLYFLOAT_DELAY(), O const&, T0 const& a, T1 const& b) noexcept
  {
    auto d = a / b;
    if constexpr (O::contains(to_nearest)) return nearest(d);
    else if constexpr (O::contains(toward_zero)) return trunc(d);
    else if constexpr (O::contains(downward)) return floor(d);
    else if constexpr (O::contains(upward)) return ceil(d);
    else return d;
  }
}
