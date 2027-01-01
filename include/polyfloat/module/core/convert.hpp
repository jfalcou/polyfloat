//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <limits>
#include <polyfloat/details/callable.hpp>
#include <polyfloat/module/core/parts.hpp>
#include <polyfloat/types/poly.hpp>
#include <utility>

namespace plf
{
  template<typename Options> struct convert_t : eve::callable<convert_t, Options>
  {
    template<concepts::polyfloat V, concepts::scalar_polyfloat Tgt>
    requires(limbs_v<V> <= limbs_v<Tgt>)
    POLYFLOAT_ABI constexpr eve::as_wide_as_t<Tgt, V> operator()(V v, as<Tgt> tgt) const noexcept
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
  //! @defgroup plf_convert convert
  //! @ingroup plf_core
  //! @brief convert a value to a target type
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
  //!     template<concepts::polyfloat_like T, eve::scalar_value U> constexpr auto convert(T x, eve::as<U> target) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `x`: Value to process.
  //!     * `target`: [Type wrapper](@ref eve::as) of the target type, which has at least as many parts as `x`.
  //!
  //!   **Return value**
  //!
  //!     Returns `x` rounded to the precision of `U`, normalized. The result is exact when the parts of `U` can represent
  //!     `x`. For a register `x`, the result is a register of `U` with as many lanes.
  //!     The special cases are:
  //!
  //!     - If `x` is \f$\pm0\f$, \f$\pm\infty\f$, or a NaN, its high part is returned, with zeros in the other parts.
  //!     - If `x` overflows the base type of `U`, an infinity with the sign of `x` is returned.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/convert.cpp,snippet}
  //======================================================================================================================
  inline constexpr auto convert = eve::functor<convert_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{
  template<std::size_t I, typename X> constexpr auto limb_or_zero(X const& x) noexcept
  {
    if constexpr (I < limbs_v<X>) return get<I>(x);
    else return as_component_type_t<X>(0);
  }

  template<typename R, typename X> constexpr R resize_limbs(X const& x) noexcept
  {
    if constexpr (limbs_v<R> == 1) return hi(x);
    else
      return [&]<std::size_t... I>(std::index_sequence<I...>) {
        return R{limb_or_zero<I>(x)...};
      }(std::make_index_sequence<limbs_v<R>>{});
  }

  template<typename R, typename B> constexpr R keep_special(B const& h, R const& r) noexcept
  {
    auto const special = eve::is_not_finite(h) || (eve::is_eqz(h) && eve::is_eqz(hi(r)));
    if constexpr (limbs_v<R> == 1) return eve::if_else(special, h, r);
    else
      return kumi::apply(
        [&](auto r0, auto... rs) { return R{eve::if_else(special, h, r0), eve::if_else(special, eve::zero, rs)...}; },
        r);
  }

  template<typename R, typename... Xs> constexpr R widen_limbs(Xs... xs) noexcept
  {
    using b_t = as_component_type_t<R>;
    return resize_limbs<R>(plf::poly<b_t>(eve::convert(xs, eve::as<eve::element_type_t<b_t>>{})...));
  }

  template<typename R, eve::integral_value T> constexpr R convert_integer(T v) noexcept
  {
    using b_t = as_component_type_t<R>;
    using e_t = eve::element_type_t<b_t>;
    using i_t = eve::element_type_t<T>;
    constexpr int bits = 8 * sizeof(i_t), precision = std::numeric_limits<e_t>::digits;
    if constexpr (std::numeric_limits<i_t>::digits <= precision) return R{eve::convert(v, eve::as<e_t>{})};
    else
    {
      constexpr int count = (bits + precision - 1) / precision, chunk = (bits + count - 1) / count;
      constexpr i_t mask = (i_t(1) << chunk) - 1;
      T const low = eve::bit_and(v, mask);
      if constexpr (count == 2) return widen_limbs<R>(T(v - low), low);
      else
      {
        T const rest = v - low;
        T const mid = eve::bit_and(rest, i_t(mask << chunk));
        return widen_limbs<R>(T(rest - mid), mid, low);
      }
    }
  }

  template<typename B> constexpr B round_to_odd(B const& h, B const& next) noexcept
  {
    auto const bits = eve::bit_cast(h, eve::as<eve::as_integer_t<B, unsigned>>{});
    auto const away = eve::is_negative(h) == eve::is_negative(next);
    auto const odd = eve::bit_cast(eve::if_else(away, eve::inc(bits), eve::dec(bits)), eve::as<B>{});
    return eve::if_else(eve::is_finite(h) && eve::is_nez(next) && eve::is_even(bits), odd, h);
  }

  template<typename X> constexpr auto odd_high(X const& x) noexcept
  {
    if constexpr (limbs_v<X> == 1) return x;
    else return round_to_odd(get<0>(x), get<1>(x));
  }

  template<typename X, typename B> constexpr X subtract_high(X const& x, B const& h) noexcept
  {
    if constexpr (limbs_v<X> == 1) return x - h;
    else return kumi::apply([&](auto x0, auto... xs) { return plf::poly<as_component_type_t<X>>(x0 - h, xs...); }, x);
  }

  template<typename R, typename X> constexpr R narrow_limbs(X x) noexcept
  {
    using b_t = as_component_type_t<R>;
    auto const next = [&x] {
      auto const h = eve::convert(odd_high(x), eve::as<eve::element_type_t<b_t>>{});
      x = subtract_high(x, eve::convert(h, eve::as<eve::underlying_type_t<X>>{}));
      return h;
    };
    b_t const h0 = next();
    auto const r = [&]<std::size_t... I>(std::index_sequence<I...>) {
      kumi::tuple const lower{(void(I), next())...};
      return plf::poly<b_t>(h0, get<I>(lower)...);
    }(std::make_index_sequence<limbs_v<R> - 1>{});
    auto const overflow = eve::is_finite(h0) && eve::is_not_finite(hi(r));
    auto const h = eve::if_else(overflow, eve::copysign(eve::inf(eve::as(h0)), h0), h0);
    return keep_special<R>(h, r);
  }

  template<typename R, typename X> constexpr R enlarge_limbs(X const& x) noexcept
  {
    auto const h = eve::convert(hi(x), eve::as<eve::underlying_type_t<R>>{});
    return keep_special<R>(h, kumi::apply([](auto... xs) { return widen_limbs<R>(xs...); }, x));
  }

  template<typename Z, concepts::polyfloat T> constexpr eve::as_wide_as_t<Z, T> convert_down(T const& v) noexcept
  {
    return enlarge_limbs<eve::as_wide_as_t<Z, T>>(v);
  }

  template<typename E, typename T> constexpr auto convert_operand(T const& v) noexcept
  {
    if constexpr (eve::integral_value<T>)
      return plf::convert(eve::convert(v, eve::as<eve::underlying_type_t<E>>{}), eve::as<E>{});
    else return plf::convert(v, eve::as<E>{});
  }

  template<typename T, typename Z, eve::callable_options O>
  constexpr auto convert_(POLYFLOAT_DELAY(), O const&, T const& v, as<Z>) noexcept
  {
    using type = eve::as_wide_as_t<Z, T>;
    using from_t = eve::underlying_type_t<T>;
    using to_t = eve::underlying_type_t<Z>;
    if constexpr (std::same_as<T, Z>) return v;
    else if constexpr (concepts::real<T> && concepts::real<Z>) return eve::convert(v, eve::as<Z>{});
    else if constexpr (eve::integral_value<T>) return convert_integer<type>(v);
    else if constexpr (sizeof(to_t) < sizeof(from_t)) return narrow_limbs<type>(v);
    else if constexpr (limbs_v<T> == 1) return type{eve::convert(v, eve::as<to_t>{})};
    else return enlarge_limbs<type>(v);
  }
}
