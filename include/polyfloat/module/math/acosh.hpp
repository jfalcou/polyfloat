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
#include <polyfloat/module/math/log.hpp>

namespace plf
{

  template<typename Options>
  struct acosh_t : plf::elementwise_callable<acosh_t, eve::acosh_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(acosh_t, acosh_);
  };
  //======================================================================================================================
  //! @defgroup plf_acosh plf::acosh
  //! @ingroup math
  //! @brief return the inverse hyperbolic cosine value.
  //! @{
  //!   @var acosh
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
  //!      template<concepts::polyfloat_like T> constexpr auto acosh(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the invese hyperbolic cosine of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/acosh.cpp}
  //======================================================================================================================

  inline constexpr auto acosh = eve::functor<acosh_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename T, eve::callable_options O> constexpr auto acosh_(POLYFLOAT_DELAY(), O const&, T a0) noexcept
  {
    auto da02 = plf::dec(plf::sqr(a0));
    auto r = plf::if_else(plf::is_gez(da02), plf::log(a0 + plf::sqrt(da02)), plf::nan(as(da02)));
    //    auto da0 = plf::dec(a0);
    //     r =  plf::if_else(da02 < eps(eve::as<T>()),  plf::sqrt(2*da0)*plf::dec(da0/12), r);
    return plf::if_else(plf::is_pinf(a0), a0, r);
  }
}
