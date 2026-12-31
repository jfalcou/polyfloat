//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <polyfloat/details/callable.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/types/traits.hpp>
#include <type_traits>
#include <polyfloat/module/math/exp.hpp>
#include <polyfloat/details/hz_device.hpp>

namespace plf
{

  template<typename Options>
  struct cosh_t : plf::elementwise_callable<cosh_t, eve::cosh_t, Options, raw_option, pedantic_option>
  {
    template<concepts::polyfloat_like Z> POLYFLOAT_ABI constexpr Z operator()(Z z) const noexcept
    {
      return POLYFLOAT_CALL(z);
    }

    POLYFLOAT_CALLABLE_OBJECT(cosh_t, cosh_);
  };
  //======================================================================================================================
  //! @defgroup plf_cosh cosh
  //! @ingroup plf_math
  //! @brief return the hyperbolic cosine value.
  //! @{
  //!   @var cosh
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
  //!      template<concepts::polyfloat_like T> constexpr auto cosh(T z) noexcept;
  //!   }
  //!   @endcode
  //!
  //!   **Parameters**
  //!
  //!     * `z`: Value to process.
  //!
  //!   **Return value**
  //!
  //!     Returns the hyperbolicosine of z.
  //!
  //!  @groupheader{Example}
  //!
  //!  @godbolt{doc/math/cosh.cpp,snippet}
  //======================================================================================================================

  inline constexpr auto cosh = eve::functor<cosh_t>;
  //======================================================================================================================
  //! @}
  //======================================================================================================================
}

namespace plf::_
{

  template<typename T, eve::callable_options O> constexpr auto cosh_(POLYFLOAT_DELAY(), O const& o, T xx) noexcept
  {
    using u_t = eve::underlying_type_t<T>;
    if constexpr (O::contains(eve::pedantic) && limbs_v<T> < plf::max_limbs_v)
    {
      return narrow(cosh(enlarge(xx)));
    }
    else if constexpr (std::same_as<u_t, double>)
    {
      using u_t = eve::underlying_type_t<T>;
      constexpr int P = plf::limbs_v<T> * (eve::nbmantissabits(eve::as<u_t>()) + 1);
      u_t const small_thr = eve::ldexp(u_t(1), -(P / 4));
      u_t const large_thr = u_t(0.34657359027997264 * (P + 2));
      u_t const maxlg = plf::maxlog(eve::as<u_t>());
      u_t const maxcosh = maxlg + eve::log_2(eve::as<u_t>()); // cosh overflows beyond

      auto nan = plf::is_nan(xx);
      auto ax = plf::abs(xx);
      auto h = hi(ax);
      auto ovf = eve::logical_andnot(h > maxcosh, nan); // includes +-inf
      ax = plf::if_else(ovf || nan, T(1), ax);          // keep dead lanes harmless

      auto small_f = [](auto x) { return inc(plf::sqr(x) * u_t(0.5)); }; // 1 + x^2/2
      auto medium_f = [](auto x) {
        T y = plf::exp(x);
        return (y + plf::rec(y)) * u_t(0.5);
      };
      auto large_f = [](auto x) { return plf::exp(x) * u_t(0.5); };
      auto huge_f = [](auto x) {
        T y = plf::exp(x * u_t(0.5));
        return (y * u_t(0.5)) * y;
      };

      T r = plf::nan(eve::as<T>());
      auto notdone = eve::true_(eve::as(h));
      notdone = plf::next_interval(small_f, notdone, h < small_thr, r, ax);
      notdone = plf::next_interval(medium_f, notdone, h < large_thr, r, ax);
      notdone = plf::next_interval(large_f, notdone, h < maxlg, r, ax);
      plf::last_interval(huge_f, notdone, r, ax);

      r = plf::if_else(ovf, plf::inf(eve::as<T>()), r);
      r = plf::if_else(nan, xx, r);
      return r;

      //  auto inf = is_not_finite(a0);
      //       T ovflimitmln2 = maxlog(as(a0)) - log_2(as(a0));
      //       auto aa0 = plf::abs(a0);
      //       auto x = plf::if_else(inf, zero, aa0);
      //       auto t = plf::exp[o](x);
      //       auto invt = if_else(x > 22, eve::zero, plf::rec[pedantic](t));
      //       auto c = plf::average(t, invt);
      //       auto test = (x < ovflimitmln2) || inf;
      //       if (eve::all(test)) return if_else(inf, aa0, c);
      //       auto w = plf::exp[o](x * half(eve::as<T>()));
      //       t = eve::half(eve::as<u_t>()) * w;
      //       t *= w;
      //       c = if_else(test, c, t);
      //       return if_else(inf, aa0, c);
    }
    else if constexpr (std::same_as<u_t, float>)
    {
      if constexpr (plf::limbs_v<T> == 4) return _::convd2f4(plf::cosh[o](_::convf4d2(xx)));
      else if constexpr (plf::limbs_v<T> == 3) return _::convd2f3(plf::cosh[o](_::convf3d2(xx)));
      else if constexpr (plf::limbs_v<T> == 2) return _::convd1f2(plf::cosh[o](_::convf2d1(xx)));
    }
  }
}
