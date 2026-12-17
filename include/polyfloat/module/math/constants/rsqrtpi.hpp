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

namespace plf
{
  template<typename Options> struct rsqrtpi_t : eve::constant_callable<rsqrtpi_t, Options>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;

      if constexpr (plf::limbs_v<T> == 1)
      {
        if constexpr (std::same_as<u_t, float>) return u_t(0x1.20dd760000000p-1);
        else if constexpr (std::same_as<u_t, double>) return u_t(0x1.20dd750429b6dp-1);
      }
      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<u_t, 2>(0x1.20dd760000000p-1, -0x1.f7ac920000000p-26);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<u_t, 2>(0x1.20dd750429b6dp-1, 0x1.1ae3a914fed80p-57);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<u_t, 3>(0x1.20dd760000000p-1, -0x1.f7ac920000000p-26, -0x1.7728e20000000p-52);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<u_t, 3>(0x1.20dd750429b6dp-1, 0x1.1ae3a914fed80p-57, -0x1.3cbbebf65f145p-112);
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    EVE_CALLABLE_OBJECT(rsqrtpi_t, rsqrtpi_);
  };
  //======================================================================================================================
  //! @defgroup plf_rsqrtpi plf::rsqrtpi
  //! @ingroup constants
  //! @brief return \f$1/\sqrt\pi\f$.
  //! @{
  //!   @var rsqrtpi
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
  //!      template<concepts::polyfloat_like T> constexpr auto rsqrtpi(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     Returns the rsqrtpi value as T.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/rsqrtpi.cpp}
  //======================================================================================================================

  inline constexpr auto rsqrtpi = eve::functor<rsqrtpi_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
