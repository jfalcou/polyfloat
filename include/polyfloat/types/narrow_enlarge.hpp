//======================================================================================================================
/*
 POLYFLOAT - Extended precision floating points
 Copyright : POLYFLOAT Contributors & Maintainers
 SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#pragma once

#include <eve/eve.hpp>
#include <polyfloat/types/helpers.hpp>
#include <polyfloat/types/concepts.hpp>
#include <polyfloat/details/decorators.hpp>
#include <polyfloat/types/double_real.hpp>
#include <polyfloat/types/triple_real.hpp>
#include <eve/as.hpp>

namespace plf
{

  //====================================================================================================================
  //! @brief Compute the polyfloat_like value with one limb less
  //!
  //! @param x  polyfloat value to be narrowed.
  //====================================================================================================================

  template<concepts::polyfloat U> auto narrow(U x) noexcept
  {
    if constexpr (plf::limbs_v<U> == 3) return plf::double_real_t<plf::as_component_type_t<U>>(get<0>(x), get<1>(x));
    else return hi(x);
  }

  //====================================================================================================================
  //! @brief Compute the polyfloat_like value with one limb more put to 0. Requires that the template param has
  //! at least one limb less than max_limbs_v or the value is returned unchanged
  //!
  //! @tparam U polyfloat value to be enlarged.
  //====================================================================================================================
  template<concepts::polyfloat_like U> auto enlarge(U x) noexcept
  {
    if constexpr (plf::limbs_v<U> == max_limbs_v) return x;
    else if constexpr (plf::limbs_v<U> == 2)
      return plf::triple_real_t<plf::as_component_type_t<U>>(get<0>(x), get<1>(x), plf::zero(eve::as(hi(x))));
    else return plf::double_real_t<plf::as_component_type_t<U>>(hi(x), plf::zero(eve::as(hi(x))));
  }

}
