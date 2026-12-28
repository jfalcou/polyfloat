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
#include <polyfloat/module/math/constants/log_10.hpp>
#include <polyfloat/types/narrow_enlarge.hpp>

namespace plf
{

  template<typename Options>
  struct exp10_t : plf::elementwise_callable<exp10_t, eve::exp10_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(exp10_t, exp10_);
  };
  //======================================================================================================================
  //! @defgroup plf_exp10 plf::exp10
  //! @ingroup math
  //! @brief return \f$10^x\f$.
  //! @{
  //!   @var exp10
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
  //!      template<concepts::polyfloat_like T> constexpr auto exp10(T x) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns \f$10^x\f$.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/exp10.cpp}
  //======================================================================================================================

  inline constexpr auto exp10 = eve::functor<exp10_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto exp10_(POLYFLOAT_DELAY(), O const& o, T x) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    auto xx = plf::if_else(x > eve::maxlog10(eve::as<u_t>()), inf(eve::as<T>()), x);
    if constexpr (O::contains(eve::pedantic) && limbs_v<T> < plf::max_limbs_v)
    {
      return narrow(exp10(enlarge(xx)));
    }
    else
    {
      auto r = plf::exp[o](plf::log_10(eve::as(xx)) * xx);
      //       if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> >= 2))
      //       {
      return if_else(eve::is_flint(hi(xx)), nearest(r), r);
      //       }
      //       else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
      //       {
      //         if constexpr (plf::limbs_v<T> >= 4) return _::convd2f4(plf::exp10(_::convf4d2(xx)));
      //         else if constexpr (plf::limbs_v<T> == 3) return _::convd2f3(plf::exp10(_::convf3d2(xx)));
      //         else if constexpr (plf::limbs_v<T> == 2) return _::convd1f2(plf::exp10(_::convf2d1(xx)));
      //       }
    }
  }
}
