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
#include <polyfloat/module/core/minus.hpp>
#include <polyfloat/module/core/is_negative.hpp>
#include <polyfloat/module/math/exp.hpp>

namespace plf
{

  template<typename Options>
  struct log_t : plf::elementwise_callable<log_t, eve::log_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(log_t, log_);
  };
  //======================================================================================================================
  //! @defgroup plf_log plf::log
  //! @ingroup math
  //! @brief return the natural logarithm value.
  //! @{
  //!   @var log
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
  //!      template<concepts::polyfloat_like T> constexpr auto log(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the expolute,natural logarithm of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/log.cpp}
  //======================================================================================================================

  inline constexpr auto log = eve::functor<log_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename T> inline auto reduce_range(T const& x) noexcept
  {
    auto [m_hi, k] = eve::frexp(hi(x));

    // Keep m centered around 1.0 so |ln(m)| <= 0.3466
    using u_t = eve::underlying_type_t<T>;
    k = plf::dec[m_hi < u_t(0.7071067811865475244)](k);
    //    std::cout << "k " << std::defaultfloat << k << std::endl;
    return kumi::make_tuple(plf::ldexp(x, -k), k);
  }

  template<typename T, eve::callable_options O> constexpr auto log_(POLYFLOAT_DELAY(), O const&, T x) noexcept
  {

    auto [m, k] = reduce_range(x);
    // Initial guess
    T y(eve::log(hi(m)));
    if constexpr (plf::limbs_v<T> == 2)
    {
      // 1 Newton step: -> 106 bits
      y = y + (m * plf::exp[eve::pedantic](-y) - T(1.0));
    }
    else if constexpr (plf::limbs_v<T> == 3)
    {
      // 1 Halley step -> 212 bits
      auto ey = plf::exp[eve::pedantic](y);
      y = y + 2 * ((m - ey) / (m + ey));
    }
    auto r = plf::fma(k, plf::log_2(as<T>()), y); //plf::add[is_nez(k)](y, k * plf::log_2(as<T>()));
    r = if_else(is_ltz(x) || is_nan(x), eve::nan, r);
    r = if_else(is_infinite(x), plf::inf(as(x)), r);
    r = if_else(is_eqz(x), plf::minf(as(x)), r);
    return r;
  }
}
