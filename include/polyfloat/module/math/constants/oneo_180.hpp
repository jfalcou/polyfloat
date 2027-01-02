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

namespace plf
{
  template<typename Options> struct oneo_180_t : eve::constant_callable<oneo_180_t, Options>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;

      if constexpr (plf::limbs_v<T> == 1)
      {
        return 1 / u_t(180);
      }
      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<u_t, 2>(0x1.6c16c20000000p-8, -0x1.27d27e0000000p-33);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<u_t, 2>(0x1.6c16c16c16c17p-8, -0x1.f49f49f49f49fp-63);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<u_t, 3>(0x1.6c16c20000000p-8, -0x1.27d27e0000000p-33, 0x1.b05b060000000p-58);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<u_t, 3>(0x1.6c16c16c16c17p-8, -0x1.f49f49f49f49fp-63, -0x1.27d27d27d27d2p-117);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<u_t, 4>(0x1.6c16c20000000p-8, -0x1.27d27e0000000p-33, 0x1.b05b060000000p-58,
                                        -0x1.3e93eap-84);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<u_t, 4>(0x1.6c16c16c16c17p-8, -0x1.f49f49f49f49fp-63, -0x1.27d27d27d27d2p-117,
                                        -0x1.f49f49f49f49fp-171);
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(oneo_180_t, oneo_180_);
  };
  //======================================================================================================================
  //! @defgroup plf_oneo_180 oneo_180
  //! @ingroup plf_constants
  //! @brief return \f$1/180\f$.
  //! @{
  //!   @var oneo_180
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
  //!      template<concepts::polyfloat_like T> constexpr auto oneo_180(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     Returns the oneo_180 value as T.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/oneo_180.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto oneo_180 = eve::functor<oneo_180_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
