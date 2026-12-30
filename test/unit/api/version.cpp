//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
#include <polyfloat/polyfloat.hpp>
#include <test.hpp>
#include <string_view>

TTS_CASE("plf::version_type compares the major numbers, then the minor numbers")
{
  TTS_CONSTEXPR_EXPECT((plf::version_type{2, 9} < plf::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT((plf::version_type{3, 0} < plf::version_type{3, 1}));
  TTS_CONSTEXPR_EXPECT((plf::version_type{3, 1} > plf::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT((plf::version_type{3, 0} == plf::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT((plf::version_type{3, 0} != plf::version_type{3, 1}));
  TTS_CONSTEXPR_EXPECT((plf::version_type{3, 0} <= plf::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT((plf::version_type{3, 0} >= plf::version_type{3, 0}));
  TTS_CONSTEXPR_EXPECT_NOT((plf::version_type{3, 0} < plf::version_type{2, 9}));
  TTS_CONSTEXPR_EXPECT_NOT((plf::version_type{3, 0} >= plf::version_type{3, 1}));
};

TTS_CASE("plf::version equals 0.1")
{
  TTS_CONSTEXPR_EXPECT((plf::version == plf::version_type{0, 1}));
};

TTS_CASE("plf::codename is empty before the first release")
{
  TTS_CONSTEXPR_EXPECT((std::string_view(plf::codename) == ""));
};
