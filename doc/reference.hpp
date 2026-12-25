//======================================================================================================================
/*
  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
  SPDX-License-Identifier: BSL-1.0
*/
//======================================================================================================================

//! @defgroup plf_types Types
//! @brief Floating-point expansions of two and three limbs over `float` and `double`

//! @defgroup plf_traits Traits
//! @brief Traits of the **POLYFLOAT** types, and base classes of the callable objects

//! @defgroup plf_functions Functions
//! @brief Functions on the **POLYFLOAT** types and on their SIMD registers

//! @defgroup plf_core Core functions
//! @ingroup plf_functions
//! @brief Arithmetic, rounding, comparison, and classification of **POLYFLOAT** values
//!
//! The core functions involve only arithmetic computations. plf::sqrt and plf::rsqrt are computed using Newton-Raphson
//! iterations.
//!
//! @note One-argument predicates, except plf::is_even, plf::is_odd, and plf::is_flint, only test the high part, and are
//! faster than two-argument predicates.

//! @defgroup plf_math Elementary functions
//! @ingroup plf_functions
//! @brief Exponentials, logarithms, powers, and the circular and hyperbolic functions and their inverses

//! @defgroup plf_special Special functions
//! @ingroup plf_functions
//! @brief The error function and its complement

//! @defgroup plf_core_accuracy Error-free transformations
//! @ingroup plf_functions
//! @brief Arithmetic operations that also return their rounding error, and value splitting
//!
//! Each function returns a pair or a triple: the rounded result of the operation, then its corrections. The exact sum of
//! the rounded result and its corrections is the exact result. For a function whose name ends in `_approx`, this sum is
//! only more accurate than the rounded result. These functions and plf::fma implement **POLYFLOAT** arithmetic.

//! @defgroup plf_polynomials Polynomial evaluation
//! @ingroup plf_functions
//! @brief Evaluation and interpolation of polynomials with **POLYFLOAT** coefficients

//! @defgroup plf_constants Constants
//! @brief Constants of every **POLYFLOAT** type, from the limits of the representation to the mathematical constants

//! @defgroup plf_configuration Configuration
//! @brief Values that describe the library build

//! @defgroup plf_version version
//! @ingroup plf_configuration
//! @brief The library's major and minor version numbers

//! @defgroup plf_codename codename
//! @ingroup plf_configuration
//! @brief The library release name
