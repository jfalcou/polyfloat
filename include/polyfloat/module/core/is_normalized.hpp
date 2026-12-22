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
#include <polyfloat/types/traits.hpp>
#include <polyfloat/module/core/parts.hpp>

namespace plf
{

  template<typename Options>
  struct is_normalized_t : eve::elementwise_callable<is_normalized_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z>
    POLYFLOAT_ABI constexpr eve::as_logical_t<plf::as_component_type_t<Z>> operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(is_normalized_t, is_normalized_);
  };

  //================================================================================================
  //! @defgroup plf_is_normalized plf::is_normalized
  //! @ingroup core
  //! @brief returns a logical true if and only if two successive parts \f$x\f$ and \f$y\f$ of the value satisfy \f$x + y = x\f$ in the base type, two NaN comparing equal.
  //! @{
  //!   @var is_normalized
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
  //!      // Regular overloads
  //!      constexpr auto is_normalized(auto x)                 noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `x`: [argument](@ref eve::value).
  //!
  //!   **Return value**
  //!
  //!     returns true if and only if x represent an normalized number.
  //!
  //!   @note this condition is mandatory. If you want to write any function that returns a polyfloat,
  //!     the polyfloat returned MUST satisfy is_normalized.
  //!
  //!  @groupheader{Example}
  //!  @godbolt{doc/core/is_normalized.cpp}
  //================================================================================================
  inline constexpr auto is_normalized = eve::functor<is_normalized_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z, eve::callable_options O>
  constexpr auto is_normalized_(POLYFLOAT_DELAY(), O const&, Z const& z) noexcept
  {
    auto eq = eve::is_equal;
    if constexpr (plf::limbs_v<Z> == 1)
    {
      return eve::true_(eve::as(z));
    }
    else if constexpr (plf::limbs_v<Z> == 2)
    {
      auto [h, l] = z;
      return eq(h + l, h) || (eve::is_nan(h) && eve::is_eqz(l));
    }
    else if constexpr (plf::limbs_v<Z> == 3)
    {
      auto [h, m, l] = z;
      return (eq(h + m, h) && eq(m + l, m)) || (eve::is_nan(h) && eve::is_eqz(m) && eve::is_eqz(l));
    }
    else if constexpr (plf::limbs_v<Z> == 4)
    {
      auto [h, lls] = limbs(z);
      auto n = eve::is_nan(h);
      auto m = eve::true_(eve::as(h));
      for (size_t i = 0; i < lls.size(); ++i)
      {
        m = m && eq(h + lls[i], h);
        h = lls[i];
      }
      for (size_t i = 0; i < lls.size(); ++i) n = n && eve::is_eqz(lls[i]);
      return m || n;
    }
  }
}
