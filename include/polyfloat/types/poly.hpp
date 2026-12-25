//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <eve/eve.hpp>
#include <polyfloat/types/polyfloat.hpp>
#include <polyfloat/details/add_utility.hpp>
#include <polyfloat/details/decorators.hpp>
#include <polyfloat/types/traits.hpp>

namespace plf::_
{
  template<typename E> using poly_element_t = std::conditional_t<std::integral<E>, double, E>;

  template<typename T, typename... Ts> struct poly_base
  {
  };

  template<eve::plain_scalar_value... Ts>
  requires(requires { (std::declval<Ts>() + ...); })
  struct poly_base<void, Ts...>
  {
    using type = poly_element_t<decltype((std::declval<Ts>() + ...))>;
  };

  template<typename... Ts>
  requires(eve::simd_value<Ts> || ...) && (requires { typename eve::common_value_t<sema_t<Ts>...>; })
  struct poly_base<void, Ts...>
  {
    using type = widen<poly_element_t<eve::element_type_t<eve::common_value_t<sema_t<Ts>...>>>, Ts...>;
  };

  template<eve::floating_scalar_value T, typename... Ts> struct poly_base<T, Ts...>
  {
    using type = widen<T, Ts...>;
  };

  template<eve::floating_simd_value T, typename... Ts> struct poly_base<T, Ts...>
  {
    using type = T;
  };

  template<typename T, typename... Ts> using poly_base_t = typename poly_base<T, Ts...>::type;

  template<typename T, typename Base> inline constexpr bool is_poly_argument_v = std::constructible_from<Base, T>;

  template<eve::plain_simd_value T, typename Base>
  inline constexpr bool is_poly_argument_v<T, Base> = eve::simd_value<Base> && eve::width_v<T> == eve::width_v<Base>;

  template<typename T, typename... Ts> struct poly_result;

  template<typename T, typename... Ts> using poly_result_t = typename poly_result<T, Ts...>::type;

  template<typename T, typename... Ts>
  requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= MAX_N && eve::floating_value<poly_base_t<T, Ts...>>)
  struct poly_result<T, Ts...> : as_polyfloat_n<sizeof...(Ts), poly_base_t<T, Ts...>>
  {
  };
}

namespace plf
{
  //====================================================================================================================
  //! @defgroup plf_poly plf::poly
  //! @ingroup types
  //! @brief Builds a normalized floating-point expansion from the sum of 2 or 3 values.
  //! @{
  //====================================================================================================================

  //====================================================================================================================
  //!   The limbs count of the result is the number of arguments. The arguments are converted to the base
  //!   type of the result, which is:
  //!
  //!   - `double` if an argument is a `double`, as in `plf::poly(1.0, 0)`,
  //!   - `float` if an argument is a `float` and none is a `double`, as in `plf::poly(1.0f, 0)`,
  //!   - `double` if all the arguments are integers, as in `plf::poly(1, 2)`.
  //!
  //!   With a register, the base type is the element type of the register, or `double` for a register of integers.
  //!
  //!   `plf::poly<T>(xs...)` sets the base type to `T`, whatever the arguments.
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
  //!     template<typename... Ts>
  //!     requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= 4)
  //!     auto poly(Ts... xs) noexcept;
  //!
  //!     template<eve::floating_value T, typename... Ts>
  //!     requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= 4)
  //!     auto poly(Ts... xs) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Template Parameter**
  //!     * `T`: base type, or a register of it.
  //!
  //!   **Parameters**
  //!     * `xs`: 2 to 4 numbers or registers. The registers have the same width, and the same element type when `T` is
  //!       omitted.
  //!
  //!   **Return value**
  //!
  //!   The sum of the arguments as a normalized `plf::polyfloat<E, sizeof...(xs)>`, or a register of it, where `E` is
  //!   the base type. With two arguments, the high part is the rounded sum, and the low part its rounding error.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/types/poly.cpp}
  //====================================================================================================================
  template<typename T = void, typename... Ts>
  requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= _::MAX_N && eve::floating_value<_::poly_base_t<T, Ts...>> &&
           (_::is_poly_argument_v<Ts, _::poly_base_t<T, Ts...>> && ...))
  _::poly_result_t<T, Ts...> poly_old(Ts... xs) noexcept
  {
    using b_t = _::poly_base_t<T, Ts...>;
    using r_t = _::poly_result_t<T, Ts...>;
    auto const to_base = []<typename X>(X const& x) {
      if constexpr (eve::simd_value<X>) return eve::convert(x, eve::as<eve::element_type_t<b_t>>{});
      else return static_cast<b_t>(x);
    };
    auto const v = kumi::tuple{to_base(xs)...};
    auto const build = [](auto const&... p) { return r_t(p...); };
    if constexpr (sizeof...(Ts) == 2)
      return kumi::apply(build, eve::two_add[pedantic](kumi::get<0>(v), kumi::get<1>(v)));
    else if constexpr (sizeof...(Ts) == 3)
    {
      auto s = _::a31(kumi::tuple{kumi::get<0>(v), b_t(0), b_t(0)}, kumi::get<1>(v));
      return kumi::apply(build, _::a31(s, kumi::get<2>(v)));
    }
    else if constexpr (sizeof...(Ts) == 4)
    {
      auto s = _::a41<r_t>(xs...);
      return kumi::apply(build, s);
    }
  }

  template<typename T = void, typename... Ts>
  requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= _::MAX_N && eve::floating_value<_::poly_base_t<T, Ts...>> &&
           (_::is_poly_argument_v<Ts, _::poly_base_t<T, Ts...>> && ...))
  _::poly_result_t<T, Ts...> poly(Ts... xs) noexcept
  {
    using b_t = _::poly_base_t<T, Ts...>;
    using R = _::poly_result_t<T, Ts...>;
    auto const to_base = []<typename X>(X const& x) {
      if constexpr (eve::simd_value<X>) return eve::convert(x, eve::as<eve::element_type_t<b_t>>{});
      else return static_cast<b_t>(x);
    };

    constexpr std::size_t N = sizeof...(Ts);
    std::array<b_t, N> x{to_base(xs)...};
    b_t const total = (to_base(xs) + ...); // only used for inf / nan

    // 1) distillation: N-1 bottom-up passes of TwoSum (exact, no ordering needed)
    for (std::size_t k = 0; k + 1 < N; ++k)
      for (std::size_t i = N - 1; i > k; --i) plf::_::twoadd(x[i - 1], x[i], x[i - 1], x[i]);

    // 2) top-down sweeps of TwoSum to make the limbs strictly normalized
    constexpr std::size_t sweeps = N > 3 ? N - 2 : 1;
    for (std::size_t s = 0; s < sweeps; ++s)
      for (std::size_t i = 0; i + 1 < N; ++i) plf::_::twoadd(x[i], x[i + 1], x[i], x[i + 1]);

    auto r = [&]<std::size_t... I>(std::index_sequence<I...>) {
      return R(to_base(x[I])...);
    }(std::make_index_sequence<N>{});

    return eve::if_else(eve::is_not_finite(total), R(total), r); // inf / nan: leading limb only, others 0
  }
  //====================================================================================================================
  //! @}
  //====================================================================================================================
}
