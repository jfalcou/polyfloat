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
  struct valmin_t : plf::constant_callable<valmin_t, eve::valmin_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr T value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;
      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) return T(u_t(-0x1.ffcp+15), u_t(-0x1.ffcp+3));
        else if constexpr (std::same_as<u_t, float>) return T(-0x1.fffffep+127f, -0x1.fffffep+102f);
        else if constexpr (std::same_as<u_t, double>) return T(-0x1.fffffffffffffp+1023, -0x1.fffffffffffffp+969);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>)
          return T(u_t(-0x1.ffcp+15), u_t(-0x1.ffcp+3), u_t(-0x1.ffcp-9));
        else if constexpr (std::same_as<u_t, float>) return T(-0x1.fffffep+127f, -0x1.fffffep+102f, -0x1.fffffep+77f);
        else if constexpr (std::same_as<u_t, double>)
          return T(-0x1.fffffffffffffp+1023, -0x1.fffffffffffffp+969, -0x1.fffffffffffffp+915);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>)
          return T(u_t(-0x1.ffcp+15), u_t(-0x1.ffcp+3), u_t(-0x1.ffcp-9), u_t(-0x1.ep-21)); // last limb is subnormal
        else if constexpr (std::same_as<u_t, float>)
          return T(-0x1.fffffep+127f, -0x1.fffffep+102f, -0x1.fffffep+77f, -0x1.fffffep+52f);
        else if constexpr (std::same_as<u_t, double>)
          return T(-0x1.fffffffffffffp+1023, -0x1.fffffffffffffp+969, -0x1.fffffffffffffp+915, -0x1.fffffffffffffp+861);
      }
      else
      {
        return eve::valmin(eve::as<u_t>());
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(valmin_t, valmin_);
  };
  //======================================================================================================================
  //! @defgroup plf_valmin plf::valmin
  //! @ingroup constants
  //! @brief the lowest finite value of the type, the opposite of plf::valmax.
  //! @{
  //!   @var valmin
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
  //!      template<concepts::polyfloat_like T> constexpr auto valmin(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z` :   [Type wrapper](@ref eve::as) instance embedding the type of the constant.
  //!
  //!    **Return value**
  //!
  //!     Returns the lowest finite value of the type of the constant.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/valmin.cpp}
  //======================================================================================================================

  inline constexpr auto valmin = eve::functor<valmin_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
