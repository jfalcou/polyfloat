//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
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
      -> plf::as_component_type_t<decltype(Z1() + Z2())>

    {
      return POLYFLOAT_CALL(z1, z2);
    }

    POLYFLOAT_CALLABLE_OBJECT(ulpdist_t, ulpdist_);
  };
  //======================================================================================================================
  //! @defgroup plf_ulpdist ulpdist
  //! @ingroup plf_core
  //! @brief return the distance between the values in effective units in the last place.
  //! @{
  //!   @var ulpdist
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
  //!     Returns:
  //!       * The result of eve::ulpdist, for two real arguments.
  //!       * The result of plf::reldist divided by twice the plf::eps of the common type, otherwise.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/ulpdist.cpp,snippet}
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
    using r_t = plf::as_polyfloat_like_t<Z0, Z1>;
    return hi(plf::reldist(z0, z1) / (2 * plf::eps((eve::as<r_t>()))));
  }
}
