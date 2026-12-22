//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <eve/eve.hpp>
#include <polyfloat/details/abi.hpp>
#include <polyfloat/details/helpers.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <polyfloat/details/inner_graillat.hpp>
#include <polyfloat/details/add_utility.hpp>

namespace plf
{
  //====================================================================================================================
  //! @addtogroup types
  //! @{
  //====================================================================================================================

  //====================================================================================================================
  //! @class polyfloat
  //! @brief Floating-point expansion of `N` values of type `Type`, of decreasing magnitude and without overlap once
  //! normalized.
  //====================================================================================================================
  template<eve::floating_scalar_value Type, unsigned int N>
  requires(N > 1 && N <= _::MAX_N)
  struct polyfloat
  {
    using underlying_type = Type;
    using is_polyfloat = void;
    using ptype_t = polyfloat<Type, N>;

    static constexpr auto static_dimension = N;
    using data_type = kumi::result::fill_t<static_dimension, Type>;

    /// Constructs zero, every part zero.
    constexpr polyfloat() noexcept : contents{} {}

    /// Constructs a value from a real of the base type, in the high part, the other parts zero.
    constexpr polyfloat(Type v) noexcept : contents{} { kumi::get<0>(contents) = v; }

    /// Constructs a value from 2 to `N` reals converted to the base type, taken as its leading parts without
    /// normalization, the other parts zero.
    template<std::convertible_to<Type>... Ts>
    requires(sizeof...(Ts) >= 2 && sizeof...(Ts) <= static_dimension)
    constexpr polyfloat(Ts... vs) noexcept : contents{}
    {
      [&]<std::size_t... I>(std::index_sequence<I...>) {
        ((kumi::get<I>(contents) = static_cast<Type>(vs)), ...);
      }(std::index_sequence_for<Ts...>{});
    }

    /// Constructs a value from a product type of `N` parts, taken as they are, without normalization.
    constexpr polyfloat(eve::sized_product_type<N> auto const& vs)
      : contents{kumi::apply([](auto const&... v) { return data_type{v...}; }, vs)}
    {
      static_assert(!concepts::polyfloat<std::remove_cvref_t<decltype(vs)>>,
                    "a polyfloat of another base type converts by plf::convert");
    }

    /// Constructs a value from a polyfloat of the same base type and of limbs count 2 to `N`, the missing parts zero.
    template<unsigned int M>
    requires(M > 1 && M <= N)
    constexpr polyfloat(polyfloat<Type, M> const& a) noexcept
    requires(N > 1)
      : contents(kumi::cat(a.contents, kumi::fill<N - M>(Type{0})))
    {
    }

    /// Assign a smaller Poly-Float to another
    template<concepts::polyfloat T>
    constexpr polyfloat& operator=(T const& a) noexcept
    requires(T::static_dimension < N)
    {
      return (*this = polyfloat{a});
    }

    //==================================================================================================================
    // ++/--
    //==================================================================================================================

    //! Pre-incrementation operator
    POLYFLOAT_ABI auto& operator++() noexcept;

    //! Pre-decrementation operator
    POLYFLOAT_ABI auto& operator--() noexcept;

    //! Post-incrementation operator
    POLYFLOAT_ABI auto operator++(int) noexcept
    {
      auto that(*this);
      this->operator++();
      return that;
    }

    //! Post-decrementation operator
    POLYFLOAT_ABI auto operator--(int) noexcept
    {
      auto that(*this);
      this->operator--();
      return that;
    }

    data_type contents;
  };

  //====================================================================================================================
  //! @}
  //====================================================================================================================

  //====================================================================================================================
  //! @defgroup plf_get plf::get
  //! @ingroup core
  //! @brief Extracts the `I`th part of a value.
  //! @{
  //====================================================================================================================

  //====================================================================================================================
  //!   The parts are in the order of plf::limbs, from the high part at index 0 to the low part at index `N - 1`. If
  //!   `I` is not less than `N`, or if `v` is a [real](@ref plf::concepts::real), the program is ill-formed.
  //!
  //!   On a register `w` of type `eve::wide<plf::polyfloat<T, N>>`, the unqualified call `get<I>(w)` gives the register
  //!   of the `I`th parts, with the same access as on a value. Argument-dependent lookup finds it, and `plf::get<I>(w)`
  //!   does not compile.
  //!
  //!   A part written through the reference can leave `v` unnormalized, which plf::is_normalized tests, and the other
  //!   functions then can return wrong results without any error. plf::poly builds a normalized value from the sum of
  //!   the parts. plf::hi, plf::lo, plf::limbs, and plf::lower_limbs return copies of the parts.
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
  //!     template<std::size_t I, typename T, unsigned int N> constexpr T& get(polyfloat<T, N>& v) noexcept;
  //!     template<std::size_t I, typename T, unsigned int N> constexpr T get(polyfloat<T, N> const& v) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!   * `v`: Value whose part to extract.
  //!
  //!   **Return value**
  //!
  //!   A reference to the `I`th part of `v` when `v` is a modifiable lvalue, and a copy of it otherwise.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/get.cpp}
  //====================================================================================================================
  template<std::size_t I, typename T, unsigned int N> constexpr auto& get(polyfloat<T, N>& v) noexcept
  {
    return kumi::get<I>(v.contents);
  }

  //! Extracts a copy of the `I`th part of a value that is not a modifiable lvalue.
  template<std::size_t I, typename T, unsigned int N> constexpr auto get(polyfloat<T, N> const& v) noexcept
  {
    return kumi::get<I>(v.contents);
  }
  //====================================================================================================================
  //! @}
  //====================================================================================================================

  //====================================================================================================================
  //! @name Deduction Guides
  //! @related polyfloat
  //! @{
  //====================================================================================================================
  // Deduction guide for constructing from a product type, disabled
  //   template<eve::product_type Tuple>
  //   polyfloat(Tuple const&) -> polyfloat<kumi::element_t<0, Tuple>, kumi::size_v<Tuple>>;

  /// Deduces limbs count 2 from one value.
  template<typename T0, std::convertible_to<T0>... Ts> polyfloat(T0) -> polyfloat<T0, 2u>;
  /// Deduces the limb count from the number of values, two or three.
  template<typename T0, std::convertible_to<T0>... Ts> polyfloat(T0, Ts...) -> polyfloat<T0, 1 + sizeof...(Ts)>;
  //====================================================================================================================
  //! @}
  //====================================================================================================================
}

namespace plf::_
{
  template<typename T, unsigned int N> inline constexpr unsigned int rank<polyfloat<T, N>> = N;

  template<typename T, unsigned int N, eve::width_type L>
  inline constexpr unsigned int rank<eve::wide<polyfloat<T, N>, L>> = N;
}

#if !defined(POLYFLOAT_DOXYGEN_INVOKED)
// std::tuple adaptation
template<typename T, unsigned int N>
struct std::tuple_size<plf::polyfloat<T, N>> : std::integral_constant<std::size_t, N>
{
};

template<typename T, unsigned int N, std::size_t I> struct std::tuple_element<I, plf::polyfloat<T, N>>
{
  using type = T;
};

#endif
#include <polyfloat/module/core/parts.hpp>
#include <polyfloat/types/io.hpp>
#include <polyfloat/types/compounds.hpp>

namespace plf
{
  template<eve::floating_scalar_value Type, unsigned int N>
  requires(N > 1 && N <= _::MAX_N)
  POLYFLOAT_ABI auto& polyfloat<Type, N>::operator++() noexcept
  {
    contents += Type(1);
    return *this;
  };
  template<eve::floating_scalar_value Type, unsigned int N>
  requires(N > 1 && N <= _::MAX_N)
  POLYFLOAT_ABI auto& polyfloat<Type, N>::operator--() noexcept
  {
    contents += Type(-1);
    return *this;
  };
}
