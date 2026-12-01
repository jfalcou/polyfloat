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
#include <polyfloat/module/core/abs.hpp>
#include <polyfloat/module/core/is_eqz.hpp>
#include <polyfloat/module/core/ulp.hpp>

namespace plf
{

  template<typename Options>
  struct ulpdist_t : plf::strict_tuple_callable<ulpdist_t, eve::ulpdist_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z1, concepts::polyfloat_like Z2>
    POLYFLOAT_ABI constexpr auto operator()(Z1 z1, Z2 z2) const noexcept
      -> decltype(plf::hi(as_polyfloat_like_t<Z1, Z2>()))

    {
      return POLYFLOAT_CALL(z1, z2);
    }

    POLYFLOAT_CALLABLE_OBJECT(ulpdist_t, ulpdist_);
  };
  //======================================================================================================================
  //! @defgroup plf_ulpdist plf::ulpdist
  //! @ingroup core
  //! @brief return the distance between the values in effective units in the last place.
  //! @{
  //!   @var ulpdist
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <polyfloat/module/core/ulpdist.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Callable Signatures}
  //!
  //!   @code
  //!   namespace plf
  //!   {
  //!      template<concepts::polyfloat_like T1, concepts::polyfloat_like T2> constexpr auto ulpdist(T1 z1, T2 z2) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z1`, `z2`: values to compare.
  //!
  //!   **Return value**
  //!
  //!     Returns the distance between `z1` and `z2` in units in the last place.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt_todo{doc/core/ulpdist.cpp}
  //======================================================================================================================

  inline constexpr auto ulpdist = eve::functor<ulpdist_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename Z0, typename Z1, eve::callable_options O>
  constexpr auto ulpdist_(POLYFLOAT_DELAY(), O const&, Z0 const& z0, Z1 const& z1) noexcept
  {
    using r_t = as_polyfloat_like_t<Z0, Z1>;
    auto diff = plf::abs(z0 - z1);
    auto [mi, ma] = plf::minmax(plf::abs(z0), plf::abs(z1));
    auto ref = plf::if_else(plf::is_eqz(diff), plf::one(eve::as(ma)), plf::if_else(plf::is_eqz(mi), ma, mi));
    auto pu = diff / plf::ulp(ref);
    return hi(pu);
    //     using u_t = eve::underlying_type_t<as_component_type_t<r_t>>;
    //     auto [m1, e1] = frexp(z0);
    //     auto [m2, e2] = frexp(z1);
    //     auto expo = -max(e1, e2);
    //     auto e = abs(if_else(e1 == e2, m1 - m2, ldexp(z0, expo) - ldexp(z1, expo)));
    //     return if_else((is_nan(z0) && is_nan(z1)) || (z0 == z1), eve::zero, e * inveps(eve::as<u_t>()));
  }
}
