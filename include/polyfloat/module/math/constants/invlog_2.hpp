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
#include <eve/module/math/constant/invlog_2.hpp>

namespace plf
{

  template<typename Options>
  struct invlog_2_t : plf::constant_callable<invlog_2_t, eve::invlog_2_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr T value(eve::as<T> const&, auto const&)
    {
      using u_t = plf::as_component_type_t<T>;
      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, float>) return plf::polyfloat<float, 2>(0x1.715476p+0, 0x1.4ae0cp-26);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<double, 2>(0x1.71547652b82fep+0, 0x1.777d0ffda0d24p-56);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<float, 3>(0x1.715476p+0, 0x1.4ae0cp-26, -0x1.e8883p-52);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<double, 3>(0x1.71547652b82fep+0, 0x1.777d0ffda0d24p-56, -0x1.60bb8a5442ab9p-110);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, float>)
          return plf::polyfloat<float, 4>(0x1.715476p+0, 0x1.4ae0cp-26, -0x1.e8883p-52, 0x1.ffb41ap-77);
        else if constexpr (std::same_as<u_t, double>)
          return plf::polyfloat<double, 4>(0x1.71547652b82fep+0, 0x1.777d0ffda0d24p-56, -0x1.60bb8a5442ab9p-110,
                                           -0x1.4b52d3ba6d74dp-166);
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(invlog_2_t, invlog_2_);
  };
  //======================================================================================================================
  //! @defgroup plf_invlog_2 invlog_2
  //! @ingroup plf_constants
  //! @brief return the log(2) inverse value.
  //! @{
  //!   @var invlog_2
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
  //!      template<concepts::polyfloat_like T> constexpr auto invlog_2(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!
  //!   **Return value**
  //!
  //!     Returns the inverse of log(2).
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/invlog_2.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto invlog_2 = eve::functor<invlog_2_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
