#error This file is for documentation only - DO NOT INCLUDE
//! \mainpage SIMD-Aware Extended Precision Floating-Point
//!
//! **POLYFLOAT** is a C++20 library of floating-point expansions. An expansion is the unevaluated
//! sum of two or three parts, or limbs, of a base type, `float` or `double`. It has two or
//! three times the @ref implementation_precisions "mantissa bits" of its base type, within the same
//! exponent range.
//! About two hundred functions apply to expansions, from the arithmetic to the elementary
//! functions, and each one accepts a scalar or a SIMD register.
//!
//! @warning The library is a work in progress: plf::erf and plf::erfc are its only special
//! functions.
//!
//! # Features
//!
//! ## Precision
//!
//! A plf::polyfloat value keeps digits that its base type rounds away. plf::poly builds one from
//! two or three numbers, and plf::from_string from a string. The functions have the names of their
//! [EVE](https://jfalcou.github.io/eve/) counterparts, in namespace `plf`.
//!
//! @godbolt{doc/core/tut_polyfloat_basics.cpp}
//!
//! ## Mixed limbs count
//!
//! An operation accepts a `float` or a `double` and polyfloat values of different limbs counts over
//! the same base type. The result has the largest limbs count of the operands, and the parts that an
//! operand lacks are taken as zero.
//!
//! @godbolt{doc/core/tut_polyfloat_mixed.cpp}
//!
//! ## SIMD registers
//!
//! The same functions apply to an `eve::wide` of values.
//!
//! @godbolt{doc/core/tut_simd_wide_plf.cpp}
//!
//! ## Options
//!
//! An option is given between brackets, as in `plf::sqrt[plf::pedantic](x)`. The options of EVE,
//! such as eve::pedantic and eve::raw, have the same names in namespace `plf`. Most functions give
//! the same result with these two options and without them.
//!
//! ## Half-turns
//!
//! With the option `plf::radpi`, as in `plf::cos[plf::radpi](x)`, the functions on angles read and
//! return multiples of \f$\pi\f$ instead of radians. Half a turn is then 1, which is exact,
//! instead of \f$\pi\f$, which is rounded.
//!
//! # Types
//!
//! A value of type `plf::polyfloat<T, N>` has `N` parts of the base type `T`. `N` is its limbs
//! count, 2 or 3, and `T` is `float` or `double`.
//!
//! @warning A register of polyfloat values is `eve::wide<plf::polyfloat<T, N>>`. The type
//! `plf::polyfloat<eve::wide<T>, N>` does not compile.
//!
//! Three concepts classify the operands:
//!
//! - plf::concepts::real holds for the integers, `float`, `double`, and the registers of `float`
//!   and `double`.
//! - plf::concepts::polyfloat holds for the polyfloat types and their registers.
//! - plf::concepts::polyfloat_like holds for all of them.
//!
//! # References
//!
//! The representation and the algorithms come from these @ref biblio "works":
//!
//! - the QD library of Hida, Li, and Bailey,
//! - the arithmetic of Joldes, Marty, Muller, and Popescu on expansions of any length,
//! - the branch-free arithmetic of Zhang and Aiken,
//! - the error-free transformations of the Handbook of Floating-Point Arithmetic,
//! - the algorithms of Graillat and Muller for the correctly rounded sum of three numbers.
//!
//! # License
//!
//! **POLYFLOAT** is distributed under the @ref licence "Boost Software License 1.0".
