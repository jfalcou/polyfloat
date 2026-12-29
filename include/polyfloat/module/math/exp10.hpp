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
#include <polyfloat/module/math/constants/log_10.hpp>
#include <polyfloat/types/narrow_enlarge.hpp>

namespace plf
{

  template<typename Options>
  struct exp10_t : plf::elementwise_callable<exp10_t, eve::exp10_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(exp10_t, exp10_);
  };
  //======================================================================================================================
  //! @defgroup plf_exp10 plf::exp10
  //! @ingroup math
  //! @brief return \f$10^x\f$.
  //! @{
  //!   @var exp10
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
  //!      template<concepts::polyfloat_like T> constexpr auto exp10(T x) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns \f$10^x\f$.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/exp10.cpp}
  //======================================================================================================================

  inline constexpr auto exp10 = eve::functor<exp10_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto exp10_(POLYFLOAT_DELAY(), O const&, T xx) noexcept
  {
    if constexpr (O::contains(eve::pedantic) && limbs_v<T> < plf::max_limbs_v)
    {
      return narrow(exp10(enlarge(xx)));
    }
    else
    {
      using u_t = eve::underlying_type_t<T>;
      auto out_of_range = plf::is_greater(plf::abs(xx), eve::maxlog10(eve::as<u_t>()));
      auto negative = plf::is_ltz(xx);
      xx = plf::if_else(out_of_range, plf::if_else(negative, plf::minf(eve::as(xx)), plf::inf(eve::as(xx))), xx);

      if constexpr (std::same_as<u_t, double> && (plf::limbs_v<T> >= 2) && (plf::limbs_v<T> <= 4))
      {
        auto nan = plf::is_nan(xx);
        auto x = plf::if_else(out_of_range || nan, zero, xx);
        auto k = eve::nearest(hi(x) * u_t(0x1.a934f0979a371p+1)); // x * log2(10)

        T r1;
        if constexpr (plf::limbs_v<T> == 2)
        {
          // log10(2) = c1 + c2 + c3 + c4 : c1..c3 have 42 bits, so k*ci is exact in a double
          constexpr double c1 = 0x1.34413509f78p-2;
          constexpr double c2 = 0x1.fef311f12bp-46;
          constexpr double c3 = 0x1.ac0b7c9178p-89;
          constexpr double c4 = 0x1.3569862a1e8fap-132;
          r1 = (((x - k * c1) - k * c2) - k * c3) - k * c4;
        }
        else
        {
          // log10(2) = c1 + c2 : c1 has 90 bits (dd, k*c1 is exact), c2 is the remainder
          constexpr auto c1 = plf::polyfloat<double, 2>(0x1.34413509f79ffp-2, -0x1.9dc1da9a00000p-59);
          if constexpr (plf::limbs_v<T> == 3)
          {
            constexpr auto c2 = plf::polyfloat<double, 2>(0x1.605be48bc1357p-92, -0x1.9e75785c196cfp-146);
            r1 = (x - k * c1) - k * c2;
          }
          else
          {
            constexpr auto c2 =
              plf::polyfloat<double, 3>(0x1.605be48bc1357p-92, -0x1.9e75785c196cfp-146, 0x1.2f37935be631ep-200);
            r1 = (x - k * c1) - k * c2;
          }
        }
        T r = r1 * plf::log_10(eve::as<T>()); // |r| <= ln2/2
        r = ldexp(_::exp_reduced(r), k);
        r = if_else(out_of_range, if_else(negative, eve::zero, plf::inf(eve::as<T>())), r);
        r = if_else(nan, xx, r);
        return r;
      }
      else if constexpr (std::same_as<u_t, float> && (plf::limbs_v<T> >= 2))
      {
        if constexpr (plf::limbs_v<T> == 4) return _::convd2f4(plf::exp10(_::convf4d2(xx)));
        else if constexpr (plf::limbs_v<T> == 3) return _::convd2f3(plf::exp10(_::convf3d2(xx)));
        else if constexpr (plf::limbs_v<T> == 2) return _::convd1f2(plf::exp10(_::convf2d1(xx)));
      }
    }
  }
}
//   template<typename T, eve::callable_options O> constexpr auto exp10_(POLYFLOAT_DELAY(), O const& o, T x) noexcept
//   {
//     using u_t = eve::underlying_type_t<T>;
//     auto xx = plf::if_else(x > eve::maxlog10(eve::as<u_t>()), inf(eve::as<T>()), x);
//     if constexpr (O::contains(eve::pedantic) && limbs_v<T> < plf::max_limbs_v)
//     {
//       return narrow(exp10(enlarge(xx)));
//     }
//     else
//     {
//       if constexpr (std::same_as<u_t, double>)
//       {
//         auto r = plf::exp[o](plf::log_10(eve::as(xx)) * xx);
//         return if_else(eve::is_flint(hi(xx)), nearest(r), r);
//       }
//       else if constexpr (std::same_as<u_t, float>)
//       {
//         if constexpr (plf::limbs_v<T> >= 4)      return _::convd2f4(plf::exp10(_::convf4d2(xx)));
//         else if constexpr (plf::limbs_v<T> == 3) return _::convd2f3(plf::exp10(_::convf3d2(xx)));
//         else if constexpr (plf::limbs_v<T> == 2) return _::convd1f2(plf::exp10(_::convf2d1(xx)));
//       }
//     }
//   }
//}
