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
#include <type_traits>

namespace plf
{

  template<typename Options>
  struct cumfun_t : eve::strict_tuple_callable<cumfun_t, Options, raw_option, pedantic_option>
  {
    template<typename T> using return_type = T;

    template<typename... Ts> using result = kumi::array<return_type<plf::as_polyfloat_like_t<Ts...>>, sizeof...(Ts)>;

    template<eve::product_type Tup>
    using tuple_result = kumi::array<return_type<kumi::apply_traits_t<as_polyfloat_like, Tup>>, Tup::size()>;

    template<typename F, concepts::polyfloat_like... Zs>
    POLYFLOAT_ABI result<Zs...> constexpr operator()(F f, Zs const&... zs) const noexcept
    {
      return POLYFLOAT_CALL(f, zs...);
    }

    template<typename F, eve::non_empty_product_type PT>
    POLYFLOAT_ABI constexpr tuple_result<PT> operator()(F f, PT t) const noexcept
    {
      return POLYFLOAT_CALL(f, t);
    }

    POLYFLOAT_CALLABLE_OBJECT(cumfun_t, cumfun_);
  };
  //======================================================================================================================
  //! @defgroup plf_cumfun plf::cumfun
  //! @ingroup core
  //! @brief computes the running results of a function of two arguments over its arguments.
  //! @{
  //!   @var cumfun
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
  //!      // Regular overloads
  //!      constexpr auto cumfun(auto f, concepts::polyfloat_like auto ... xs) noexcept; // 1
  //!      constexpr auto cumfun(auto f, eve::non_empty_product_type auto tup) noexcept; // 2
  //!
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `f`: a function of **POLYFLOAT** that has a neutral element: plf::add, plf::mul,
  //!       plf::min, plf::max, plf::minabs, plf::maxabs, plf::minmag, plf::maxmag, plf::negminabs,
  //!       or plf::hypot.
  //!     * `xs...`: [polyfloat like](@ref plf::concepts::polyfloat_like) arguments.
  //!     * `tup`: a `kumi::tuple` or a `kumi::array` of polyfloat like values.
  //!
  //!    **Return value**
  //!
  //!     1. A [kumi::array](https://jfalcou.github.io/kumi/structkumi_1_1array.html) of as many
  //!        values as `xs`, in the common polyfloat like type of the `xs`, a register when one of
  //!        them is a register. Its element `0` is `f(e, xs[0])`, `e` being the neutral element of
  //!        `f`, and its element `k` is `f` of its element `k - 1` and `xs[k]`.
  //!     2. Same as 1., on the elements of `tup`.
  //!
  //!  @groupheader{Example}
  //!  @godbolt{doc/core/cumfun.cpp}
  //================================================================================================
  inline constexpr auto cumfun = eve::functor<cumfun_t>;
  //================================================================================================
  //! @}
  //================================================================================================
}

namespace plf::_
{
  template<typename F, eve::product_type PT, eve::callable_options O>
  constexpr auto cumfun_(POLYFLOAT_DELAY(), O const& o, F f, PT tup) noexcept
  {
    if constexpr (PT::size() == 0) return kumi::make_tuple();
    else
    {
      using e_t = kumi::apply_traits_t<plf::as_polyfloat_like, PT>;
      auto n = neutral(f)(eve::as<e_t>());
      auto cvt = [](auto a) { return plf::convert(a, eve::as_element<e_t>{}); };
      return _::array_of<e_t>(kumi::inclusive_scan_left(f[o], kumi::map(cvt, tup), n));
    }
  }

  template<typename F, typename... Ts, eve::callable_options O>
  constexpr auto cumfun_(POLYFLOAT_DELAY(), O const& o, F f, Ts... ts) noexcept
  {
    return plf::cumfun[o](f, kumi::make_tuple(ts...));
  }
}
