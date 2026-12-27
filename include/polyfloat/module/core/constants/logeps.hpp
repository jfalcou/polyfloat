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
  template<typename Options>
  struct logeps_t : plf::constant_callable<logeps_t, eve::logeps_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = eve::underlying_type_t<T>;

      if constexpr (plf::limbs_v<T> == 2)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) // log(2^-20)
          return T(u_t(-0x1.bb8p+3), u_t(-0x1.d3cp-9));
        else if constexpr (std::same_as<u_t, float>) // log(2^-48)
          return T(-0x1.0a2b24p+5f, 0x1.88a91ap-24f);
        else if constexpr (std::same_as<u_t, double>) // log(2^-106)
          return T(-0x1.25e4f7b2737fap+6, -0x1.8486612173c69p-50);
      }
      else if constexpr (plf::limbs_v<T> == 3)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) // log(2^-30)
          return T(u_t(-0x1.4ccp+4), u_t(0x1.428p-9), u_t(-0x1.ep-21));
        else if constexpr (std::same_as<u_t, float>) // log(2^-72)
          return T(-0x1.8f40b6p+5f, 0x1.267ed2p-23f, 0x1.c7af38p-48f);
        else if constexpr (std::same_as<u_t, double>) // log(2^-159)
          return T(-0x1.b8d7738bad3f7p+6, -0x1.2364c8d916d4ep-49, -0x1.f39b6cab8b5a7p-103);
      }
      else if constexpr (plf::limbs_v<T> == 4)
      {
        if constexpr (std::same_as<u_t, eve::float16_t>) // log(2^-40)
          return T(u_t(-0x1.bb8p+4), u_t(-0x1.d3cp-8), u_t(0x1.0p-24), u_t(0.0));
        else if constexpr (std::same_as<u_t, float>) // log(2^-86)
          return T(-0x1.dce2a0p+5f, -0x1.a80f76p-21f, -0x1.6fdaeap-47f, 0x1.81aaeep-72f);
        else if constexpr (std::same_as<u_t, double>) // log(2^-212)
          return T(-0x1.25e4f7b2737fap+7, -0x1.8486612173c69p-49, 0x1.65db6f1b46321p-103, 0x1.2331244935a51p-157);
      }
      else
      {
        return eve::logeps(eve::as<u_t>());
      }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(logeps_t, logeps_);
  };
  //======================================================================================================================
  //! @defgroup plf_logeps plf::logeps
  //! @ingroup constants
  //! @brief the natural logarithm of plf::eps.
  //! @{
  //!   @var logeps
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
  //!      template<concepts::polyfloat_like T> constexpr auto logeps(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     Returns the natural logarithm of plf::eps of the type of the constant.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/logeps.cpp}
  //======================================================================================================================

  inline constexpr auto logeps = eve::functor<logeps_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
