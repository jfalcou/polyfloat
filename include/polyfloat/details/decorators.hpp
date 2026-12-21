//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once
#include <eve/module/math/decorator/math.hpp>

namespace plf
{
  using eve::as;

  //putting eve decorators in plf namespace

  using eve::almost_option;
  using eve::associated_option;
  using eve::compensated_option;
  using eve::condon_shortley_option;
  using eve::cylindrical_option;
  using eve::definitely_option;
  using eve::downward_option;
  using eve::eccentric_option;
  using eve::kahan_option;
  using eve::kind_1_option;
  using eve::kind_2_option;
  using eve::left_option;
  using eve::lower_option;
  using eve::modular_option;
  using eve::numeric_option;
  using eve::p_kind_option;
  using eve::pedantic_option;
  using eve::promote_option;
  using eve::q_kind_option;
  using eve::raw_option;
  using eve::right_option;
  using eve::saturated_option;
  using eve::spherical_option;
  using eve::strict_option;
  using eve::successor_option;
  using eve::threshold_option;
  using eve::to_nearest_option;
  using eve::toward_zero_option;
  using eve::unbiased_option;
  using eve::upper_option;
  using eve::upward_option;

  using eve::rad_option;
  using eve::radpi_option;

  using eve::almost;
  using eve::associated;
  using eve::compensated;
  using eve::condon_shortley;
  using eve::cylindrical;
  using eve::definitely;
  using eve::downward;
  using eve::eccentric;
  using eve::kahan;
  using eve::kind_1;
  using eve::kind_2;
  using eve::left;
  using eve::lower;
  using eve::modular;
  using eve::numeric;
  using eve::p_kind;
  using eve::pedantic;
  using eve::promote;
  using eve::q_kind;
  using eve::raw;
  using eve::right;
  using eve::saturated;
  using eve::spherical;
  using eve::strict;
  using eve::successor;
  using eve::threshold;
  using eve::to_nearest;
  using eve::toward_zero;
  using eve::unbiased;
  using eve::upper;
  using eve::upward;

  using eve::big;
  using eve::full_circle;
  using eve::half_circle;
  using eve::medium;
  using eve::quarter_circle;
  using eve::rad;
  using eve::radpi;

  namespace _
  {
    struct separator_mode
    {
    };
  }

  //====================================================================================================================
  //! @defgroup plf_separator plf::separator
  //! @ingroup core
  //! @brief Option of plf::from_string that names the character allowed between two digits, `'` by default and
  //! `'\0'` for none.
  //! @{
  //!   @var separator
  //!   @hideinitializer
  //!
  //!   The option takes a `char`, as in `plf::from_string[plf::separator = ' '](target, s)`.
  //!
  //!   @groupheader{Header file}
  //!
  //!   @code
  //!   #include <polyfloat/polyfloat.hpp>
  //!   @endcode
  //!
  //!   @groupheader{Example}
  //!
  //!   @godbolt{doc/core/from_string.cpp}
  //====================================================================================================================
  inline constexpr auto separator = rbr::keyword(_::separator_mode{}, rbr::only<char>);
  //====================================================================================================================
  //! @}
  //====================================================================================================================

  struct separator_option
  {
    constexpr auto process(auto const& base, eve::exactly<separator> auto const& o) const
    {
      auto news = rbr::merge(eve::options{o}, base);
      return eve::options<decltype(news)>{news};
    }

    constexpr auto default_to(auto const& base) const { return base; }
  };
}
