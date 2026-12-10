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
#include <polyfloat/module/core/cumfun.hpp>

namespace plf
{

  template<typename Options>
  struct cumsum_t : eve::strict_tuple_callable<cumsum_t, Options, raw_option, pedantic_option>
  {
    template<typename T> using return_type = T;

    template<typename... Ts> using result = kumi::array<return_type<plf::as_polyfloat_like_t<Ts...>>, sizeof...(Ts)>;

    template<eve::product_type Tup>
    using tuple_result = kumi::array<return_type<kumi::apply_traits_t<as_polyfloat_like, Tup>>, Tup::size()>;

    template<concepts::polyfloat_like... Zs>
    POLYFLOAT_ABI result<Zs...> constexpr operator()(Zs const&... zs) const noexcept
    {
      return POLYFLOAT_CALL(zs...);
    }

    template<eve::non_empty_product_type PT> POLYFLOAT_ABI constexpr tuple_result<PT> operator()(PT t) const noexcept
    {
      return POLYFLOAT_CALL(t);
    }

    POLYFLOAT_CALLABLE_OBJECT(cumsum_t, cumsum_);
  };
  //======================================================================================================================
  //! @defgroup plf_cumsum plf::cumsum
  //! @ingroup core
  //! @brief computes the running sums of its arguments.
  //! @{
  //!   @var cumsum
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
  //!      constexpr auto cumsum(auto ... xs)                noexcept; // 1
  //!      constexpr auto cumsum(eve::non_empty_product_type auto tup) noexcept; // 2
  //!
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `xs...`: [polyfloat like](@ref plf::concepts::polyfloat_like) arguments.
  //!     * `tup`: a `kumi::tuple` or a `kumi::array` of polyfloat like values.
  //!
  //!    **Return value**
  //!
  //!     1. A [kumi::array](https://jfalcou.github.io/kumi/structkumi_1_1array.html) of as many
  //!        values as `xs`, whose element `k` is `xs[0] + ... + xs[k]`, computed from left to
  //!        right, in the common polyfloat like type of the `xs`, a register when one of them is a
  //!        register.
  //!     2. Same as 1., on the elements of `tup`.
  //!
  //!  @groupheader{Example}
  //!  @godbolt{doc/core/cumsum.cpp}
  //================================================================================================
  inline constexpr auto cumsum = eve::functor<cumsum_t>;
  //================================================================================================
  //! @}
  //================================================================================================
}

namespace plf::_
{
  template<eve::product_type PT, eve::callable_options O>
  constexpr auto cumsum_(POLYFLOAT_DELAY(), O const& o, PT tup) noexcept
  {
    return plf::cumfun[o](plf::add, tup);
  }

  template<typename... Ts, eve::callable_options O>
  constexpr auto cumsum_(POLYFLOAT_DELAY(), O const& o, Ts... ts) noexcept
  {
    return plf::cumfun[o](plf::add, kumi::make_tuple(ts...));
  }
}
