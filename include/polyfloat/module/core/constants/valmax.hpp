//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <eve/eve.hpp>
#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
namespace plf
{
  template<typename Options>
  struct valmax_t : plf::constant_callable<valmax_t, eve::valmax_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr T value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;
      auto vlm = eve::valmax(eve::as<u_t>());
      if constexpr (limbs_v<T> == 2)
      {
        auto mnbts = -plf::effective_mantissa_bits(eve::as<u_t>());
        return plf::double_real_t<u_t>(vlm, eve::ldexp(vlm, mnbts - 1));
      }
      else if constexpr (limbs_v<T> == 3)
      {
        auto mnbts = -plf::effective_mantissa_bits(eve::as<u_t>());
        return plf::triple_real_t<u_t>(vlm, eve::ldexp(vlm, mnbts - 1), eve::ldexp(vlm, 2 * mnbts - 2));
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(valmax_t, valmax_);
  };
  //======================================================================================================================
  //! @defgroup plf_valmax plf::valmax
  //! @ingroup constants
  //! @brief the largest finite value of the type.
  //! @{
  //!   @var valmax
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
  //!      template<concepts::polyfloat_like T> constexpr auto valmax(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z` :   [Type wrapper](@ref eve::as) instance embedding the type of the constant.
  //!
  //!    **Return value**
  //!
  //!     Returns the largest finite value of the type of the constant.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/valmax.cpp}
  //======================================================================================================================

  inline constexpr auto valmax = eve::functor<valmax_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
