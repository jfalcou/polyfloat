//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/poly.hpp>

namespace plf
{
  template<typename Options> struct convert_t : eve::callable<convert_t, Options>
  {
    template<concepts::polyfloat V, concepts::scalar_polyfloat Tgt>
    POLYFLOAT_ABI constexpr eve::as_wide_as_t<Tgt, V> operator()(V v, as<Tgt> tgt) const noexcept
    requires(limbs_v<V> <= limbs_v<Tgt>)
    {
      return POLYFLOAT_CALL(v, tgt);
    }

    template<concepts::real V, concepts::scalar_polyfloat Tgt>
    POLYFLOAT_ABI constexpr eve::as_wide_as_t<Tgt, V> operator()(V v, as<Tgt> tgt) const noexcept
    {
      return POLYFLOAT_CALL(v, tgt);
    }

    template<concepts::real V, concepts::scalar_real Tgt>
    POLYFLOAT_ABI constexpr eve::as_wide_as_t<Tgt, V> operator()(V v, as<Tgt> tgt) const noexcept
    {
      return POLYFLOAT_CALL(v, tgt);
    }

    template<concepts::simd_integral V, concepts::scalar_polyfloat Tgt>
    POLYFLOAT_ABI constexpr eve::as_wide_as_t<Tgt, V> operator()(V v, as<Tgt> tgt) const noexcept
    {
      return POLYFLOAT_CALL(v, tgt);
    }

    POLYFLOAT_CALLABLE_OBJECT(convert_t, convert_);
  };
  //======================================================================================================================
  //! @defgroup plf_convert plf::convert
  //! @ingroup core
  //! @brief convert to a target type
  //! @{
  //!   @var convert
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
  //!     template<eve::scalar_value U> constexpr auto convert(auto x, eve::as<U> ) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameter**
  //!     * `x`: polyfloat like value to process.
  //!
  //!   **Template Parameter**
  //!     * `U`: target type to convert to.
  //!
  //!   **Return value**
  //!
  //!   The value resulting of the conversion of each of its elements to type U.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/convert.cpp}
  //======================================================================================================================
  inline constexpr auto convert = eve::functor<convert_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<typename T, typename Z, eve::callable_options O>
  constexpr auto convert_(POLYFLOAT_DELAY(), O const&, T const& v, as<Z>) noexcept
  {
    if constexpr (std::same_as<T, Z>) return v;
    else if constexpr (concepts::polyfloat<Z>)
    {
      using type = eve::as_wide_as_t<Z, T>;
      if constexpr (concepts::simd_integral<T>)
      {
        auto vr = eve::convert(v, eve::as<eve::underlying_type_t<Z>>());
        return type{plf::convert(vr, eve::as<eve::element_type_t<Z>>{})};
      }
      else if constexpr (limbs_v<T> == 1ULL) return type{eve::convert(v, plf::as<plf::as_component_type_t<Z>>{})};
      else
      {
        using u_t = as_component_type_t<Z>;
        using b_t = as_component_type_t<type>;
        if constexpr (sizeof(u_t) > sizeof(eve::underlying_type_t<T>))
          return kumi::apply(
            [](auto const&... e) {
              return [&]<std::size_t... I>(std::index_sequence<I...>) {
                return type{plf::poly<b_t>(plf::convert(e, eve::as<u_t>{})..., b_t((void(I), 0))...)};
              }(std::make_index_sequence<limbs_v<Z> - limbs_v<T>>{});
            },
            v);
        else return kumi::apply([](auto const&... e) { return type{plf::convert(e, eve::as<u_t>{})...}; }, v);
      }
    }
    else return eve::convert(v, eve::as<Z>{});
  }
}
