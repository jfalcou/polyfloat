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
  //! @defgroup plf_limbs_v plf::limbs_v
  //! @ingroup traits
  //! @brief Computes the limbs count of a type.
  //! @{
  //!   @var limbs_v
  //!
  //!   The limbs count is:
  //!
  //!   - `N` for `plf::polyfloat<U, N>` and its registers,
  //!   - the largest limbs count of the elements for any other product type,
  //!   - 1 for a real.
  //!
  //!   @tparam T Type to analyze.
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <polyfloat/polyfloat.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Example}
  //!
  //!   @godbolt{doc/types/limbs_v.cpp}
  //====================================================================================================================
#if !defined(POLYFLOAT_DOXYGEN_INVOKED)
  template<typename T> inline constexpr unsigned int limbs_v = 1;
#else
  template<typename T> inline constexpr unsigned int limbs_v = polyfloat_implementation_defined;
#endif
  //====================================================================================================================
  //! @}
  //====================================================================================================================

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
  //! @defgroup plf_as_component_type_t plf::as_component_type_t
  //! @ingroup traits
  //! @brief Computes the base type of a polyfloat type.
  //! @{
  //!   @typedef as_component_type_t
  //!
  //!   The result is `U` for `plf::polyfloat<U, N>`, `eve::wide<U, W>` for a register
  //!   `eve::wide<plf::polyfloat<U, N>, W>`, and `T` for a real.
  //!
  //!   @tparam T Polyfloat or real type, or a register of it.
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <polyfloat/polyfloat.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Example}
  //!
  //!   @godbolt{doc/types/as_component_type_t.cpp}
  //====================================================================================================================
  template<typename T> using as_component_type_t = typename as_component_type<T>::type;
  //====================================================================================================================
  //! @}
  //====================================================================================================================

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

  template<typename... Ts> struct as_polyfloat_n<1, Ts...>
  {
  };

  template<typename... Ts>
  requires(requires { typename eve::common_value_t<_::sema_t<Ts>...>; })
  struct as_polyfloat_n<1, Ts...>
  {
    using type = _::widen<eve::common_value_t<_::sema_t<Ts>...>, Ts...>;
  };
#endif

  //====================================================================================================================
  //! @defgroup plf_as_polyfloat_n_t plf::as_polyfloat_n_t
  //! @ingroup traits
  //! @brief Computes the polyfloat type of a given limbs count from a series of types.
  //! @{
  //!   @typedef as_polyfloat_n_t
  //!
  //!   The result is `plf::polyfloat<E, Dim>`, or a register of it if `Ts` contains a register. The base type `E` is:
  //!
  //!   - the base type of the polyfloat types and of the registers, if `Ts` contains any,
  //!   - the type of the scalar reals otherwise.
  //!
  //!   `int` gives `float`, and a 64-bit integer gives `double`. The scalar reals of `Ts` must be of one
  //!   type, so `int` with `float` does not compile.
  //!
  //!   @tparam Dim Limbs count of the result, 2 or 3.
  //!   @tparam Ts  Types from which the result is computed, none of them a reference.
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <polyfloat/polyfloat.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Example}
  //!
  //!   @godbolt{doc/types/as_polyfloat_n_t.cpp}
  //====================================================================================================================
  template<unsigned int Dim, typename... Ts> using as_polyfloat_n_t = typename as_polyfloat_n<Dim, Ts...>::type;
  //====================================================================================================================
  //! @}
  //====================================================================================================================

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
  //! @defgroup plf_as_polyfloat_t plf::as_polyfloat_t
  //! @ingroup traits
  //! @brief Computes the common type of a series of real and polyfloat types.
  //! @{
  //!   @typedef as_polyfloat_t
  //!
  //!   The result is `plf::as_polyfloat_n_t<N, Ts...>`, where `N` is the largest plf::limbs_v of `Ts`, or the
  //!   common real type of `Ts` if `N` is 1.
  //!
  //!   @tparam Ts Types from which the result is computed, none of them a reference.
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <polyfloat/polyfloat.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Example}
  //!
  //!   @godbolt{doc/types/as_polyfloat_t.cpp}
  //====================================================================================================================
  template<typename... Ts> using as_polyfloat_t = typename as_polyfloat<Ts...>::type;
  //====================================================================================================================
  //! @}
  //====================================================================================================================

  template<auto Callable, typename... Ts>
  using expected_result_t =
    as_polyfloat_n_t<std::max({limbs_v<Ts>...}), decltype(Callable(std::declval<as_component_type_t<Ts>>()...))>;

  using eve::as;

  //====================================================================================================================
  //! @struct as_component
  //! @ingroup traits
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
}
