#error This file is for documentation only - DO NOT INCLUDE
//! @page tutorial-api Basic API
//!
//! @tableofcontents
//!
//! The header `polyfloat/polyfloat.hpp` declares the @ref tutorial-basics "types" and the
//! functions of **POLYFLOAT**. It includes EVE, so `eve::as`, `eve::eps`, and the other names of
//! EVE need no header of their own.
//!
//! `eve::as<U>()` is an empty object that names a type `U`. The functions that return a value of a
//! requested type take this object as an argument.
//!
//! # Construction
//!
//! ## Normalized values
//!
//! plf::poly builds a value from the sum of two or three numbers, with as many parts as numbers, as
//! in `plf::poly(1.0, 1e-20)`. The value is always @ref tutorial-normalization "normalized".
//!
//! The base type is `float` if one of the numbers is a `float` and none is a `double`, and `double`
//! otherwise. `plf::poly<float>(x, y)` selects `float`.
//!
//! ## Constructors
//!
//! The constructors of plf::polyfloat take their arguments as the parts of the value, the high part
//! first, and never @ref tutorial-normalization "normalize" them. Build a value with plf::poly
//! instead.
//!
//! plf::is_normalized tests whether a value is normalized, and plf::showlimbs makes the stream print
//! the parts:
//!
//! @godbolt{doc/core/tut_polyfloat_normalization.cpp}
//!
//! @warning The functions of **POLYFLOAT** return wrong results without any diagnostic on a value
//! that is not normalized. A constructor can build such a value, and so can a write through
//! plf::get, as `get<1>(v) = 0.5` does when the high part of `v` is 1.
//!
//! ## Strings
//!
//! plf::from_string reads a decimal or hexadecimal number to the precision of the type that its
//! first argument names, as in `plf::from_string(eve::as<plf::polyfloat<double, 2>>(), "0.1")`.
//!
//! - The strings `"inf"`, `"infinity"`, and `"nan"` are read as well, with an optional sign. A
//!   number past the largest finite value is read as an infinity.
//! - A malformed string gives a NaN. A space before or after the number makes the string malformed.
//! - With the option plf::pedantic, as in `plf::from_string[plf::pedantic](eve::as<U>(), s)`, the
//!   result is a [`std::optional`](https://en.cppreference.com/w/cpp/utility/optional), which is
//!   empty for a malformed string.
//! - The digit separator `'` of C++ is accepted between two digits, as in `3'125.256'966`. The
//!   option plf::separator sets another one, as in `plf::from_string[plf::separator = ' ']`, or none
//!   with the value `'\0'`.
//!
//! ## Precision of the inputs
//!
//! Printed at 33 digits, the value built for 0.1 in `plf::polyfloat<double, 2>` is:
//!
//! - 0.100000001490116119384765625 from the `float`, by `plf::poly(0.1f, 0.0)`,
//! - 0.100000000000000005551115123125783 from the `double`, by `plf::poly(0.1, 0.0)`,
//! - 0.0999999999999999999999999999999997 from the string `"0.1"`, by plf::from_string.
//!
//! @warning Do not mix `float` and `double`. A `float` converts exactly to `double`, rounding
//! error included, and a `double` is rounded when converted to `float`. plf::convert changes the
//! base type of a value, part by part, and normalizes the result.
//!
//! # Printing
//!
//! ## Stream settings
//!
//! A value prints as one number, the exact sum of its parts rounded to the requested digits. The
//! rounding is to nearest, ties to even. The settings of the stream apply as they do to a `double`:
//!
//! - `std::setprecision(n)` shows at most n significant digits, or n digits after the point under
//!   `std::fixed` and `std::scientific`.
//! - `std::hexfloat` shows the value exactly.
//! - The other format flags, the locale, and the width apply in the same way.
//!
//! With plf::showlimbs, the stream prints the parts from the high part to the low part, as in
//! `1.41421 - 9.66729e-17` for \f$\sqrt{2}\f$. The precision and the format of the stream also
//! apply to each part. plf::noshowlimbs restores the printing of one number.
//!
//! ## Digits {#tutorial-digits}
//!
//! The [`max_digits10`](@ref tutorial-precision) of a type is 33 for `plf::polyfloat<double, 2>`
//! and 49 for `plf::polyfloat<double, 3>`.
//!
//! The machine epsilon \f$\epsilon\f$ of `double` is `eve::eps(eve::as<double>())`. The number
//! \f$2 + \epsilon/2\f$ rounds to 2 in `double`, and is exact in `plf::polyfloat<double, 2>` and
//! `plf::polyfloat<double, 3>`:
//!
//! @godbolt{doc/core/tut_polyfloat_basics.cpp}
//!
//! @warning The value \f$1 + 2^{-1000}\f$ of `plf::polyfloat<double, 2>` spans 1001 bit positions,
//! with zeros between its two parts. It prints as 1 at 33 digits, since \f$2^{-1000}\f$ is under
//! half a unit of the 33rd digit. `std::hexfloat` shows it exactly, and
//! plf::showlimbs shows its two parts.
//!
//! # Functions and constants
//!
//! The namespace `plf` contains the functions and the constants of the **POLYFLOAT** types:
//!
//! - **Functions**:
//!   - The @ref core "core functions" and the @ref math "elementary functions" have the names of
//!     their EVE counterparts, as plf::sqrt does.
//!   - The only special functions are plf::erf and plf::erfc. The gamma function and the Bessel
//!     functions are not implemented yet.
//! - **Constants**:
//!   - The @ref constants "constants", such as plf::pi, are given at the precision of each type.
//!   - `plf::pi(eve::as<plf::polyfloat<double, 2>>())` returns \f$\pi\f$ in that type.
//!   - plf::euler is \f$e\f$, and plf::egamma is the Euler-Mascheroni constant \f$\gamma\f$.
//!
//! # Arithmetic
//!
//! The arithmetic operators `+`, `-`, `*`, and `/` apply to **POLYFLOAT** values:
//!
//! - Their operands can have different limbs counts over the same base type. A
//!   `plf::polyfloat<double, 2>` and a `float` do not combine.
//! - The result has the largest limbs count of its operands, and the missing parts of the other
//!   operands are zero.
//!
//! The functions of several arguments, such as plf::add, follow the same two rules.
//!
//! Integer operands are converted to the base type. An integer wider than the precision of the base
//! type, 24 or 53 bits, is rounded. plf::from_string reads it from a string to the precision of the
//! type.
//!
//! Expressions of `double` values, such as `1.0 / 3`, are computed in `double` before their result
//! is combined with a **POLYFLOAT** value. With one operand built first by plf::poly, as in
//! `plf::poly(1.0, 0.0) / 3`, the division is computed in `plf::polyfloat<double, 2>`:
//!
//! @godbolt{doc/core/tut_polyfloat_mixed.cpp}
//!
//! # Special values
//!
//! ## Infinities and NaN
//!
//! Twice the largest finite value is an @ref tutorial-infinities "infinity", the reciprocal
//! of an infinity is zero, and the difference of two infinities is a NaN:
//!
//! @godbolt{doc/core/tut_polyfloat_invalids.cpp}
//!
//! ## Denormal values
//!
//! For a **POLYFLOAT** type, plf::mindenormal has the smallest @ref tutorial-denormals "denormal"
//! of the base type as its high part, and zero in its other parts.
//!
//! plf::rec returns an infinity for a denormal argument, while a division by a denormal can be
//! finite:
//!
//! @godbolt{doc/core/tut_polyfloat_denormal.cpp}
//!
//! <div class="section_buttons">
//!
//! | Previous                                  |                               Next |
//! |:------------------------------------------|-----------------------------------:|
//! | [POLYFLOAT numbers](@ref tutorial-basics) | [SIMD support](@ref tutorial-simd) |
//!
//! </div>
