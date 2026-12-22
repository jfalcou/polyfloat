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
#include <polyfloat/module/math/cosh.hpp>
#include <polyfloat/module/math/sinh.hpp>

namespace plf
{

  template<typename Options>
  struct asinh_t : plf::elementwise_callable<asinh_t, eve::asinh_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(asinh_t, asinh_);
  };
  //======================================================================================================================
  //! @defgroup plf_asinh plf::asinh
  //! @ingroup math
  //! @brief return the inverse hyperbolic sine value.
  //! @{
  //!   @var asinh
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
  //!      template<concepts::polyfloat_like T> constexpr auto asinh(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the inverse hyperbolic sine of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/asinh.cpp}
  //======================================================================================================================

  inline constexpr auto asinh = eve::functor<asinh_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto asinh_(POLYFLOAT_DELAY(), O const&, T a0) noexcept
  {
    auto x = plf::abs(a0);
    auto r = plf::log(x + plf::sqrt(plf::inc(plf::sqr(x))));
    return plf::copysign(if_else(is_pinf(x), x, r), a0);
  }
}
