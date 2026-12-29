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
#include <polyfloat/module/core/rec.hpp>

namespace plf
{

  template<typename Options> struct pown_t : eve::callable<pown_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z0, concepts::polyfloat_like Z1>
    POLYFLOAT_ABI constexpr plf::as_polyfloat_like_t<Z0, Z1> operator()(Z0 z, Z1 n) const noexcept
    requires(!eve::integral_value<Z1>)
    {
      return POLYFLOAT_CALL(z, n);
    }

    template<concepts::polyfloat_like Z, eve::integral_value N>
    POLYFLOAT_ABI constexpr eve::as_wide_as_t<Z, N> operator()(Z z, N n) const noexcept
    {
      return POLYFLOAT_CALL(z, n);
    }

    POLYFLOAT_CALLABLE_OBJECT(pown_t, pown_);
  };
  //======================================================================================================================
  //! @defgroup plf_pown plf::pown
  //! @ingroup core
  //! @brief return the integral power \f$x^n\f$.
  //! @{
  //!   @var pown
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
  //!      template<concepts::polyfloat_like T> constexpr auto pown(T z, auto n) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!     * `n`: flint exponent (if it is not flint it is truncated before use).
  //!
  //!   **Return value**
  //!
  //!     Returns  \f$z^{\tilde{n}}\f$, where \f$\tilde{n}\f$ is the truncation of \f$n\f$.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt_todo{doc/core/pown.cpp}
  //======================================================================================================================

  inline constexpr auto pown = eve::functor<pown_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z, eve::integral_value N, eve::callable_options O>
  constexpr auto pown_(POLYFLOAT_DELAY(), O const&, Z const& z, N const& n) noexcept
  {
    using r_t = eve::as_wide_as_t<Z, N>;
    return pown(z, plf::convert(n, eve::as(eve::element_type_t<r_t>())));
  }

  template<typename Z, typename N, eve::callable_options O>
  constexpr auto pown_(POLYFLOAT_DELAY(), O const&, Z const& z, N nn) noexcept
  requires(!eve::integral_value<N>)
  {
    using r_t = eve::as_wide_as_t<Z, N>;
    if constexpr (limbs_v<Z> == 1 && !eve::integral_value<N>) return eve::pow(z, nn);
    else
    {
      auto isneg = plf::is_ltz(nn);
      r_t n = plf::abs(r_t(nn));
      r_t base(z);
      r_t result(1);
      r_t h(plf::half(plf::as<r_t>()));
      while (eve::any(plf::is_nez(n)))
      {
        r_t fac = plf::if_else(is_odd(n), base, one(eve::as(base)));
        result *= fac;
        n = plf::floor(n * h);
        base = plf::sqr(base);
      }
      return if_else(isneg, plf::rec(result), result);
    }
  }
}
