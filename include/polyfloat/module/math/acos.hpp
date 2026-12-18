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
#include <polyfloat/module/math/atan2.hpp>
#include <polyfloat/module/math/asin.hpp>
#include <polyfloat/details/converters.hpp>

namespace plf
{

  template<typename Options>
  struct acos_t : plf::elementwise_callable<acos_t,
                                            eve::acos_t,
                                            Options,
                                            raw_option,
                                            pedantic_option,
                                            eve::rad_option,
                                            eve::radpi_option,
                                            eve::deg_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(acos_t, acos_);
  };
  //======================================================================================================================
  //! @defgroup plf_acos plf::acos
  //! @ingroup math
  //! @brief return the arc cosine value.
  //! @{
  //!   @var acos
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
  //!      template<concepts::polyfloat_like T> constexpr auto acos(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!      Returns the [elementwise](@ref glossary_elementwise) arc cosine in radians of the
  //!      input in the range \f$[0 , \pi]\f$.
  //!      In particular:
  //!      * If `x` is \f$1\f$, \f$+0\f$ is returned.
  //!      * If \f$|x| > 1\f$, `NaN` is returned.
  //!      * If `x` is a `NaN`, `NaN` is returned.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/acos.cpp}
  //======================================================================================================================

  inline constexpr auto acos = eve::functor<acos_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename T, eve::callable_options O> constexpr auto acos_(POLYFLOAT_DELAY(), O const& o, T a0) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> >= 2))
    {
      //       auto oma0 = plf::oneminus(a0);
      //       //  auto rsmall = plf::sqrt(2*oma0)*(plf::inc(oma0/12)); //+3*plf::sqr(oma0)/160);
      //       auto rsmall = 2*plf::asin(plf::sqrt(oma0)*2);
      //       return if_else((oma0 <= plf::sqrt(plf::eps(eve::as(a0)))), rsmall, plf::atan2[o](plf::sqrt(oneminus(plf::sqr(a0))), a0));
      return plf::atan2[o](plf::sqrt(oneminus(plf::sqr(a0))), a0);
    }
    else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
    {
      if constexpr (plf::limbs_v<T> >= 3) return _::convd2f3(plf::acos(_::convf3d2(a0)));
      else return _::convd1f2(plf::acos[eve::pedantic](_::convf2d1(a0)));
    }
  }

  constexpr auto acosd = plf::acos[eve::deg];
  constexpr auto acospi = plf::acos[eve::radpi];
}
