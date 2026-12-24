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
#include <type_traits>
#include <polyfloat/module/core/if_else.hpp>
#include <polyfloat/module/core/inc.hpp>
#include <polyfloat/module/core/is_negative.hpp>

namespace plf
{

  template<typename Options>
  struct ceil_t : plf::elementwise_callable<ceil_t, eve::ceil_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(ceil_t, ceil_);
  };
  //======================================================================================================================
  //! @defgroup plf_ceil plf::ceil
  //! @ingroup core
  //! @brief return the smallest integral value not less than the value.
  //! @{
  //!   @var ceil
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
  //!      template<concepts::polyfloat_like T> constexpr auto ceil(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the ceil value of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/ceil.cpp}
  //======================================================================================================================

  inline constexpr auto ceil = eve::functor<ceil_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z, eve::callable_options O> constexpr auto ceil_(POLYFLOAT_DELAY(), O const&, Z const& x) noexcept
  {
    auto [x0, lls] = plf::limbs(x);
    auto zero = eve::zero(eve::as(x0));
    auto c0 = eve::ceil(x0);
    auto n0 = eve::is_not_equal(c0, x0); // x0 non entier (vrai aussi pour nan)
    auto lead = c0;                      // pour le cas non fini

    if constexpr (limbs_v<Z> == 2u)
    {
      auto c1 = eve::if_else(n0, zero, eve::ceil(lls[0]));
      fasttwoadd(c0, c1, c0, c1);
      return plf::if_else(eve::is_not_finite(lead), Z(lead), Z(c0, c1));
    }
    else if constexpr (limbs_v<Z> == 3u)
    {
      auto k1 = eve::ceil(lls[0]);
      auto c1 = eve::if_else(n0, zero, k1);
      auto n1 = eve::logical_or(n0, eve::is_not_equal(k1, lls[0]));
      auto c2 = eve::if_else(n1, zero, eve::ceil(lls[1]));
      fasttwoadd(c1, c2, c1, c2); // du bas vers le haut
      fasttwoadd(c0, c1, c0, c1);
      fasttwoadd(c1, c2, c1, c2); // puis du haut vers le bas
      return plf::if_else(eve::is_not_finite(lead), Z(lead), Z(c0, c1, c2));
    }
    else if constexpr (limbs_v<Z> == 4u)
    {
      auto k1 = eve::ceil(lls[0]);
      auto c1 = eve::if_else(n0, zero, k1);
      auto n1 = eve::logical_or(n0, eve::is_not_equal(k1, lls[0]));
      auto k2 = eve::ceil(lls[1]);
      auto c2 = eve::if_else(n1, zero, k2);
      auto n2 = eve::logical_or(n1, eve::is_not_equal(k2, lls[1]));
      auto c3 = eve::if_else(n2, zero, eve::ceil(lls[2]));
      fasttwoadd(c2, c3, c2, c3);
      fasttwoadd(c1, c2, c1, c2);
      fasttwoadd(c0, c1, c0, c1);
      fasttwoadd(c1, c2, c1, c2);
      fasttwoadd(c2, c3, c2, c3);
      return plf::if_else(eve::is_not_finite(lead), Z(lead), Z(c0, c1, c2, c3));
    }
  }
}

// this version is limbs agnostic
//     constexpr auto N = plf::limbs_v<Z>;
//     auto [hi, lls] = plf::limbs(x);

//     std::array<decltype(hi), N> xs;                      // all limbs in one array
//     xs[0] = hi;
//     for (unsigned i = 1; i < N; ++i) xs[i] = lls[i - 1];

//     std::array<decltype(hi), N> d;                       // limbs kept before the first non-integer limb
//     const auto zero = eve::zero(eve::as(hi));
//     auto add  = zero;                                    // ceil of the first non-integer limb
//     auto done = eve::false_(eve::as(hi));                // a non-integer limb has been met

//     for (unsigned i = 0; i < N; ++i)
//     {
//       auto ci    = eve::ceil(xs[i]);
//       auto frac  = (ci != xs[i]);                        // non-integer (also true for nan)
//       auto first = eve::logical_andnot(frac, done);      // first non-integer limb
//       d[i]  = eve::if_else(done || frac, zero, xs[i]);
//       add   = eve::if_else(first, ci, add);
//       done  = done || frac;
//     }
//     Z r = [&]<std::size_t... I>(std::index_sequence<I...>) { return Z(d[I]...); }
//     (std::make_index_sequence<N>{});

//     if (eve::any(done)) r += add;                        // skip when every limb is an integer in all lanes
//     return r;
//   }
// }
