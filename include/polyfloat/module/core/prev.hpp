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

  template<typename Options>
  struct prev_t : plf::elementwise_callable<prev_t, eve::prev_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    template<concepts::polyfloat_like Z, eve::integral_value N>
    POLYFLOAT_ABI constexpr Z operator()(Z z, N n) const noexcept
    requires(eve::same_lanes_or_scalar<Z, N>)
    {
      EVE_ASSERT(eve::all(n >= 0), "[plf::prev] : second parameter must be positive");
      return POLYFLOAT_CALL(z, n);
    }

    POLYFLOAT_CALLABLE_OBJECT(prev_t, prev_);
  };
  //======================================================================================================================
  //! @defgroup plf_prev plf::prev
  //! @ingroup core
  //! @brief return the previous representable value.
  //! @{
  //!   @var prev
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
  //!      constexpr auto prev(eve::value auto x)                            noexcept; // 1
  //!      constexpr auto prev(eve::value auto x, eve::integral_value auto n)     noexcept; // 2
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
  //!     Returns the previous nth representable value.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/prev.cpp}
  //======================================================================================================================

  inline constexpr auto prev = eve::functor<prev_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z, eve::callable_options O> constexpr auto prev_(POLYFLOAT_DELAY(), O const&, Z const& z) noexcept
  {
    using c_t = plf::as_component_type_t<Z>;
    if constexpr (limbs_v<Z> == 2)
    {
      auto [h, l] = z;
      return plf::poly(h, eve::prev(l));
    }
    else if constexpr (limbs_v<Z> == 3)
    {
      auto [h, m, l] = z;
      return plf::poly(h, m, eve::prev(l));
    }
    else if constexpr (limbs_v<Z> == 4)
    {
      auto [h, m, l, l1] = z;
      return plf::poly(h, m, l, eve::prev(l1));
    }
  }

  template<typename Z, typename N, eve::callable_options O>
  constexpr auto prev_(POLYFLOAT_DELAY(), O const&, Z const& z, N n) noexcept
  {
    using c_t = plf::as_component_type_t<Z>;
    if constexpr (limbs_v<Z> == 2)
    {
      auto [h, l] = z;
      return plf::poly(h, eve::prev(l, n));
    }
    else if constexpr (limbs_v<Z> == 3)
    {
      auto [h, m, l] = z;
      return plf::poly(h, m, eve::prev(l, n));
    }
    else if constexpr (limbs_v<Z> == 4)
    {
      auto [h, m, l, l1] = z;
      return plf::poly(h, m, l, eve::prev(l1, n));
    }
  }
}
