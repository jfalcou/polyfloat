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
#include <polyfloat/module/math/atan2.hpp>

namespace plf
{

  template<typename Options>
  struct erf_t : plf::elementwise_callable<erf_t, eve::erf_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(erf_t, erf_);
  };
  //======================================================================================================================
  //! @defgroup plf_erf plf::erf
  //! @ingroup special
  //!   @var erf
  //!   @brief `elementwise_callable` object computing the error function: \f$ \displaystyle
  //!   \mbox{erf}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <eve/module/special.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Callable Signatures}
  //!
  //!   @code
  //!   namespace eve
  //!   {
  //!      // Regular overload
  //!      constexpr auto erf(floating_value auto x)                          noexcept; // 1
  //!
  //!      // Lanes masking
  //!      // Lanes masking
  //!      constexpr auto erf[raw](floating_value auto x)                     noexcept; // 2
  //!      constexpr auto erf[fast](floating_value auto x)                    noexcept; // 2
  //!      constexpr auto erf[conditional_expr auto c](floating_value auto x) noexcept; // 3
  //!      constexpr auto erf[logical_value auto m](floating_value auto x)    noexcept; // 3
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `x`: [floating value](@ref eve::value).
  //!     * `c`: [Conditional expression](@ref eve::conditional_expr) masking the operation.
  //!     * `m`: [Logical value](@ref eve::logical_value) masking the operation.
  //!
  //!    **Return value**
  //!
  //!     1. The value of the error function is returned: \f$ \displaystyle
  //!        \mbox{erf}(x)=\frac{2}{\sqrt\pi}\int_0^{x} e^{-t^2}\mbox{d}t\f$.
  //!        In particular:
  //!          * If the argument is \f$\pm0\f$, \f$\pm0\f$ is returned.
  //!          * If the argument is \f$\pm\infty\f$, \f$\pm1\f$ is returned.
  //!          * If the argument is Nan, nan returned.
  //!     2. faster computations at accuracy price, based on `atanh(erf(x))` expansion.
  //!     3. [The operation is performed conditionally](@ref conditional).
  //!
  //!  @groupheader{External references}
  //!   *  [C++ standard reference: erf](https://en.cppreference.com/w/cpp/numeric/math/erf)
  //!   *  [Wolfram MathWorld: Erf](https://mathworld.wolfram.com/Erf.html)
  //!   *  [DLMF: Error Functions](https://dlmf.nist.gov/7.2#i)
  //!   *  [Wikipedia: Error Function](https://en.wikipedia.org/wiki/Error_function)
  //!
  //!   @groupheader{Example}
  //!   @godbolt{doc/special/erf.cpp}
  //================================================================================================
  inline constexpr auto erf = functor<erf_t>;
  //================================================================================================
  //! @}
  //================================================================================================
}

namespace plf::_
{
  template<typename T, eve::callable_options O> constexpr auto erf_(POLYFLOAT_DELAY(), O const& o, T a0) noexcept
  {
    using elt_t = element_type_t<T>;
    if constexpr (O::contains(raw))
    {
      return eve::tanh[o](a0 * elt_t(1.282549830161864));
    }
    else if constexpr (O::contains(fast))
    {
      return tanh[o](elt_t(1.128379167095513) * eve::fam(a0, a0, elt_t(9.107984824505425e-02) * sqr(a0)));
    }
    else
    {
    }
  }

}
