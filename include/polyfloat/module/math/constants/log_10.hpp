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
#include <eve/module/math/constant/log_10.hpp>

namespace plf
{

  template<typename Options>
  struct log_10_t : plf::constant_callable<log_10_t, eve::log_10_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr T value(eve::as<T> const&, auto const&)
    {
      using u_t = plf::as_component_type_t<T>;
      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, float>) return plf::polyfloat<float, 2>(0x1.26bb1cp+1, -0x1.12aabap-25);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<double, 2>(0x1.26bb1bbb55516p+1, -0x1.f48ad494ea3e9p-53);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<float, 3>(0x1.26bb1cp+1, -0x1.12aabap-25, -0x1.3e915ap-50);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<double, 3>(0x1.26bb1bbb55516p+1, -0x1.f48ad494ea3e9p-53, -0x1.9ebae3ae0260cp-107);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<float, 4>(0x1.26bb1cp+1, -0x1.12aabap-25, -0x1.3e915ap-50, -0x1.253a90p-75f);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<double, 4>(0x1.26bb1bbb55516p+1, -0x1.f48ad494ea3e9p-53, -0x1.9ebae3ae0260cp-107,
                                           -0x1.2d10378be1cf1p-161);
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(log_10_t, log_10_);
  };
  //======================================================================================================================
  //! @defgroup plf_log_10 plf::log_10
  //! @ingroup constants
  //! @brief return the log(10) value.
  //! @{
  //!   @var log_10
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
  //!      template<concepts::polyfloat_like T> constexpr auto log_10(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!
  //!   **Return value**
  //!
  //!     Returns log(2).
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/log_10.cpp}
  //======================================================================================================================

  inline constexpr auto log_10 = eve::functor<log_10_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
