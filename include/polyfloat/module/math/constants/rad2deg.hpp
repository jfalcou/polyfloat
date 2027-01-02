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
  template<typename Options> struct rad2deg_t : eve::constant_callable<rad2deg_t, Options>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;

      if constexpr (plf::limbs_v<T> == 1)
      {
        return 180 / eve::pi(eve::as(u_t()));
      }
      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<u_t, 2>(0x1.ca5dc20000000p+5, -0x1.670f820000000p-21);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<u_t, 2>(0x1.ca5dc1a63c1f8p+5, -0x1.1e7ab456405f9p-49);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<u_t, 3>(0x1.ca5dc20000000p+5, -0x1.670f820000000p-21, -0x1.1e7ab40000000p-49);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<u_t, 3>(0x1.ca5dc1a63c1f8p+5, -0x1.1e7ab456405f9p-49, -0x1.b505196fabb41p-103);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<u_t, 4>(0x1.ca5dc20000000p+5, -0x1.670f820000000p-21, -0x1.1e7ab40000000p-49,
                                        -0x1.59017ep-75f);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<u_t, 4>(0x1.ca5dc1a63c1f8p+5, -0x1.1e7ab456405f9p-49, -0x1.b505196fabb41p-103,
                                        -0x1.a07e91992ec5fp-161);
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(rad2deg_t, rad2deg_);
  };
  //======================================================================================================================
  //! @defgroup plf_rad2deg rad2deg
  //! @ingroup plf_constants
  //! @brief return \f$180/\pi\f$, the number of degrees in a radian.
  //! @{
  //!   @var rad2deg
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
  //!      template<concepts::polyfloat_like T> constexpr auto rad2deg(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     Returns the rad2deg value as T.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/rad2deg.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto rad2deg = eve::functor<rad2deg_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
