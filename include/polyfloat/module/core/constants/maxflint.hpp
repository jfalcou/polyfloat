//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <eve/eve.hpp>
#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>

namespace plf
{
  template<typename Options>
  struct maxflint_t : plf::constant_callable<maxflint_t, eve::maxflint_t, Options, lower_option, upper_option>
  {
    template<typename T> POLYFLOAT_ABI static constexpr auto value(eve::as<T> const&, auto const&)
    {
      using u_t = plf::as_component_type_t<T>;
      constexpr int L = plf::limbs_v<T>;

      //       if constexpr (L == 1)
      //       {
      //         if constexpr (std::same_as<u_t, float>)       return T(0x1p24f);
      //         else if constexpr (std::same_as<u_t, double>) return T(0x1p53);
      //       }
      //       else
      if constexpr (L == 2)
      {
        if constexpr (std::same_as<u_t, float>) return T(0x1p49f, 0x1p24f);
        else if constexpr (std::same_as<u_t, double>) return T(0x1p107, 0x1p53);
      }
      else if constexpr (L == 3)
      {
        if constexpr (std::same_as<u_t, float>) return T(0x1p74f, 0x1p49f, 0x1p24f);
        else if constexpr (std::same_as<u_t, double>) return T(0x1p161, 0x1p107, 0x1p53);
      }
      else if constexpr (L == 4)
      {
        if constexpr (std::same_as<u_t, float>) return T(0x1p99f, 0x1p74f, 0x1p49f, 0x1p24f);
        else if constexpr (std::same_as<u_t, double>) return T(0x1p215, 0x1p161, 0x1p107, 0x1p53);
      }
      //     if constexpr (limbs_v<T> == 2) return T(ldexp(1.0, 106), ldexp(1.0, 53));
      //       else if constexpr (limbs_v<T> == 3) return T(ldexp(1.0, 159), ldexp(1.0, 106), ldexp(1.0, 53));
      //       else if constexpr (limbs_v<T> == 4) return T(ldexp(1.0, 212), ldexp(1.0, 159), ldexp(1.0, 106), ldexp(1.0, 53));
      //     }
    }

    template<concepts::polyfloat_like T> POLYFLOAT_ABI constexpr T operator()(as<T> const& v) const
    {
      return POLYFLOAT_CALL(v);
    }

    POLYFLOAT_CALLABLE_OBJECT(maxflint_t, maxflint_);
  };
  //======================================================================================================================
  //! @defgroup plf_maxflint plf::maxflint
  //! @ingroup constants
  //! @brief return the integer beyond which not every integer is representable in the type.
  //! @{
  //!   @var maxflint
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
  //!      template<concepts::polyfloat_like T> constexpr auto maxflint(eve::as<T> z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: [Type wrapper](@ref eve::as) of the type of the constant.
  //!
  //!   **Return value**
  //!
  //!     Returns the maximal representable flint value.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/core/maxflint.cpp}
  //======================================================================================================================

  inline constexpr auto maxflint = eve::functor<maxflint_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}
