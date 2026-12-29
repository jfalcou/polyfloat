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
#include <polyfloat/module/math/log.hpp>
#include <polyfloat/details/hz_device.hpp>

namespace plf
{

  template<typename Options>
  struct log1p_t : plf::elementwise_callable<log1p_t, eve::log1p_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(log1p_t, log1p_);
  };
  //======================================================================================================================
  //! @defgroup plf_log1p plf::log1p
  //! @ingroup math
  //! @brief return the natural logarithm value of one plus the argument.
  //! @{
  //!   @var log1p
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
  //!      template<concepts::polyfloat_like T> constexpr auto log1p(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the expolute,natural log1parithm of of 1+z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/log1p.cpp}
  //======================================================================================================================

  inline constexpr auto log1p = eve::functor<log1p_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  //   template<typename T, eve::callable_options O> constexpr auto log1p_(POLYFLOAT_DELAY(), O const&, T x) noexcept
  //   {
  //     return plf::log(inc(x));
  //     //     this seems to be good to use in eve TO DO
  //     //     auto [incx, e] = plf::two_add(plf::one(eve::as(x)), x);
  //     //     auto r = plf::log(incx);
  //     //     if constexpr(O::contains(eve::raw))
  //     //       return r;
  //     //     else
  //     //     {
  //     //       return plf::if_else(plf::is_eqz(r), e, r);
  //     //     }
  //   }

  template<typename T, eve::callable_options O> constexpr auto log1p_(POLYFLOAT_DELAY(), O const&, T xx) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    auto h = plf::hi(xx);

    // core range: x in [sqrt(2)/2 - 1, sqrt(2) - 1]  (log(1+x) in [-0.35, 0.35])
    auto in_core = eve::logical_and(h > u_t(-0.29289321881345254), h < u_t(0.41421356237309503));

    // core: z = x exactly, m = 1 + x only used as a multiplier
    auto core = [](auto x) {
      T m = inc(x);
      return _::log1p_core(x, m);
    };
    // elsewhere: 1 + x is not small, so log(inc(x)) loses at most about 2 bits
    auto outer = [](auto x) { return plf::log(inc(x)); };

    T r = plf::nan(eve::as<T>());
    auto notdone = eve::logical_not(eve::is_nan(h));
    if (eve::any(notdone))
    {
      notdone = plf::next_interval(core, notdone, in_core, r, xx);
      if (eve::any(notdone))
      {
        plf::last_interval(outer, notdone, r, xx);
      }
    }

    // special values (the outer branch already returns -inf for x == -1, nan for x < -1)
    r = plf::if_else(h == u_t(0), xx, r); // preserves -0
    r = plf::if_else(h == eve::inf(eve::as(h)), plf::inf(eve::as<T>()), r);
    return r;
  }

}
