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

  template<typename Options> struct frexp_t : plf::callable<frexp_t, eve::frexp_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z>
    POLYFLOAT_ABI auto operator()(Z z) const noexcept -> eve::zipped<Z, as_component_type_t<Z>>
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(frexp_t, frexp_);
  };
  //================================================================================================
  //! @defgroup plf_frexp plf::frexp
  //! @ingroup core
  //! @brief `elementwise_callable` computing  pair of mantissa and exponent of a polyfloat value,
  //! @{
  //!   @var frexp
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
  //!      // Regular overload
  //!      constexpr auto frexp(eve::floating_value auto x)                          noexcept; // 1
  //!
  //!      // Lanes masking
  //!      constexpr auto frexp[eve::conditional_expr auto c](eve::floating_value auto x) noexcept; // 2
  //!      constexpr auto frexp[eve::logical_value auto m](eve::floating_value auto x)    noexcept; // 2
  //!
  //!      // Semantic options
  //!      constexpr auto frexp[pedantic](floating_value x)                     noexcept; // 3
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `x`: [value](@ref eve::value).
  //!     * `c`: [Conditional expression](@ref eve::conditional_expr) masking the operation.
  //!     * `m`: [Logical value](@ref eve::logical_value) masking the operation.
  //!
  //!   **Return value**
  //!
  //!     1. returns a kumi::tuple `{m,e}` of values of the same type as `x`, which are related by
  //!       \f$x =  m\times 2^e\f$, with  \f$|m| \in [0.5, 1.5[\f$.
  //!       However, the cases \f$x = \pm\infty\f$ or is a Nan or a denormal are undefined.
  //!     2. [The operation is performed conditionnaly](@ref conditional).
  //!     3. this option takes also properly care of the cases where
  //!        \f$x = \pm0, \pm\infty\f$ or is a Nan, where \f$m=x\f$ and \f$e=0\f$ and of the
  //!        denormal cases.
  //!
  //!   @note the exponent part is always taken from the `hi` part of the input.
  //!
  //!  @groupheader{External references}
  //!    *  [C++ standard reference](https://en.cppreference.com/w/cpp/numeric/math/frexp)
  //!
  //!  @groupheader{Example}
  //!  @godbolt{doc/core/frexp.cpp}
  //================================================================================================
  inline constexpr auto frexp = eve::functor<frexp_t>;
  //================================================================================================
  //! @}
  //================================================================================================

  namespace _
  {
    template<typename Z, eve::callable_options O>
    constexpr auto frexp_(POLYFLOAT_DELAY(), O const& o, Z const& z) noexcept
    {
      auto [h, n] = eve::frexp[o](get<0>(z));
      if constexpr (limbs_v<Z> == 2)
      {
        auto l = eve::ldexp[o](get<1>(z), -n);
        return kumi::tuple{Z(h, l), n};
      }
      else if constexpr (limbs_v<Z> == 3)
      {
        auto l = eve::ldexp[o](get<2>(z), -n);
        auto m = eve::ldexp[o](get<1>(z), -n);
        return kumi::tuple{Z(h, m, l), n};
      }
      else if constexpr (limbs_v<Z> == 4)
      {
        auto l1 = eve::ldexp[o](get<3>(z), -n);
        auto l = eve::ldexp[o](get<2>(z), -n);
        auto m = eve::ldexp[o](get<1>(z), -n);
        return kumi::tuple{Z(h, m, l, l1), n};
      }
    }
  }
}
