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
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <type_traits>

namespace plf
{

  template<typename Options> struct ldexp_t : plf::callable<ldexp_t, eve::ldexp_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z1, eve::integral_value N>
    POLYFLOAT_ABI constexpr Z1 operator()(Z1 z1, N n) const noexcept
    {
      using r_t = eve::element_type_t<decltype(hi(Z1()))>;
      return POLYFLOAT_CALL(z1, eve::convert(n, eve::as<r_t>()));
    }

    template<concepts::polyfloat_like Z, eve::floating_value N>
    POLYFLOAT_ABI constexpr Z operator()(Z z, N n) const noexcept
    {
      using r_t = eve::element_type_t<as_component_type_t<Z>>;
      return POLYFLOAT_CALL(z, plf::convert(n, eve::as<r_t>()));
    }

    POLYFLOAT_CALLABLE_OBJECT(ldexp_t, ldexp_);
  };

  //======================================================================================================================
  //! @defgroup plf_ldexp plf::ldexp
  //! @ingroup core
  //! @brief computes \f$\textstyle x 2^n\f$.
  //! @{
  //!   @var ldexp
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
  //!      constexpr auto ldexp(floating_value auto x, integral_value N)                           noexcept; // 1
  //!
  //!      // Lanes masking
  //!      constexpr auto ldexp[conditional_expr auto c](floating_value auto x), integral_value N) noexcept; // 2
  //!      constexpr auto ldexp[logical_value auto m](floating_value auto x, integral_value N)     noexcept; // 2
  //!
  //!      // Semantic options
  //!      constexpr auto ldexp[pedantic](floating_value auto x, integral_value N)                   noexcept; // 3
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `x`: [value](@ref eve::value).
  //!     * `c`: [Conditional expression](@ref eve::conditional_expr) masking the operation.
  //!     * `n`: [integral value argument](@ref eve::integral_value).
  //!     * `m`: [Logical value](@ref eve::logical_value) masking the operation.
  //!
  //!    **Return value**
  //!
  //!     1. The value of \f$\textstyle x 2^n\f$ is returned.
  //!     2. [The operation is performed conditionnaly](@ref conditional).
  //!     3. Takes extra care to handling limit values.
  //!         * If `x` is \f$\pm0\f$, it is returned, unmodified.
  //!         * If `x` is \f$\pm\infty\f$, it is returned, unmodified.
  //!         * If `n` is 0, then `x` is returned, unmodified.
  //!         * If `x` is NaN, NaN is returned.
  //!
  //!  @groupheader{External references}
  //!   *  [C++ standard reference](https://en.cppreference.com/w/cpp/numeric/math/ldexp)
  //!
  //!  @groupheader{Example}
  //!  @godbolt{doc/core/ldexp.cpp}
  //================================================================================================

  inline constexpr auto ldexp = eve::functor<ldexp_t>;
  //================================================================================================
  //! @}
  //================================================================================================
}

namespace plf::_
{
  template<typename Z, typename N, eve::callable_options O>
  constexpr auto ldexp_(POLYFLOAT_DELAY(), O const& o, Z const& z, N const& n) noexcept
  {
    if constexpr (limbs_v<Z> == 2)
    {
      auto [zh, zl] = z;
      auto h = eve::ldexp[o](zh, n);
      auto l = eve::ldexp[o](zl, n);
      auto r = plf::poly<decltype(h)>(h, l);
      if (!eve::all(is_normalized(r)))
      {
        std::cout << "r " << std::hexfloat << plf::showlimbs << r << std::endl;
        exit(1);
      }
      EVE_ASSERT(eve::all(is_normalized(r)), "output of ldexp is not normalized");
      return r;
    }
    else if constexpr (limbs_v<Z> == 3)
    {
      auto [zh, zm, zl] = z;
      auto h = eve::ldexp[o](zh, n);
      auto m = eve::ldexp[o](zm, n);
      auto l = eve::ldexp[o](zl, n);
      auto r = plf::poly<decltype(h)>(h, m, l);
      EVE_ASSERT(eve::all(is_normalized(r)), "output of ldexp is not normalized");
      return r;
    }
    else if constexpr (limbs_v<Z> == 4)
    {
      auto [zh, zm, zl, zl1] = z;
      auto h = eve::ldexp[o](zh, n);
      auto m = eve::ldexp[o](zm, n);
      auto l = eve::ldexp[o](zl, n);
      auto l1 = eve::ldexp[o](zl1, n);
      auto r = plf::poly<decltype(h)>(h, m, l, l1);
      EVE_ASSERT(eve::all(is_normalized(r)), "output of ldexp is not normalized");
      return r;
    }
  }

};
