//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/poly.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <type_traits>

namespace plf
{

  template<typename Options>
  struct next_t : plf::elementwise_callable<next_t, eve::next_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    template<concepts::polyfloat_like Z, eve::integral_value N>
    POLYFLOAT_ABI constexpr Z operator()(Z z, N n) const noexcept
    requires(eve::same_lanes_or_scalar<Z, N>)
    {
      EVE_ASSERT(eve::all(n >= 0), "[plf::next] : second parameter must be positive");
      return POLYFLOAT_CALL(z, n);
    }

    POLYFLOAT_CALLABLE_OBJECT(next_t, next_);
  };
  //======================================================================================================================
  //! @defgroup plf_next plf::next
  //! @ingroup core
  //! @brief return the next representable value.
  //! @{
  //!   @var next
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
  //!      constexpr auto next(eve::value auto x)                            noexcept; // 1
  //!      constexpr auto next(eve::value auto x, eve::integral_value auto n)     noexcept; // 2
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!     * `n`: increment
  //!
  //!   **Return value**
  //!
  //!     Returns the next nth representable value.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/next.cpp}
  //======================================================================================================================

  inline constexpr auto next = eve::functor<next_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z, eve::callable_options O> constexpr auto next_(POLYFLOAT_DELAY(), O const&, Z const& z) noexcept
  {
    if constexpr (limbs_v<Z> == 2)
    {
      auto [h, l] = z;
      return plf::poly<as_component_type_t<Z>>(h, eve::next(l));
    }
    else if constexpr (limbs_v<Z> == 3)
    {
      auto [h, m, l] = z;
      auto r = plf::poly<as_component_type_t<Z>>(h, m, eve::next(l));
      return if_else(plf::is_not_nan(z) && is_nan(r), inf(eve::as(r)), r);
    }
  }

  template<typename Z, typename N, eve::callable_options O>
  constexpr auto next_(POLYFLOAT_DELAY(), O const&, Z const& z, N n) noexcept
  {
    if constexpr (limbs_v<Z> == 2)
    {
      auto [h, l] = z;
      return plf::poly<as_component_type_t<Z>>(h, eve::next(l, n));
    }
    else if constexpr (limbs_v<Z> == 3)
    {
      auto [h, m, l] = z;
      auto r = plf::poly<as_component_type_t<Z>>(h, m, eve::next(l, n));
      return if_else(plf::is_not_nan(z) && is_nan(r), inf(eve::as(r)), r);
    }
  }
}
