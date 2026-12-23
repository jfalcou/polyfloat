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
#include <eve/module/math/constant/sqrt_2.hpp>

namespace plf
{
  template<typename Options>
  struct sqrt_2_t : plf::constant_callable<sqrt_2_t, eve::sqrt_2_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;

      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (sizeof(u_t) == 8) return plf::polyfloat<u_t, 2>(0x1.6a09e667f3bcdp+0, -0x1.bdd3413b26456p-54);
        else return plf::polyfloat<u_t, 2>(0x1.6a09e6p+0, 0x1.9fcef4p-26);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (sizeof(u_t) == 8)
          return plf::polyfloat<u_t, 3>(0x1.6a09e667f3bcdp+0, -0x1.bdd3413b26456p-54, 0x1.57d3e3adec175p-108);
        else return plf::polyfloat<u_t, 3>(0x1.6a09e6p+0, 0x1.9fcef4p-26, -0x1.b7ba68p-51);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (sizeof(u_t) == 8)
          return plf::polyfloat<u_t, 4>(0x1.6a09e667f3bcdp+0, -0x1.bdd3413b26456p-54, 0x1.57d3e3adec175p-108,
                                        0x1.2775099da2f59p-164);
        else return plf::polyfloat<u_t, 4>(0x1.6a09e6p+0, 0x1.9fcef4p-26, -0x1.b7ba68p-51, -0x1.3b2646p-78f);
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(sqrt_2_t, sqrt_2_);
  };
  //======================================================================================================================
  //! @defgroup plf_sqrt_2 plf::sqrt_2
  //! @ingroup constants
  //! @brief return the sqrt of 2.
  //! @{
  //!   @var sqrt_2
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
  //!      template<concepts::polyfloat_like T> constexpr auto sqrt_2(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     Returns the sqrt of 2.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/sqrt_2.cpp}
  //======================================================================================================================

  inline constexpr auto sqrt_2 = eve::functor<sqrt_2_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
