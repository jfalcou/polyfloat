//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================
//! @mainpage Introduction
//!
//! **POLYFLOAT** is a C++20 library of floating-point expansions. An expansion is the unevaluated sum of two or three
//! parts of one base type, `float` or `double`. A part is also called a limb. An expansion has two or three times the
//! @ref implementation_precisions "mantissa bits" of its base type, and the same exponent range. About two hundred
//! arithmetic and elementary functions apply to expansions, and each one accepts a scalar or a SIMD register.
//!
//! @warning The library is a work in progress, and plf::erf and plf::erfc are the only special functions implemented so
//! far.
//!
//! # Features
//!
//! - **Precision**: `plf::polyfloat<T, N>` has `N` times the @ref implementation_precisions "precision" of `T`, from 48
//!   bits for two `float` to 159 bits for three `double`.
//! - **Functions**: the arithmetic and elementary functions have the names of their
//!   [EVE](https://jfalcou.github.io/eve/) counterparts, in the namespace `plf`.
//! - **SIMD registers**: a function accepts an `eve::wide` where it accepts a scalar.
//! - **Mixed limb counts**: an operation on operands of different limb counts returns a value of the largest one, and
//!   the missing parts are zero.
//! - **Construction**: plf::poly builds a value from the sum of two or three numbers, and plf::from_string from a
//!   string.
//! - **Constants**: plf::pi and the other mathematical constants are given at the precision of each type.
//! - **Options**: an option between brackets, as in `plf::cos[plf::radpi](x)`, selects another behavior of a function:
//!   - [pedantic](@ref eve::pedantic) and [raw](@ref eve::raw): EVE options, which leave the result of most functions
//!     unchanged.
//!   - `plf::radpi`: angles in multiples of \f$\pi\f$ instead of radians.
//! - **Concepts**: plf::concepts::real, plf::concepts::polyfloat, and plf::concepts::polyfloat_like constrain a
//!   template to the base types, the expansions, or both.
//! - **Single include**: the header `<polyfloat/polyfloat.hpp>` declares the whole library, and the CMake target
//!   `polyfloat::polyfloat` sets the include path, the C++20 standard, and the EVE dependency.
//! - **Version**: plf::version gives the major and minor version numbers, and plf::codename the release name.
//!
//! # Example
//!
//! The operators `+` and `*` accept a `double` and values of two and three parts together:
//!
//! @godbolt{doc/core/tut_polyfloat_mixed.cpp,snippet}
//!
//! # Installation
//!
//! With [CPM.cmake](https://github.com/cpm-cmake/CPM.cmake):
//!
//! @code{.cmake}
//! CPMAddPackage(NAME polyfloat GIT_REPOSITORY "https://github.com/jfalcou/polyfloat.git" GIT_TAG main)
//! add_executable(my_app main.cpp)
//! target_link_libraries(my_app PRIVATE polyfloat::polyfloat)
//! @endcode
//!
//! **POLYFLOAT** can also be fetched by @ref setup-fetchcontent "FetchContent" or @ref setup-git-clone "cloned with Git".
//!
//! # Supported Compilers
//!
//! **POLYFLOAT** compiles as C++20 with one of these compilers:
//!
//! | Compiler | Minimum version |
//! |---|---|
//! | GCC | 13 |
//! | Clang | 16 |
//! | Apple Clang | macOS 15 default |
//!
//! # Documentation
//!
//! Every **POLYFLOAT** entity is in the namespace @ref plf.
//!
//! # Building and Testing
//!
//! @code{.sh}
//! cmake --preset gcc
//! cmake --build --preset gcc
//! ctest --preset gcc
//! @endcode
//!
//! The build takes @ref testing-options "CMake options", such as `POLYFLOAT_ENABLE_SANITIZERS`.
//!
//! # Contributing
//!
//! Bug reports and feature requests are filed as [issues](https://github.com/jfalcou/polyfloat/issues).
//! Changes are submitted as pull requests, under the rules of the [contribution guide](@ref contributing).
//!
//! # License
//!
//! **POLYFLOAT** is distributed under the [Boost Software License,
//! Version 1.0](https://opensource.org/licenses/BSL-1.0):
//!
//! ```text
//! Boost Software License - Version 1.0 - August 17th, 2003
//!
//! Copyright : POLYFLOAT Project Contributors
//!
//! Permission is hereby granted, free of charge, to any person or organization obtaining a copy of
//! the software and accompanying documentation covered by this license (the "Software") to use,
//! reproduce, display, distribute, execute, and transmit the Software, and to prepare derivative
//! works of the Software, and to permit third-parties to whom the Software is furnished to do so,
//! all subject to the following:
//!
//! The copyright notices in the Software and this entire statement, including the above license
//! grant, this restriction and the following disclaimer, must be included in all copies of the
//! Software, in whole or in part, and all derivative works of the Software, unless such copies or
//! derivative works are solely in the form of machine-executable object code generated by a source
//! language processor.
//!
//! THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING
//! BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE, TITLE
//! AND NON-INFRINGEMENT. IN NO EVENT SHALL THE COPYRIGHT HOLDERS OR ANYONE DISTRIBUTING THE
//! SOFTWARE BE LIABLE FOR ANY DAMAGES OR OTHER LIABILITY, WHETHER IN CONTRACT, TORT OR OTHERWISE,
//! ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
//! SOFTWARE.
//! ```
