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
#include <polyfloat/module/core/minus.hpp>
#include <polyfloat/module/core/is_negative.hpp>

namespace plf
{
  template<typename Options> struct lentz_b_t : eve::strict_elementwise_callable<lentz_b_t, Options>
  {
    template<typename G, concepts::polyfloat_like T>
    POLYFLOAT_ABI constexpr auto operator()(G g, T e, std::size_t m) const noexcept
      -> eve::as_wide_as_t<T, decltype(get<0>(g()))>
    requires(eve::sized_product_type<decltype(g()), 2>)
    {
      return POLYFLOAT_CALL(g, e, m);
    }

    template<typename G, concepts::polyfloat_like T>
    POLYFLOAT_ABI constexpr auto operator()(G g, T e, std::size_t m) const noexcept
      -> eve::as_wide_as_t<T, decltype(g())>
    requires(!eve::product_type<decltype(g())>)
    {
      return POLYFLOAT_CALL(g, e, m);
    }

    POLYFLOAT_CALLABLE_OBJECT(lentz_b_t, lentz_b_);
  };

  //======================================================================================================================
  //! @defgroup plf_lentz_b plf::lentz_b
  //! @ingroup core
  //!   @brief Implement the Lentz scheme to evaluate a continued fraction with no leading term:
  //!          \f$\displaystyle \frac{a_0}{b_0+\frac{a_1}{b_1+\frac{a_2}{b_2+\cdots}}}\f$
  //! @{
  //!    @var lentz_b
  //!
  //!   **Defined in header**
  //!
  //!   @code
  //!   #include <eve/module/math.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Callable Signatures}
  //!
  //!
  //!   @code
  //!   namespace eve
  //!   {
  //!     template< typename Gen, polyfloat_like_t T> auto lentz_b(Gen g, const T& tol, size_t & max_terms) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!    * `g`   : generator function.
  //!    * `tol` : tolerance value. If negative the effective tolerance will be abs(tol)*eve::eps(as(< u_t>)
  //!               where u_t is the underlying floating type associated to the return type of the invocable g.
  //!    * `max_terms` : no more than max_terms calls to the generator will be made.
  //!
  //!   The generator type should be an invocable  which supports the following operations:
  //!   *  The call to g()  returns a floating  value or a pair (kumi::tuple) of such.
  //!      Each time this operator is called then the next pair of a and b values  has to be returned,
  //!      or, if result_type is not a pair type, then the next b value
  //!       has to be returned and all the a values are assumed to be equal to one.
  //!
  //!   * In all the continued fraction evaluation functions the  effective tol parameter
  //!     is the relative precision desired in the result,
  //!     The evaluation of the fraction will continue until the last term evaluated leaves
  //!     the relative error in the result less than tolerance or the max_terms iteration is reached.
  //!
  //!   **Return value**
  //!
  //!     The value of the continued fraction is returned.
  //!     \f$\displaystyle b_0+\frac{a_1}{b_1+\frac{a_2}{b_2+\frac{a_3}{b_3+\cdots\vphantom{\frac{1}{1}} }}}\f$
  //!
  //!     Note that the first a value (a0) generated is not used here.
  //!
  //!   @note the implementation is largely inspired by the boost/math/fraction one, with less requirements on the invocable.
  //!         Peculiarly lambda functions can be used.
  //!
  //!   @groupheader{Example}
  //!
  //!   @godbolt_todo{doc/math/lentz_b.cpp}
  //!
  //================================================================================================
  inline constexpr auto lentz_b = eve::functor<lentz_b_t>;
  //================================================================================================
  //! @}
  //================================================================================================

}

#include <polyfloat/details/lentz.hpp>
