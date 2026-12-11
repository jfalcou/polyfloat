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
#include <polyfloat/module/core/convert.hpp>

namespace plf
{
  //====================================================================================================================
  //! @name Unary Operators
  //! @{
  //====================================================================================================================

  //! @brief Identity for polyfloat value
  //! @related polyfloat
  template<concepts::polyfloat Z> constexpr auto operator+(Z const& z) noexcept
  {
    return z;
  }

  //! @brief Compute the opposite of a given poly float value
  //! @related polyfloat
  template<concepts::polyfloat Z> constexpr auto operator-(Z const& z) noexcept
  {
    return Z{kumi::map([](auto m) { return -m; }, z)};
  }

  //====================================================================================================================
  //! @}
  //====================================================================================================================

  //====================================================================================================================
  //! @name Binary Operators + - ==  !=
  //! @{
  //====================================================================================================================

  //! @brief Returns the sum of two poly float values
  //! @related polyfloat
  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  as_polyfloat_t<T1, T2> operator+(T1 const& a, T2 const& b) noexcept
  {
    if constexpr (limbs_v<T1> < limbs_v<T2>) return b + a;
    else
    {
      using r_t = as_polyfloat_t<T1, T2>;
      auto that = r_t(a);
      return that += b;
    }
  }
  //! @brief Returns the difference of two poly float values
  //! @related polyfloat
  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  as_polyfloat_t<T1, T2> operator-(T1 const& a, T2 const& b) noexcept
  {
    return a + (-b);
  }

  //! @brief Returns the product of two poly float values
  //! @related polyfloat
  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  as_polyfloat_t<T1, T2> operator*(T1 const& a, T2 const& b) noexcept
  {
    if constexpr (limbs_v<T1> < limbs_v<T2>) return b * a;
    else
    {
      using r_t = as_polyfloat_t<T1, T2>;
      auto that = r_t(a);
      return that *= b;
    }
  }

  //! @brief Compares two polyfloat_like for equality
  //! @related polyfloat
  template<concepts::polyfloat_like T1, concepts::polyfloat_like T2> constexpr auto operator==(T1 const& a, T2 b)
  {
    using r_t = eve::common_logical_t<as_component_type_t<T1>, as_component_type_t<T2>>;
    if constexpr (limbs_v<T1> > limbs_v<T2>) return b == a;
    else if constexpr (limbs_v<T1> == 1)
    {
      if constexpr (limbs_v<T2> == 1) return r_t(a == b);
      else if constexpr (limbs_v<T2> >= 2) return r_t(a == get<0>(b)) && eve::is_eqz(get<1>(b));
    }
    else if constexpr (limbs_v<T1> == 2)
    {
      if constexpr (limbs_v<T2> == 2) return r_t((get<0>(a) == get<0>(b)) && (get<1>(a) == get<1>(b)));
      else if constexpr (limbs_v<T2> == 3)
        return r_t((get<0>(a) == b) && (get<1>(a) == get<1>(b)) && eve::is_eqz(get<2>(b)));
    }
    else if constexpr (limbs_v<T1> == 3)
      return r_t((get<0>(a) == get<0>(b)) && (get<1>(a) == get<1>(b)) && (get<2>(a) == get<2>(b)));
  }

  //! @brief Compares two polyfloat_like for inequality
  //! @related polyfloat
  template<concepts::polyfloat_like T1, concepts::polyfloat_like T2> constexpr auto operator!=(T1 const& a, T2 b)
  {
    using r_t = eve::common_logical_t<as_component_type_t<T1>, as_component_type_t<T2>>;
    if constexpr (limbs_v<T1> > limbs_v<T2>) return b != a;
    else if constexpr (limbs_v<T1> == 1) //now limbs_v<T1> <=  limbs_v<T2>
    {
      if constexpr (limbs_v<T2> == 1) return r_t(a != b);
      else if constexpr (limbs_v<T2> >= 2) return r_t(a != get<0>(b)) || eve::is_nez(get<1>(b));
    }
    else if constexpr (limbs_v<T1> == 2)
    {
      if constexpr (limbs_v<T2> == 2) return r_t((get<0>(a) != get<0>(b)) || (get<1>(a) != get<1>(b)));
      else if constexpr (limbs_v<T2> == 3)
        return r_t((get<0>(a) != b) || (get<1>(a) != get<1>(b)) || eve::is_nez(get<2>(b)));
    }
    else if constexpr (limbs_v<T1> == 3)
      return r_t((get<0>(a) != get<0>(b)) || (get<1>(a) != get<1>(b)) || (get<2>(a) != get<2>(b)));
  }

  //====================================================================================================================
  //! @}
  //====================================================================================================================

  //====================================================================================================================
  //! @name Binary Operators <  >  <=  >=
  //! @{
  //====================================================================================================================

  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  auto operator<(T1 const& a, T2 const& b) noexcept
  {
    using r_t = eve::common_logical_t<as_component_type_t<T1>, as_component_type_t<T2>>;
    using type = as_polyfloat_t<T1, T2>;
    auto aa{plf::convert(a, eve::as<eve::element_type_t<type>>())};
    auto bb{plf::convert(b, eve::as<eve::element_type_t<type>>())};
    if constexpr (limbs_v<type> == 1) return r_t(aa < bb);
    else if constexpr (limbs_v<type> == 2)
    {
      return r_t(get<0>(aa) < get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) < get<1>(bb)));
    }
    else if constexpr (limbs_v<type> == 3)
    {
      return r_t((get<0>(aa) < get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) < get<1>(bb))) ||
                 ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) == get<1>(bb)) && (get<2>(aa) < get<2>(bb))));
    }
  }

  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  eve::as_logical_t<as_polyfloat_t<T1, T2>> operator>(T1 const& a, T2 const& b) noexcept
  {
    using type = as_polyfloat_t<T1, T2>;
    auto aa{plf::convert(a, eve::as<eve::element_type_t<type>>())};
    auto bb{plf::convert(b, eve::as<eve::element_type_t<type>>())};
    if constexpr (limbs_v<type> == 1) return aa > bb;
    else if constexpr (limbs_v<type> == 2)
    {
      return (get<0>(aa) > get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) > get<1>(bb)));
    }
    else if constexpr (limbs_v<type> == 3)
    {
      return ((get<0>(aa) > get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) > get<1>(bb))) ||
              ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) == get<1>(bb)) && (get<2>(aa) > get<2>(bb))));
    }
  }

  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  eve::as_logical_t<as_polyfloat_t<T1, T2>> operator<=(T1 const& a, T2 const& b) noexcept
  {
    return (a < b) || (a == b);
  }

  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  eve::as_logical_t<as_polyfloat_t<T1, T2>> operator>=(T1 const& a, T2 const& b) noexcept
  {
    return (a > b) || (a == b);
  }
}
