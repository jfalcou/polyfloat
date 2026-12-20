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
#include <polyfloat/module/math/asinh.hpp>
#include <iostream>

namespace plf
{

  template<typename Options>
  struct acsch_t : plf::elementwise_callable<acsch_t, eve::acsch_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(acsch_t, acsch_);
  };
  //======================================================================================================================
  //! @defgroup plf_acsch plf::acsch
  //! @ingroup math
  //! @brief return the inverse hyperbolic cosecant value.
  //! @{
  //!   @var acsch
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
  //!      template<concepts::polyfloat_like T> constexpr auto acsch(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the inverse hyperbolic cosecant of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/acsch.cpp}
  //======================================================================================================================

  inline constexpr auto acsch = eve::functor<acsch_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto acsch_(POLYFLOAT_DELAY(), O const&, T a0) noexcept
  {
    auto ax = plf::abs(a0);
    auto r = plf::if_else(ax < plf::eps(eve::as(ax)) * 1000, plf::sign(a0) * plf::log[eve::pedantic](2 / ax),
                          plf::asinh(plf::rec(a0)));
    r = if_else(plf::is_eqz(a0), plf::signnz[eve::pedantic](a0) * inf(eve::as(a0)), r);
    r = if_else(plf::is_infinite(a0), plf::signnz[eve::pedantic](a0) * zero(eve::as(a0)), r);
    return r;
  }
}
