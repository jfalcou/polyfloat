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
#include <polyfloat/module/core/fma.hpp>

namespace plf
{

  template<typename Options> struct fam_t : eve::strict_tuple_callable<fam_t, Options, raw_option, pedantic_option>
  {
    template<typename... Ts> struct result;
    template<concepts::polyfloat_like... Ts> struct result<Ts...> : as_polyfloat_like<Ts...>
    {
    };

    template<concepts::polyfloat_like Z0, concepts::polyfloat_like Z1, concepts::polyfloat_like Z2>
    POLYFLOAT_ABI typename result<Z0, Z1, Z2>::type constexpr operator()(Z0 z0, Z1 z1, Z2 z2) const noexcept
    {
      return POLYFLOAT_CALL(z0, z1, z2);
    }

    POLYFLOAT_CALLABLE_OBJECT(fam_t, fam_);
  };
  //======================================================================================================================
  //! @defgroup plf_fam plf::fam
  //! @ingroup core
  //! @brief return the fused add multiply \f$x + y z\f$.
  //! @{
  //!   @var fam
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
  //!      template<concepts::polyfloat_like Z1, concepts::polyfloat_like Z2, concepts::polyfloat_like Z3> constexpr auto fam(Z1 z1, Z2 z2, Z3 z3) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z1`, `z2`, `z3`: Values to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the fused add multiply of the arguments, `z1+z2*z3`.
  //!
  //! @note contrarily to `eve::fam`,  `plf::fam` garanties the correct fused multiply add rounding behaviour,  even if it has to be emulated.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/fam.cpp}
  //======================================================================================================================

  inline constexpr auto fam = eve::functor<fam_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename Z1, typename Z2, typename Z3, eve::callable_options O>
  constexpr auto fam_(POLYFLOAT_DELAY(), O const&, Z1 const& x, Z2 const& y, Z3 const& z) noexcept
  {
    return plf::fma(y, z, x);
  }
}
