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
  template<typename T, typename... Ts> struct poly_base
  {
    using type = T;
  };

  template<typename... Ts>
  requires(requires { typename as_polyfloat_n_t<sizeof...(Ts), Ts...>; })
  struct poly_base<void, Ts...>
  {
    using type = as_component_type_t<as_polyfloat_n_t<sizeof...(Ts), Ts...>>;
  };

  template<typename T, typename... Ts> using poly_base_t = typename poly_base<T, Ts...>::type;
}

namespace plf::result
{
  //! [poly_t]
  template<typename T, typename... Ts> struct poly;

  template<typename T, typename... Ts> using poly_t = typename poly<T, Ts...>::type;
  //! [poly_t]

  template<typename T, typename... Ts>
  requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= _::MAX_N && eve::floating_value<_::poly_base_t<T, Ts...>>)
  struct poly<T, Ts...> : as_polyfloat_n<sizeof...(Ts), _::poly_base_t<T, Ts...>>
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
  //!   `plf::poly<T>(xs...)` computes the sum of its arguments, converted to `T`, as a normalized expansion whose
  //!   limbs count is the number of arguments. For two values whose rounded sum is finite, the high part is the sum
  //!   rounded to nearest and the low part its exact rest.
  //!
  //!   Called without `T`, `plf::poly(xs...)` takes as base type the component type of
  //!   `plf::as_polyfloat_n_t<N, Ts...>`, where `N` is the number of arguments. A real given with a register is
  //!   converted to the element type of the register, and integers alone give the floating-point type of their size,
  //!   `float` for `int`. The call does not compile for reals of different types without a register, as a `double`
  //!   and an `int`, nor for registers of different element types or widths.
  //!
  //!   When `T` is a register `eve::wide<E>`, the result is an `eve::wide<plf::polyfloat<E, N>>`, normalized lane by
  //!   lane. A value built by a constructor from the same values has them as its parts, without normalization:
  //!   `plf::polyfloat<E, N>(xs...)` from reals, and `eve::wide<plf::polyfloat<E, N>>(xs...)` from registers of `E`.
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
  //!     template<eve::floating_value T, typename... Ts>
  //!     requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= 3 && (std::constructible_from<T, Ts> && ...))
  //!     as_polyfloat_n_t<sizeof...(Ts), T> poly(Ts... xs) noexcept;
  //!
  //!     template<typename... Ts>
  //!     requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= 3)
  //!     as_polyfloat_n_t<sizeof...(Ts), Ts...> poly(Ts... xs) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Template Parameter**
  //!     * `T`: base type, a real or a register of reals, deduced from the types of `xs` when omitted.
  //!
  //!   **Parameters**
  //!     * `xs`: 2 or 3 values, each a real or a value of type `T`, or a register of reals when `T` is omitted.
  //!
  //!   **Return value**
  //!
  //!   The normalized expansion of the sum of `xs...`, of type `plf::polyfloat<T, sizeof...(xs)>` for a real `T`, and
  //!   `plf::as_polyfloat_n_t<sizeof...(xs), Ts...>` without `T`.
  //!
  //!   @groupheader{Helper type}
  //!
  //!   @snippet polyfloat/types/poly.hpp poly_t
  //!
  //!   `plf::result::poly_t<T, Ts...>` computes the return type of a call to `plf::poly`, with `T` set to `void` when
  //!   the call omits it.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/types/poly.cpp}
  //====================================================================================================================
  template<typename T = void, typename... Ts>
  requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= _::MAX_N && eve::floating_value<_::poly_base_t<T, Ts...>> &&
           (std::constructible_from<_::poly_base_t<T, Ts...>, Ts> && ...))
  result::poly_t<T, Ts...> poly(Ts... xs) noexcept
  {
    using b_t = _::poly_base_t<T, Ts...>;
    using r_t = result::poly_t<T, Ts...>;
    auto const v = kumi::tuple{static_cast<b_t>(xs)...};
    auto const build = [](auto const&... p) { return r_t(p...); };
    if constexpr (sizeof...(Ts) == 2)
      return kumi::apply(build, eve::two_add[pedantic](kumi::get<0>(v), kumi::get<1>(v)));
    else
    {
      auto s = _::a31(kumi::tuple{kumi::get<0>(v), b_t(0), b_t(0)}, kumi::get<1>(v));
      return kumi::apply(build, _::a31(s, kumi::get<2>(v)));
    }
  }
  //====================================================================================================================
  //! @}
  //====================================================================================================================
}
