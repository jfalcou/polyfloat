//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <eve/eve.hpp>
#include <polyfloat/types/helpers.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/details/decorators.hpp>
#include <eve/as.hpp>

namespace plf
{
  template<eve::floating_scalar_value Type, unsigned int N>
  requires(N > 1 && N <= _::MAX_N)
  struct polyfloat;
}

namespace plf::_
{
  // Force a type to be looked at as a wide so we can apply wide-like type preserving semantic in type computations
  template<typename T> struct sema
  {
    using type = T;
  };
  template<typename T> struct sema<eve::logical<T>> : sema<T>
  {
  };
  template<typename T, eve::width_type N> struct sema<eve::wide<T, N>>
  {
    using type = eve::wide<eve::underlying_type_t<T>>;
  };
  template<concepts::polyfloat T> struct sema<T>
  {
    using type = eve::wide<eve::underlying_type_t<T>>;
  };

  template<typename T> using sema_t = typename sema<T>::type;

  // Convert a Base type to a potential wide if any appear in T...
  template<typename Base, typename... T>
  using widen = std::conditional_t<std::max({eve::width_v<T>...}) != 1ULL,
                                   eve::as_wide_t<Base, std::max({eve::width_v<T>...})>,
                                   eve::element_type_t<Base>>;
}

namespace plf
{
  //====================================================================================================================
  //! @addtogroup traits
  //! @{
  //====================================================================================================================

  //====================================================================================================================
  //! @brief Obtains the limbs count of a type, the number of its limbs.
  //!
  //! If `T` satisfies plf::concepts::polyfloat, evaluates to the number of limbs of a
  //! poly-float. If `T` is another product type, evaluates to the largest limbs count of its elements.
  //!
  //! @tparam T Type to analyze.
  //====================================================================================================================

#if !defined(POLYFLOAT_DOXYGEN_INVOKED)
  template<typename T> inline constexpr unsigned int limbs_v = 1;
#else
  template<typename T> inline constexpr unsigned int limbs_v = *implementation - defined*;
#endif

  constexpr int max_limbs_v = 3;

  template<concepts::polyfloat T>
  inline constexpr auto limbs_v<T> = eve::element_type_t<std::remove_cvref_t<T>>::static_dimension;

  template<typename T> inline constexpr auto limbs_v<eve::as<T>> = limbs_v<T>;

#if !defined(POLYFLOAT_DOXYGEN_INVOKED)
  template<typename T>
  requires(kumi::concepts::product_type<T> && !concepts::polyfloat<T>)
  inline constexpr unsigned int limbs_v<T> = []<std::size_t... I>(std::index_sequence<I...>) {
    return std::max({1u, limbs_v<kumi::element_t<I, T>>...});
  }(std::make_index_sequence<kumi::size_v<T>>{});
#endif

  template<typename T> struct as_component_type
  {
    using type = T;
  };
  template<typename T, unsigned int Dim> struct as_component_type<polyfloat<T, Dim>>
  {
    using type = T;
  };
  template<typename T, eve::width_type N> struct as_component_type<eve::wide<T, N>>
  {
    using type = eve::wide<typename as_component_type<T>::type, N>;
  };
  template<typename T> struct as_component_type<eve::as<T>>
  {
    using type = eve::as<typename as_component_type<T>::type>;
  };

  //====================================================================================================================
  //! @brief Compute the real type associated to a Poly-Float-like type
  //!
  //! @tparam T Type to convert to a real type.
  //====================================================================================================================
  template<typename T> using as_component_type_t = typename as_component_type<T>::type;

  template<unsigned int Dim, typename... Ts> struct as_polyfloat_n;

  template<unsigned int Dim, typename... Ts>
  requires(Dim > 1 && requires(Ts... ts) { eve::add(std::declval<_::sema_t<Ts>>()...); })
  struct as_polyfloat_n<Dim, Ts...>
#if !defined(POLYFLOAT_DOXYGEN_INVOKED)
    : as_polyfloat_n<Dim, _::widen<decltype(eve::add(std::declval<_::sema_t<Ts>>()...)), Ts...>>
#endif
  {
  };

#if !defined(POLYFLOAT_DOXYGEN_INVOKED)
  template<unsigned int Dim, typename... Ts>
  requires(Dim > 1 && !requires(Ts... ts) { eve::add(std::declval<_::sema_t<Ts>>()...); })
  struct as_polyfloat_n<Dim, Ts...>
  {
  };

  template<unsigned int Dim, typename T>
  requires(Dim > 1)
  struct as_polyfloat_n<Dim, T>
  {
    static constexpr auto card = eve::width_v<T>;
    using cd_t = polyfloat<eve::as_floating_point_t<eve::underlying_type_t<T>>, Dim>;
    using type = std::conditional_t<card != 1ULL, eve::wide<cd_t, card>, cd_t>;
  };

  template<typename... Ts> struct as_polyfloat_n<1, Ts...> : eve::common_value<_::sema_t<Ts>...>
  {
  };
#endif

  //====================================================================================================================
  //! @brief Computes a Poly-Float type of a given limbs_v
  //!
  //! @tparam Dim limbs count of the Poly-Float to use.
  //! @tparam Ts  Types used to compute the Poly-Float underlying type.
  //====================================================================================================================
  template<unsigned int Dim, typename... Ts> using as_polyfloat_n_t = typename as_polyfloat_n<Dim, Ts...>::type;

  template<typename... Ts>
  requires(requires(Ts... ts) { typename as_polyfloat_n<std::max({limbs_v<Ts>...}), Ts...>::type; })
  struct as_polyfloat : as_polyfloat_n<std::max({limbs_v<Ts>...}), Ts...>
  {
  };
}

namespace plf
{
  namespace _
  {
    template<typename T> using common_real = eve::as_floating_point_t<as_component_type_t<T>>;
  }

  //====================================================================================================================
  //! @brief Computes the best fitting Poly-Float type from a series of types.
  //!
  //! @tparam Ts  Types used to compute the Poly-Float underlying type.
  //====================================================================================================================
  template<typename... Ts> using as_polyfloat_t = typename as_polyfloat<Ts...>::type;

  template<auto Callable, typename... Ts>
  using expected_result_t =
    as_polyfloat_n_t<std::max({limbs_v<Ts>...}), decltype(Callable(std::declval<as_component_type_t<Ts>>()...))>;

  using eve::as;

  //====================================================================================================================
  //! @struct as_component
  //! @brief Lightweight type-wrapper of real value type
  //!
  //! Wraps the real type associated to `T` into a constexpr, trivially constructible empty class to optimize passing
  //! type parameters via object instead of via template parameters.
  //!
  //! @tparam T Type to wrap
  //====================================================================================================================
  template<typename T> struct as_component : as<as_component_type_t<T>>
  {
    constexpr as_component() noexcept {}
    explicit constexpr as_component(T const&) noexcept {}
  };
  //====================================================================================================================
  //!  @}
  //====================================================================================================================

  //====================================================================================================================
  //! @brief Compute the polyfloat_like type associated to a Poly-Float-like family of types
  //!
  //! @tparam Ts Types used to compute the Poly-Float_like common type.
  //====================================================================================================================

  template<typename... Ts> struct as_polyfloat_like : as_polyfloat<Ts...>
  {
  };

  template<typename Tup>
  requires(kumi::concepts::product_type<Tup> && !concepts::polyfloat<Tup>)
  struct as_polyfloat_like<Tup>
  {
    using type = Tup;
  };

  template<typename T, typename Tup>
  requires(kumi::concepts::product_type<Tup> && !concepts::polyfloat<Tup>)
  struct as_polyfloat_like<T, Tup> : as_polyfloat_like<T, kumi::apply_traits_t<as_polyfloat_like, Tup>>
  {
  };

  template<concepts::real... Ts> struct as_polyfloat_like<Ts...> : eve::common_value<Ts...>
  {
  };
  template<typename... Ts> using as_polyfloat_like_t = typename as_polyfloat_like<Ts...>::type;

  //====================================================================================================================
  //! @brief Compute the polyfloat_like value with one limb less
  //!
  //! @param x  polyfloat value to be narrowed.
  //====================================================================================================================

  template<concepts::polyfloat U> auto narrow(U x) noexcept
  {
    if constexpr (plf::limbs_v<U> == 3) return plf::_::from_pair(hi(x), md(x));
    else return hi(x);
  }

  //====================================================================================================================
  //! @brief Compute the polyfloat_like value with one limb more put to 0. Requires that the template param has
  //! at least one limb less than max_limbs_v or the value is returned unchanged
  //!
  //! @tparam U polyfloat value to be enlarged.
  //====================================================================================================================
  template<concepts::polyfloat_like U> auto enlarge(U x) noexcept
  {
    if constexpr (plf::limbs_v<U> == max_limbs_v)
      return x if constexpr (plf::limbs_v<U> == 2) return from_triple(hi(x), md(x), plf::zero(eve::as(hi(x))));
    else return from_pair(hi(x), plf::zero(eve::as(hi(x))));
  }

}
