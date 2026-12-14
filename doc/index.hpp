#error This file is for documentation only - DO NOT INCLUDE
//! \mainpage SIMD-Aware Extended Precision Floating-Point
//!
//! **POLYFLOAT** is a C++20 library of floating-point expansions. An expansion is the unevaluated
//! sum of two or three parts, or limbs, of a base type, `float` or `double`. It has two or
//! three times the @ref implementation_precisions "mantissa bits" of its base type, within the same
//! exponent range.
//! About two hundred functions of [EVE](https://jfalcou.github.io/eve/) apply to these values,
//! the arithmetic and the elementary functions, and every function accepts a scalar and a SIMD
//! register alike.
//!
//! @warning The library is a work in progress: the special functions are not implemented yet.
//!
//! # Features
//!
//! ## Precision
//!
//! A plf::polyfloat value keeps digits that its base type rounds away. plf::poly builds one from
//! two or three numbers, and plf::from_string from a string. The functions have the names of their EVE
//! counterparts, in namespace `plf`.
//!
//! @godbolt{doc/core/tut_polyfloat_basics.cpp}
//!
//! ## Mixed limb counts
//!
//! An operation accepts a `float` or a `double` and polyfloat values of different limbs counts over
//! the same base type. The result has the largest limbs count of its operands, the missing parts
//! being zero.
//!
//! @godbolt{doc/core/tut_polyfloat_mixed.cpp}
//!
//! ## SIMD registers
//!
//! A function takes one value or an `eve::wide` of values under the same name.
//!
//! @godbolt{doc/core/tut_simd_wide_plf.cpp}
//!
//! ## Options
//!
//! An option is given between brackets, `plf::sqrt[plf::pedantic](x)`. The options of
//! [EVE](https://jfalcou.github.io/eve/), such as eve::pedantic and eve::raw, keep their names in
//! the namespace `plf` and the meaning the reference of EVE gives them. Most functions behave the
//! same with eve::raw or eve::pedantic and without them, and the reference entry of a function
//! describes an option only when it changes its result.
//!
//! ## Half-turns
//!
//! With the option `plf::radpi`, `plf::cos[plf::radpi](x)`, the functions on angles read and return
//! an angle as a multiple of \f$\pi\f$ instead of radians. A small integer is exact in a polyfloat value, while \f$\pi\f$ is
//! not.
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
//! The representation and the algorithms come from the floating-point expansions of
//! the @ref biblio "QD library" of Hida, Li, and Bailey, of Joldes, Marty, Muller, and Popescu,
//! and of Zhang and Aiken, and the error-free transformations from the Handbook of Floating-Point
//! Arithmetic and from Graillat and Muller.
//!
//! # License
//!
//! **POLYFLOAT** is distributed under the @ref licence "Boost Software License 1.0".
