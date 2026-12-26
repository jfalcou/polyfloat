//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/poly.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <polyfloat/core_constants.hpp>
#include <type_traits>

namespace plf
{

  template<typename Options>
  struct next_t : plf::elementwise_callable<next_t, eve::next_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    template<concepts::polyfloat_like Z, eve::integral_value N>
    POLYFLOAT_ABI constexpr Z operator()(Z z, N n) const noexcept
    requires(eve::same_lanes_or_scalar<Z, N>)
    {
      EVE_ASSERT(eve::all(n >= 0), "[plf::next] : second parameter must be positive");
      return POLYFLOAT_CALL(z, n);
    }

    POLYFLOAT_CALLABLE_OBJECT(next_t, next_);
  };
  //======================================================================================================================
  //! @defgroup plf_next plf::next
  //! @ingroup core
  //! @brief return the next representable value.
  //! @{
  //!   @var next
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
  //!      constexpr auto next(eve::value auto x)                            noexcept; // 1
  //!      constexpr auto next(eve::value auto x, eve::integral_value auto n)     noexcept; // 2
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!     * `n`: increment
  //!
  //!   **Return value**
  //!
  //!     Returns the next nth representable value.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/next.cpp}
  //======================================================================================================================

  inline constexpr auto next = eve::functor<next_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z, eve::callable_options O> constexpr auto next_(POLYFLOAT_DELAY(), O const&, Z const& z) noexcept
  {
    if constexpr (O::contains(eve::raw))
    {
      if constexpr (limbs_v<Z> == 2)
      {
        auto [h, l] = z;
        return plf::poly<as_component_type_t<Z>>(h, eve::next(l));
      }
      else if constexpr (limbs_v<Z> == 3)
      {
        auto [h, m, l] = z;
        auto r = plf::poly<as_component_type_t<Z>>(h, m, eve::next(l));
        return if_else(plf::is_not_nan(z) && is_nan(r), inf(eve::as(r)), r);
      }
      else if constexpr (limbs_v<Z> == 4)
      {
        auto [h, m, l, l1] = z;
        return plf::poly(h, m, l, eve::next(l1));
      }
    }
    else
    {
      using u_t = eve::underlying_type_t<Z>;
      constexpr auto P = limbs_v<Z> * std::numeric_limits<u_t>::digits;
      //      std::cout << "P " << P << std::endl;

      auto [h, lls] = plf::limbs(z);
      auto ah = eve::abs(h);
      auto e = eve::exponent(ah);                                // floor(log2 |hi|)
      auto step = eve::ldexp(eve::one(eve::as(h)), e - (P - 1)); // ulp of the whole value

      // moving toward zero from exactly -2^k: the spacing below a power of two is half as large
      auto is_pow2 = eve::logical_and(eve::is_equal(eve::ldexp(eve::one(eve::as(h)), e), ah),
                                      eve::is_eqz(lls[0])); // lls[0]: lowest limbs are zero in practice
      step = eve::if_else(eve::logical_and(is_pow2, eve::is_ltz(h)), step * u_t(0.5), step);

      Z r = z + step;                                                          // uses plus_equal with a base value
      r = plf::if_else(eve::is_eqz(h), Z(eve::smallestposval(eve::as(h))), r); // next(0)
      return plf::if_else(eve::is_not_finite(h), z, r);                        // inf / nan unchanged
    }
  }

  template<typename Z, typename N, eve::callable_options O>
  constexpr auto next_(POLYFLOAT_DELAY(), O const& o, Z const& z, N n) noexcept
  {
    if constexpr (O::contains(eve::raw))
    {
      if constexpr (limbs_v<Z> == 2)
      {
        auto [h, l] = z;
        return plf::poly<as_component_type_t<Z>>(h, eve::next(l, n));
      }
      else if constexpr (limbs_v<Z> == 3)
      {
        auto [h, m, l] = z;
        auto r = plf::poly<as_component_type_t<Z>>(h, m, eve::next(l, n));
        return if_else(plf::is_not_nan(z) && is_nan(r), inf(eve::as(r)), r);
      }
      else if constexpr (limbs_v<Z> == 4)
      {
        auto [h, m, l, l1] = z;
        auto r = plf::poly(h, m, l, eve::next(l1, n));
        return if_else(plf::is_not_nan(z) && is_nan(r), inf(eve::as(r)), r);
      }
    }
    else
    {
      using u_t = eve::underlying_type_t<Z>;
      using n_t = eve::element_type_t<N>;
      constexpr int P = limbs_v<Z> * std::numeric_limits<u_t>::digits;

      auto [h, lls] = plf::limbs(z);
      auto const one = eve::one(eve::as(h));
      auto neg = eve::is_ltz(h);
      Z az = plf::if_else(neg, -z, z); // |z|
      auto [ah, als] = plf::limbs(az);

      // exponent of the binade of |z| (hi can round up to 2^k while z is just below it)
      auto e = eve::exponent(ah);
      auto pow2 = eve::is_equal(eve::ldexp(one, e), ah);
      auto below = eve::logical_and(pow2, eve::is_ltz(als[0]));
      e = eve::if_else(below, e - 1, e);

      auto step = eve::ldexp(one, e - (P - 1));
      Z lo_b = Z(eve::ldexp(one, e));     // L = 2^e
      Z hi_b = Z(eve::ldexp(one, e + 1)); // b = 2^(e+1)

      // n as a polyfloat, split in two base chunks (exact for any 32-bit n even with float limbs)
      auto nh = eve::convert(n, eve::as<u_t>());
      auto nl = eve::convert(n - eve::convert(nh, eve::as<n_t>()), eve::as<u_t>());
      Z nn = Z(nh) + Z(nl);
      Z d = nn * step; // exact: step is a power of two

      // next for |z|
      Z up = az + d;
      Z up_r = plf::if_else(up > hi_b, up + up - hi_b, up);
      // prev for |z|
      Z dn = az - d;
      Z dn_r = plf::if_else(dn < lo_b, (dn + lo_b) * u_t(0.5), dn);

      Z r = plf::if_else(neg, -dn_r, up_r);                                         // z < 0 : next(z) = -prev(-z)
      r = plf::if_else(eve::is_eqz(h), Z(nh * eve::smallestposval(eve::as(h))), r); // from zero
      return plf::if_else(eve::is_not_finite(h), z, r);                             // inf / nan unchanged
    }
  }
}
