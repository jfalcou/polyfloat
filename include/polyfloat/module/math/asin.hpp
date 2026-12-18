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
#include <polyfloat/details/converters.hpp>

namespace plf
{

  template<typename Options>
  struct asin_t : plf::elementwise_callable<asin_t,
                                            eve::asin_t,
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

    POLYFLOAT_CALLABLE_OBJECT(asin_t, asin_);
  };
  //======================================================================================================================
  //! @defgroup plf_asin plf::asin
  //! @ingroup math
  //! @brief return the arcsine value.
  //! @{
  //!   @var asin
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
  //!      template<concepts::polyfloat_like T> constexpr auto asin(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //! **Return value**
  //!
  //!    Returns the [elementwise](@ref glossary_elementwise) arc sine of the
  //!      input in the range  \f$[-\frac\pi2, \frac\pi2]\f$.
  //!      In particular:
  //!      * If the element is \f$\pm0\f$, \f$\pm0\f$ is returned unmodified.
  //!      * If the element \f$|x| > 1\f$, `NaN` is returned.
  //!      * If the element is a `NaN`, `NaN` is returned.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/asin.cpp}
  //======================================================================================================================

  inline constexpr auto asin = eve::functor<asin_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename T, eve::callable_options O> constexpr auto asin_(POLYFLOAT_DELAY(), O const& o, T a0) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    auto near_one = [](auto x) {
      std::cout << "icitte " << x << std::endl;
      constexpr int lnb = plf::limbs_v<T>;
      constexpr bool fl = sizeof(u_t) == 4;
      constexpr int n = lnb == 1 ? (fl ? 6 : 12) : lnb == 2 ? (fl ? 11 : 24) : (fl ? 16 : 36);

      auto z = plf::oneminus(x) * u_t(0.5); // exact for x in [0.5, 1]
      auto s = plf::sqrt(z);

      // P(z) = 1 + a1 z (1 + a2 z (1 + ...)),  a_k = (2k-1)^2 / (2k(2k+1)) = c_k / c_{k-1}
      T p(1.0f);
      for (int k = n; k >= 1; --k)
        p = T(1) +
            ((p * z) * T(u_t((2 * k - 1) * (2 * k - 1)))) / (u_t(2 * k * (2 * k + 1))); // integers are exact in u_t

      return plf::pio_2(eve::as(x)) - (s + s) * p;
    };

    if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> >= 2))
    {
      return plf::atan2[o](a0, plf::sqrt(oneminus(plf::sqr(a0))));
    }
    else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
    {
      T r;
      if constexpr (plf::limbs_v<T> >= 3) r = _::convd2f3(plf::asin(_::convf3d2(a0)));
      else r = _::convd1f2(plf::asin[eve::pedantic](_::convf2d1(a0)));
      if (eve::none(a0 > 0.9)) return r;
      else return plf::if_else(a0 < 0.9, r, near_one(a0));
    }
  }

  constexpr auto asind = plf::asin[eve::deg];
  constexpr auto asinpi = plf::asin[eve::radpi];
}
