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
#include <polyfloat/module/math/expm1.hpp>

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

  //  // y1 = y0 + ( z + m * expm1(-y0) ),  m = 1 + z ; Newton on exp(y) = m, accurate for small y
  //   template<typename Z, typename Z1> POLYFLOAT_ABI Z log1p_newton(Z z, Z m, Z1 y)
  //   {
  //     Z h = plf::expm1(-y);
  //     return y + (z + m * h);
  //   }

  //   // log1p(z) for z = m - 1, m in [sqrt(2)/2, sqrt(2))
  //   template<typename Z> POLYFLOAT_ABI Z log1p_core(Z z, Z m)
  //   {
  //     constexpr int L = plf::limbs_v<Z>;
  //     static_assert(L >= 2 && L <= 4, "log: only 2 to 4 limbs are supported");
  //     auto y0(eve::log1p(plf::hi(z)));                                    // double seed

  //     if constexpr (L == 2) return log1p_newton(z, m, y0);
  //     else
  //     {
  //       using dd_t = plf::as_polyfloat_n_t<2, as_component_type_t<Z>>;
  //       dd_t zd(get<0>(z), get<1>(z)), md(get<0>(m), get<1>(m));
  //       dd_t yd = log1p_newton(zd, md, dd_t(y0));                      // about 105 bits
  //       return log1p_newton(z, m, Z(yd));                              // full precision
  //     }
  //   }

  //   template<typename T, eve::callable_options O> constexpr auto log_(POLYFLOAT_DELAY(), O const&, T xx) noexcept
  //   {
  //     using u_t = eve::underlying_type_t<T>;
  //     auto h    = plf::hi(xx);
  //     auto bad  = eve::logical_or(eve::is_not_finite(h), eve::is_lez(h));    // nan, inf, <= 0
  //     T x       = plf::if_else(bad, T(1), xx);                                // keep dead lanes harmless

  //     // x = m * 2^e with m in [sqrt(2)/2, sqrt(2))
  //     auto ef = eve::convert(eve::exponent(plf::hi(x)), eve::as<u_t>());
  //     T m     = ldexp(x, -ef);
  //     auto big = plf::hi(m) > eve::sqrt_2(eve::as(plf::hi(m)));
  //     m  = plf::if_else(big, m * u_t(0.5), m);
  //     ef = eve::if_else(big, ef + u_t(1), ef);

  //     T z = m - T(1);                                                         // exact
  //     T y = _::log1p_core(z, m);
  //     T r = y + T(ef) * plf::log_2(eve::as<T>());                             // e = 0 gives exactly y

  //     r = plf::if_else(eve::is_eqz(h), plf::minf(eve::as<T>()), r);
  //     r = plf::if_else(eve::logical_or(eve::is_ltz(h), eve::is_nan(h)), plf::nan(eve::as<T>()), r);
  //     r = plf::if_else(h == eve::inf(eve::as(h)), plf::inf(eve::as<T>()), r);
  //     return r;
  //   }
  // }

  //   template<typename T> inline auto reduce_range(T const& x) noexcept
  //   {
  //     auto [m_hi, k] = eve::frexp(hi(x));

  //     // Keep m centered around 1.0 so |ln(m)| <= 0.3466
  //     using u_t = eve::underlying_type_t<T>;
  //     k = plf::dec[m_hi < u_t(0.7071067811865475244)](k);
  //     return kumi::make_tuple(plf::ldexp(x, -k), k);
  //   }

  //   template<typename T, eve::callable_options O> constexpr auto log_(POLYFLOAT_DELAY(), O const&, T x) noexcept
  //   {

  //     auto [m, k] = reduce_range(x);
  //     // Initial guess
  //     T y(eve::log(hi(m)));
  //     if constexpr (plf::limbs_v<T> == 2)
  //     {
  //       // 1 Newton step: -> 106 bits
  //       y = y + (m * plf::exp(-y) - T(1.0));
  //     }
  //     else if constexpr (plf::limbs_v<T> == 3)
  //     {
  //       // 1 Halley step -> 212 bits
  //       auto ey = plf::exp(y);
  //       y = y + 2 * ((m - ey) / (m + ey));
  //     }
  //     else if constexpr (plf::limbs_v<T> == 4)
  //     {
  //       // 1 Halley step -> 212 bits
  //       auto ey = plf::exp(y);
  //       y = y + 2 * ((m - ey) / (m + ey));
  //     }
  //     auto r = plf::fma(k, plf::log_2(as<T>()), y);
  //     r = if_else(is_ltz(x) || is_nan(x), eve::nan, r);
  //     r = if_else(is_infinite(x), plf::inf(as(x)), r);
  //     r = if_else(is_eqz(x), plf::minf(as(x)), r);
  //     return r;
  //   }

  // y1 = y0 + ( z + m * expm1(-y0) ),  m = 1 + z ; Newton on exp(y) = m, accurate for small y
  template<typename Z0, typename Z1, typename Z2> POLYFLOAT_ABI auto log1p_newton(Z0 z, Z1 m, Z2 y)
  {
    auto h = plf::expm1(-y);
    return y + (z + m * h);
  }

  // log1p(z) for z = m - 1, m in [sqrt(2)/2, sqrt(2))
  template<typename Z> POLYFLOAT_ABI Z log1p_core(Z z, Z m)
  {
    constexpr int L = plf::limbs_v<Z>;
    static_assert(L >= 2 && L <= 4, "log: only 2 to 4 limbs are supported");
    auto s(eve::log1p(plf::hi(z))); // double seed

    if constexpr (L == 2) return log1p_newton(z, m, Z(s));
    else
    {
      using dd_t = plf::as_polyfloat_n_t<2, as_component_type_t<Z>>;
      dd_t zd(get<0>(z), get<1>(z)), md(get<0>(m), get<1>(m));
      auto yd = log1p_newton(zd, md, dd_t(s)); // about 105 bits
      return log1p_newton(z, m, enlarge(yd));  // full precision
    }
  }

  template<typename T, eve::callable_options O> constexpr auto log_(POLYFLOAT_DELAY(), O const&, T xx) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    auto h = plf::hi(xx);
    auto bad = eve::logical_or(eve::is_not_finite(h), eve::is_lez(h)); // nan, inf, <= 0
    T x = plf::if_else(bad, T(1), xx);                                 // keep dead lanes harmless

    // x = m * 2^e with m in [sqrt(2)/2, sqrt(2))
    auto ef = eve::convert(eve::exponent(plf::hi(x)), eve::as<u_t>());
    T m = ldexp(x, -ef);
    auto big = plf::hi(m) > eve::sqrt_2(eve::as(plf::hi(m)));
    m = plf::if_else(big, m * u_t(0.5), m);
    ef = eve::if_else(big, ef + u_t(1), ef);

    T z = m - T(1); // exact
    T y = _::log1p_core(z, m);
    T r = y + T(ef) * plf::log_2(eve::as<T>()); // e = 0 gives exactly y

    r = plf::if_else(eve::is_eqz(h), plf::minf(eve::as<T>()), r);
    r = plf::if_else(eve::logical_or(eve::is_ltz(h), eve::is_nan(h)), plf::nan(eve::as<T>()), r);
    r = plf::if_else(h == eve::inf(eve::as(h)), plf::inf(eve::as<T>()), r);
    return r;
  }
}
