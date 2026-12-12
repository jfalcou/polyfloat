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
#include <polyfloat/module/core/if_else.hpp>
#include <polyfloat/module/core/inc.hpp>
#include <polyfloat/module/core/is_negative.hpp>

namespace plf
{

  template<typename Options>
  struct ceil_t : plf::elementwise_callable<ceil_t, eve::ceil_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(ceil_t, ceil_);
  };
  //======================================================================================================================
  //! @defgroup plf_ceil plf::ceil
  //! @ingroup core
  //! @brief return the smallest integral value not less than the value.
  //! @{
  //!   @var ceil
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
  //!      template<concepts::polyfloat_like T> constexpr auto ceil(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the ceil value of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/ceil.cpp}
  //======================================================================================================================

  inline constexpr auto ceil = eve::functor<ceil_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z, eve::callable_options O> constexpr auto ceil_(POLYFLOAT_DELAY(), O const&, Z const& z) noexcept
  {
    if constexpr (limbs_v<Z> == 2)
    {
      auto [h, l] = z;

      auto iflh = eve::is_flint(h);
      auto ifll = eve::is_flint(l);
      auto ch = ceil(h);
      auto z1 = if_else(!iflh, Z(ch), plf::poly<as_component_type_t<Z>>(ch, ceil(l)));
      return if_else(iflh && ifll, z, z1);
    }
    else if constexpr (limbs_v<Z> == 3)
    {
      auto [h, m, l] = z;
      auto iflh = eve::is_flint(h);
      auto iflm = eve::is_flint(m);
      auto ifll = eve::is_flint(l);
      auto ch = ceil(h);
      auto cm = ceil(m);
      auto cl = ceil(l);
      auto z1 = if_else(!iflh, Z(ch),
                        if_else(!iflm, plf::poly<as_component_type_t<Z>>(ch, cm, eve::zero(eve::as(ch))),
                                plf::poly<as_component_type_t<Z>>(ch, cm, cl)));
      return if_else(iflh && iflm && ifll, z, z1);
    }
  }
}
