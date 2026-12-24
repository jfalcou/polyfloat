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
#include <array>
#include <cstddef>

namespace plf
{
  template<typename Options> struct hi_t : eve::callable<hi_t, Options>
  {
    template<concepts::polyfloat_like Z>
    POLYFLOAT_ABI constexpr as_component_type_t<Z> operator()(Z const& z) const noexcept
    {
      if constexpr (limbs_v<Z> == 1) return z;
      else return get<0>(z);
    }
  };

  //====================================================================================================================
  //! @defgroup plf_hi plf::hi
  //! @ingroup core
  //! @brief Returns the high part of a value, its first part, the largest in magnitude when the value is normalized
  //! and not a NaN.
  //! @{
  //!   @var hi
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
  //!     template<concepts::polyfloat_like Z> constexpr as_component_type_t<Z> hi(Z const& v) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!   * `v`: Value to process.
  //!
  //!   **Return value**
  //!
  //!   A copy of the high part of `v`, of the base type of `v`, or a register of it when `v` is a register. A
  //!   [real](@ref plf::concepts::real) is its own high part, of its own type.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/hi.cpp}
  //====================================================================================================================
  inline constexpr auto hi = eve::functor<hi_t>;
  //====================================================================================================================
  //! @}
  //====================================================================================================================

  template<typename Options> struct lo_t : eve::callable<lo_t, Options>
  {
    template<concepts::polyfloat_like Z>
    POLYFLOAT_ABI constexpr as_component_type_t<Z> operator()(Z const& z) const noexcept
    {
      if constexpr (limbs_v<Z> == 1) return as_component_type_t<Z>(0);
      else return get<limbs_v<Z> - 1>(z);
    }
  };

  //====================================================================================================================
  //! @defgroup plf_lo plf::lo
  //! @ingroup core
  //! @brief Returns the low part of a value, zero for a real and otherwise its last part, the smallest in magnitude
  //! when the value is normalized and not a NaN.
  //! @{
  //!   @var lo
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
  //!     template<concepts::polyfloat_like Z> constexpr as_component_type_t<Z> lo(Z const& v) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!   * `v`: Value to process.
  //!
  //!   **Return value**
  //!
  //!   A copy of the low part of `v`, of the base type of `v`, or a register of it when `v` is a register. The low
  //!   part of a [real](@ref plf::concepts::real) is zero, of its own type.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/lo.cpp}
  //====================================================================================================================
  inline constexpr auto lo = eve::functor<lo_t>;
  //====================================================================================================================
  //! @}
  //====================================================================================================================

  template<typename Options> struct lower_limbs_t : eve::callable<lower_limbs_t, Options>
  {
    template<concepts::polyfloat_like Z>
    POLYFLOAT_ABI constexpr std::array<as_component_type_t<Z>, limbs_v<Z> - 1> operator()(Z const& z) const noexcept
    {
      using parts_t = std::array<as_component_type_t<Z>, limbs_v<Z> - 1>;

      if constexpr (limbs_v<Z> == 1) return parts_t{};
      else return kumi::apply([](auto const&, auto const&... l) { return parts_t{l...}; }, z);
    }
  };

  //====================================================================================================================
  //! @defgroup plf_lower_limbs plf::lower_limbs
  //! @ingroup core
  //! @brief Returns the lower limbs of a value, its parts below the high part, as an array.
  //! @{
  //!   @var lower_limbs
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
  //!     template<concepts::polyfloat_like Z>
  //!     constexpr std::array<as_component_type_t<Z>, limbs_v<Z> - 1> lower_limbs(Z const& v) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!   * `v`: Value to process.
  //!
  //!   **Return value**
  //!
  //!   A [std::array](https://en.cppreference.com/w/cpp/container/array) of the parts of `v` below its high part, from
  //!   the second part to the low part, empty for a [real](@ref plf::concepts::real). Each part is of the base type of
  //!   `v`, or a register of it when `v` is a register. The parts are copies, and changing one leaves `v` unchanged.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/lower_limbs.cpp}
  //====================================================================================================================
  inline constexpr auto lower_limbs = eve::functor<lower_limbs_t>;
  //====================================================================================================================
  //! @}
  //====================================================================================================================

  template<typename Options> struct limbs_t : eve::callable<limbs_t, Options>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr auto operator()(Z const& z) const noexcept
    {
      return kumi::tuple{hi(z), lower_limbs(z)};
    }
  };

  //====================================================================================================================
  //! @defgroup plf_limbs plf::limbs
  //! @ingroup core
  //! @brief Returns the limbs of a value, as its high part and an array of its other parts.
  //! @{
  //!   @var limbs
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
  //!     template<concepts::polyfloat_like Z>
  //!     constexpr kumi::tuple<as_component_type_t<Z>, std::array<as_component_type_t<Z>, limbs_v<Z> - 1>>
  //!     limbs(Z const& v) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!   * `v`: Value to process.
  //!
  //!   **Return value**
  //!
  //!   A [kumi::tuple](https://jfalcou.github.io/kumi/structkumi_1_1tuple.html) of the high part of `v` and of an
  //!   array of the other parts of `v`, from the second part to the low part. A [real](@ref plf::concepts::real) is
  //!   its own high part, of its own type, with an empty array. Each part is of the base type of `v`, or a register of
  //!   it when `v` is a register. The parts are copies, and changing one leaves `v` unchanged.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/limbs.cpp}
  //====================================================================================================================
  inline constexpr auto limbs = eve::functor<limbs_t>;
  //====================================================================================================================
  //! @}
  //====================================================================================================================

  template<typename Options> struct a_limbs_t : eve::callable<a_limbs_t, Options>
  {
    template<concepts::polyfloat_like Z>
    POLYFLOAT_ABI constexpr std::array<as_component_type_t<Z>, limbs_v<Z>> operator()(Z const& z) const noexcept
    {
      using parts_t = std::array<as_component_type_t<Z>, limbs_v<Z>>;

      if constexpr (limbs_v<Z> == 0) return parts_t{};
      else return kumi::apply([](auto const&, auto const&... l) { return parts_t{l...}; }, z);
    }
  };

  //====================================================================================================================
  //! @defgroup plf_lower_limbs plf::lower_limbs
  //! @ingroup core
  //! @brief Returns the the limbs of a value as an array.
  //! @{
  //!   @var a_limbs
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
  //!     template<concepts::polyfloat_like Z>
  //!     constexpr std::array<as_component_type_t<Z>, limbs_v<Z>> a_limbs(Z const& v) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!   * `v`: Value to process.
  //!
  //!   **Return value**
  //!
  //!   A [std::array](https://en.cppreference.com/w/cpp/container/array) of all the parts of `v`,  from
  //!   the hi part to the low part. Each part is of the base type of
  //!   `v`, or a register of it when `v` is a register. The parts are copies, and changing one leaves `v` unchanged.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt_todo{doc/core/a_limbs.cpp}
  //====================================================================================================================
  inline constexpr auto a_limbs = eve::functor<a_limbs_t>;
  //====================================================================================================================
  //! @}
  //====================================================================================================================

}
