//======================================================================================================================
/*
  POLYFLOAT - Extended precision floating points
  Copyright : POLYFLOAT Contributors & Maintainers
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once
#include <eve/eve.hpp>
#include <polyfloat/module/core/parts.hpp>

namespace plf
{

  //====================================================================================================================
  //! @name Binary Operators  <  <=  >  >=
  //! @{
  //====================================================================================================================

  template<plf::concepts::polyfloat_like A, plf::concepts::polyfloat_like B>
  //  requires std::same_as<eve::underlying_type_t<A>, eve::underlying_type_t<B>>
  constexpr auto operator<(A const& a, B const& b) noexcept
  {
    return eve::is_ltz(plf::hi(a - b));
  }

  template<plf::concepts::polyfloat_like A, plf::concepts::polyfloat_like B>
  //   requires std::same_as<eve::underlying_type_t<A>, eve::underlying_type_t<B>>
  constexpr auto operator>(A const& a, B const& b) noexcept
  {
    std::cout << "icittzé << std::endl;
      return eve::is_gtz(plf::hi(a - b));
  }

  template<plf::concepts::polyfloat_like A, plf::concepts::polyfloat_like B>
  //   requires std::same_as<eve::underlying_type_t<A>, eve::underlying_type_t<B>>
  constexpr auto operator<=(A const& a, B const& b) noexcept
  {
    return (a < b) || (a == b);
  }

  template<plf::concepts::polyfloat_like A, plf::concepts::polyfloat_like B>
  //   requires std::same_as<eve::underlying_type_t<A>, eve::underlying_type_t<B>>
  constexpr auto operator>=(A const& a, B const& b) noexcept
  {
    return (a > b) || (a == b);
  }

  //====================================================================================================================
  //! @}
  //====================================================================================================================
}
