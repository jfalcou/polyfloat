//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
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
    using r_t = as_polyfloat_t<T1, T2>;
    auto that = r_t(a);
    return that += -b;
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
    if constexpr (limbs_v<T1> > limbs_v<T2>) return b == a;
    else
    {
      using r_t = eve::common_logical_t<as_component_type_t<T1>, as_component_type_t<T2>>;
      auto [ha, llsa] = limbs(a);
      auto [hb, llsb] = limbs(b);
      r_t r = ha == hb;
      for (size_t i = 0; i < llsa.size(); ++i) r = r && llsa[i] == llsb[i];
      for (size_t i = llsa.size(); i < llsb.size(); ++i) r = r && eve::is_eqz(llsb[i]);
      return r;
    }
  }

  //! @brief Compares two polyfloat_like for inequality
  //! @related polyfloat
  template<concepts::polyfloat_like T1, concepts::polyfloat_like T2> constexpr auto operator!=(T1 const& a, T2 b)
  {
    if constexpr (limbs_v<T1> > limbs_v<T2>) return b != a;
    else
    {
      using r_t = eve::common_logical_t<as_component_type_t<T1>, as_component_type_t<T2>>;
      auto [ha, llsa] = limbs(a);
      auto [hb, llsb] = limbs(b);
      r_t r = ha != hb;
      for (size_t i = 0; i < llsa.size(); ++i) r = r || llsa[i] != llsb[i];
      for (size_t i = llsa.size(); i < llsb.size(); ++i) r = r || eve::is_nez(llsb[i]);
      return r;
    }
  }

  //====================================================================================================================
  //! @}
  //====================================================================================================================

  //====================================================================================================================
  //! @name Binary Operators <  >  <=  >=
  //! @{
  //====================================================================================================================

  //   template<plf::concepts::polyfloat_like A, plf::concepts::polyfloat_like B>
  //   requires std::same_as<eve::underlying_type_t<A>, eve::underlying_type_t<B>>
  //   constexpr auto operator<(A const& a, B const& b) noexcept
  //   {
  //     using plf::_::limb;
  //     constexpr unsigned N = (plf::limbs_v<A> > plf::limbs_v<B>) ? plf::limbs_v<A> : plf::limbs_v<B>;

  //     auto lt = limb<0>(a) <  limb<0>(b);
  //     auto eq = limb<0>(a) == limb<0>(b);

  //     [&]<std::size_t... I>(std::index_sequence<I...>)
  //     {
  //       ((lt = lt || (eq && limb<I + 1>(a) < limb<I + 1>(b)),
  //         eq = eq && limb<I + 1>(a) == limb<I + 1>(b)),
  //        ...);
  //     }(std::make_index_sequence<N - 1>{});

  //     return lt;
  //   }

  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  auto operator<(T1 const& a, T2 const& b) noexcept
  {
<<<<<<< HEAD
<<<<<<< HEAD
<<<<<<< HEAD
<<<<<<< HEAD
    using r_t = eve::common_logical_t<as_component_type_t<T1>, as_component_type_t<T2>>;
    using type = as_polyfloat_t<T1, T2>;
    auto aa{_::convert_operand<eve::element_type_t<type>>(a)};
    auto bb{_::convert_operand<eve::element_type_t<type>>(b)};
=======
    //    auto d = a-b;
    //    return eve::is_gtz(plf::hi(d));
    using r_t = eve::common_logical_t<as_component_type_t<T1>, as_component_type_t<T2>>;
    using type = as_polyfloat_t<T1, T2>;
    auto aa{plf::convert(a, eve::as<eve::element_type_t<type>>())};
    auto bb{plf::convert(b, eve::as<eve::element_type_t<type>>())};
>>>>>>> 9467d01e (ops1 comparisons)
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
    else if constexpr (limbs_v<type> == 4)
    {
      return r_t((get<0>(aa) < get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) < get<1>(bb))) ||
                 ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) == get<1>(bb)) && (get<2>(aa) < get<2>(bb)))) ||
             ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) == get<1>(bb)) && (get<2>(aa) == get<2>(bb)) &&
              (get<3>(aa) < get<3>(bb)));
    }
<<<<<<< HEAD
=======
    return eve::is_gtz(plf::hi(a - b));
    //     using r_t = eve::common_logical_t<as_component_type_t<T1>, as_component_type_t<T2>>;
    //     using type = as_polyfloat_t<T1, T2>;
    //     auto aa{plf::convert(a, eve::as<eve::element_type_t<type>>())};
    //     auto bb{plf::convert(b, eve::as<eve::element_type_t<type>>())};
    //     if constexpr (limbs_v<type> == 1) return r_t(aa < bb);
    //     else if constexpr (limbs_v<type> == 2)
    //     {
    //       return r_t(get<0>(aa) < get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) < get<1>(bb)));
    //     }
    //     else if constexpr (limbs_v<type> == 3)
    //     {
    //       return r_t((get<0>(aa) < get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) < get<1>(bb))) ||
    //                  ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) == get<1>(bb)) && (get<2>(aa) < get<2>(bb))));
    //     }
    //     else if constexpr (limbs_v<type> == 4)
    //     {
    //       return r_t((get<0>(aa) < get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) < get<1>(bb))) ||
    //                  ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) == get<1>(bb)) && (get<2>(aa) < get<2>(bb)))) ||
    //              ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) == get<1>(bb)) && (get<2>(aa) == get<2>(bb)) &&
    //               (get<3>(aa) < get<3>(bb)));
    //     }
>>>>>>> ebfc68ed (ops1)
=======
>>>>>>> 9467d01e (ops1 comparisons)
=======
    auto d = a - b;
=======
    auto d = a + (-b);
>>>>>>> defd3f95 (sub ops1)
    return eve::is_ltz(plf::hi(d));
>>>>>>> c9f1ef43 (comparisons and frexp)
  }

  template<eve::value T1, eve::value T2>
  requires(concepts::polyfloat<T1> || concepts::polyfloat<T2>)
  eve::as_logical_t<as_polyfloat_t<T1, T2>> operator>(T1 const& a, T2 const& b) noexcept
  {
<<<<<<< HEAD
<<<<<<< HEAD
    using type = as_polyfloat_t<T1, T2>;
    auto aa{_::convert_operand<eve::element_type_t<type>>(a)};
    auto bb{_::convert_operand<eve::element_type_t<type>>(b)};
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
=======
    return eve::is_gtz(plf::hi(a - b));
=======
    return b < a;
    //    return eve::is_gtz(plf::hi(a - b));
>>>>>>> 9467d01e (ops1 comparisons)
    //     using type = as_polyfloat_t<T1, T2>;
    //     auto aa{plf::convert(a, eve::as<eve::element_type_t<type>>())};
    //     auto bb{plf::convert(b, eve::as<eve::element_type_t<type>>())};
    //     if constexpr (limbs_v<type> == 1) return aa > bb;
    //     else if constexpr (limbs_v<type> == 2)
    //     {
    //       return (get<0>(aa) > get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) > get<1>(bb)));
    //     }
    //     else if constexpr (limbs_v<type> == 3)
    //     {
    //       return ((get<0>(aa) > get<0>(bb)) || ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) > get<1>(bb))) ||
    //               ((get<0>(aa) == get<0>(bb)) && (get<1>(aa) == get<1>(bb)) && (get<2>(aa) > get<2>(bb))));
    //     }
>>>>>>> ebfc68ed (ops1)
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
