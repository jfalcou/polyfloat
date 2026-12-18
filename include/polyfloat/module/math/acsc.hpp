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
#include <polyfloat/module/math/asin.hpp>

namespace plf
{

  template<typename Options>
  struct acsc_t : plf::elementwise_callable<acsc_t, eve::acsc_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(acsc_t, acsc_);
  };
  //======================================================================================================================
  //! @defgroup plf_acsc plf::acsc
  //! @ingroup math
  //! @brief return the arc cosecant value.
  //! @{
  //!   @var acsc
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
  //!      template<concepts::polyfloat_like T> constexpr auto acsc(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the arc cosecant of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/acsc.cpp}
  //======================================================================================================================

  inline constexpr auto acsc = eve::functor<acsc_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto acsc_(POLYFLOAT_DELAY(), O const& o, T a0) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    auto near_one = [](auto a) {
      std::cout << "icitte " << a << std::endl;
      constexpr int lnb = plf::limbs_v<T>;
      constexpr bool fl = sizeof(u_t) == 4;
      constexpr int n = lnb == 1 ? (fl ? 4 : 7) : lnb == 2 ? (fl ? 6 : 14) : (fl ? 9 : 21);

      T z = plf::dec(a) / (a + a); // a - 1 exact, one division
      T s = plf::sqrt(z);

      // P(z) = 1 + a1 z (1 + a2 z (1 + ...)),  a_k = (2k-1)^2 / (2k(2k+1))
      T p(1.0f);
      for (int k = n; k >= 1; --k)
        p = T(1) + ((p * z) * T(u_t((2 * k - 1) * (2 * k - 1)))) / (u_t(2 * k * (2 * k + 1)));

      return plf::pio_2(eve::as(a)) - (s + s) * p;
    };
    auto r = plf::asin[o](plf::rec(a0));
    if (eve::none(a0 < 1.01)) return r;
    else return plf::if_else(a0 < 1.01, near_one(a0), r);
  }
}
