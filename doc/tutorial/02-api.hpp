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
//! ## Constructors
//!
//! A value is built with the constructor of plf::polyfloat:
//!
//! - with no argument, for the value zero,
//! - from at most as many values as its limbs count, each converted to the base type,
//! - from a value of a smaller limbs count over the same base type, with zero for the missing
//!   parts,
//! - from a [`kumi::tuple`](https://jfalcou.github.io/kumi/) of as many parts as its limbs count,
//!   without normalizing the parts.
//!
//! The conversion to the base type rounds a value of a wider type to nearest, ties to even. A
//! `double` given to `plf::double_real_t<float>` is rounded to `float`, and the low part of the
//! value is zero.
//!
//! The constructors from values @ref tutorial-normalization "normalize" their arguments. When the
//! arguments are not normalized, the parts of the value differ from the arguments.
//! plf::is_normalized tests whether a value is normalized.
//!
//! The constructor from two values keeps their exact sum, split into two parts by the algorithm
//! [2Sum](https://en.wikipedia.org/wiki/2Sum). The constructor from three values builds their
//! normalized sum.
//!
//! Below, plf::showparts makes the stream print the parts of the value:
//!
//! @godbolt{doc/core/tut_polyfloat_normalization.cpp}
//!
//! @warning The parts of a value are accessed by plf::hi, plf::md, and plf::lo. Writing a part
//! through them, or building a value from a `kumi::tuple`, can leave the value unnormalized. The
//! functions of **POLYFLOAT** can then return wrong results without any diagnostic.
//!
//! ## Strings
//!
//! plf::from_string reads a decimal or hexadecimal number from a string. Its first argument names
//! the type of the result, as in `plf::from_string(eve::as<plf::double_real_t<double>>(), "0.1")`.
//! The function builds the parts from the exact value of the number:
//!
//! - The high part is the number rounded to nearest, ties to even.
//! - Each following part is the exact remainder left by the previous parts, also rounded to
//!   nearest.
//! - The parts are then @ref tutorial-normalization "normalized". The normalization changes them
//!   only when two conditions hold:
//!   - a part is exactly half a unit in the last place of the part before it,
//!   - the part before it has an odd significand.
//!
//! plf::from_string reads every digit of the string, while a `double` literal such as `0.1` is
//! rounded to `double` before any part is built.
//!
//! The result of a malformed string is a NaN. Spaces before or after the number are not skipped,
//! and a string with such spaces is malformed.
//!
//! The option plf::pedantic makes the call return a
//! [`std::optional`](https://en.cppreference.com/w/cpp/utility/optional), as in
//! `plf::from_string[plf::pedantic](eve::as<U>(), s)`. The optional is empty for a malformed
//! string, and contains a NaN for the string `"nan"`.
//!
//! The digit separator `'` of C++ may stand between two digits, as in `3'125.256'966`. The option
//! plf::separator sets another separator, as in `plf::from_string[plf::separator = ' ']`. With the
//! value `'\0'`, no separator is accepted.
//!
//! # Printing
//!
//! ## Stream settings
//!
//! A value prints as one number, the exact sum of its parts rounded to the requested digits. The
//! rounding is to nearest, ties to even. The settings of the stream apply as they do to a `double`:
//!
//! - `std::setprecision(n)` shows at most n significant digits, or n digits after the point under
//!   `std::fixed`.
//! - `std::hexfloat` shows the value exactly.
//! - The other format flags, the locale, and the width apply in the same way.
//!
//! With plf::showparts, the stream prints the parts in decreasing magnitude, as in
//! `1.41421 - 9.66729e-17` for \f$\sqrt{2}\f$. The precision and the format of the stream also
//! apply to each part. plf::noshowparts restores the printing of one number.
//!
//! ## Digits {#tutorial-digits}
//!
//! The [`max_digits10`](@ref tutorial-precision) of a type is 33 for `plf::double_real_t<double>`
//! and 49 for `plf::triple_real_t<double>`. With that many digits, two numbers of \f$Np\f$
//! contiguous significant bits print differently.
//!
//! The bits of a value need not be contiguous. A value that spans more than \f$Np\f$ bit positions
//! can print like another value. The values 1 and \f$1 + 2^{-1074}\f$ belong to both types. They
//! first differ at the 325th significant digit, so they print alike at 33 or 49 digits.
//!
//! The machine epsilon \f$\epsilon\f$ of `double` is `eve::eps(eve::as<double>())`. The number
//! \f$2 + \epsilon/2\f$ rounds to 2 in `double`, and is exact in `plf::double_real_t<double>` and
//! `plf::triple_real_t<double>`.
//!
//! Below, `z1`, `z2`, and `z3` are this number in each of the three types, and plf::sqrt computes
//! their square roots:
//!
//! @godbolt{doc/core/tut_polyfloat_basics.cpp}
//!
//! @warning The value \f$1 + 2^{-1000}\f$ of `plf::double_real_t<double>` spans 1001 bit positions,
//! with zeros between its two parts. It prints as 1 at 33 digits, since \f$2^{-1000}\f$ is under
//! half a unit of the 33rd digit. `std::hexfloat` shows it exactly, and
//! plf::showparts shows its two parts.
//!
//! # Functions and constants
//!
//! The namespace `plf` contains the functions and the constants of the **POLYFLOAT** types:
//!
//! - **Functions**:
//!   - The @ref core "core functions" and the @ref math "elementary functions" have the names of
//!     their EVE counterparts, as plf::sqrt does.
//!   - Special functions such as the gamma function and the Bessel functions are not implemented.
//! - **Constants**:
//!   - The @ref constants "constants", such as plf::pi, are given at the precision of each type.
//!   - A constant is obtained in a type `U` by calling it with `eve::as<U>()`, as in
//!     `plf::pi(eve::as<plf::double_real_t<double>>())`.
//!   - plf::euler is \f$e\f$, and plf::egamma is the Euler-Mascheroni constant \f$\gamma\f$.
//!
//! # Arithmetic
//!
//! The arithmetic operators `+`, `-`, `*`, and `/` apply to **POLYFLOAT** values:
//!
//! - Their operands may have different limbs counts over the same base type. Each operand
//!   satisfies plf::concepts::polyfloat_like, as a `double` or an integer does.
//! - The result has the largest limbs count of its operands, and the missing parts of the other
//!   operands are zero.
//!
//! Besides the operators:
//!
//! - the functions of several arguments, such as plf::add, follow the same two rules,
//! - plf::limbs_v is the limbs count of a type,
//! - plf::rec computes the reciprocal faster than a division.
//!
//! Integer operands are converted to the base type. `plf::double_real_t<double>` represents every
//! 64-bit integer exactly, but an integer operand of more than 53 significant bits is first rounded
//! to `double`.
//!
//! Expressions of `double` values, such as `1.0 / 3`, are computed in `double` before their result
//! is combined with a **POLYFLOAT** value. With one operand converted first, as in
//! `plf::double_real_t<double>(1.0) / 3`, the division is computed in `plf::double_real_t<double>`.
//!
//! Below, `x + y * z` mixes the limbs counts 1, 2, and 3, and `r / 3` divides the result by an
//! integer:
//!
//! @godbolt{doc/core/tut_polyfloat_mixed.cpp}
//!
//! # Special values
//!
//! ## Infinities and NaN
//!
//! Below, doubling the largest finite value of each type overflows to an
//! @ref tutorial-infinities "infinity":
//!
//! - `y1` in `double`,
//! - `y2` in `plf::double_real_t<double>`,
//! - `y3` in `plf::triple_real_t<double>`.
//!
//! `plf::rec(y2)` and the division `1 / y3` take the reciprocal of an infinity, which is zero.
//! `y2 - y2` and `y3 - y3` subtract an infinity from itself, and their result is a NaN:
//!
//! @godbolt{doc/core/tut_polyfloat_invalids.cpp}
//!
//! ## Denormal values
//!
//! For a **POLYFLOAT** type, plf::mindenormal has the smallest @ref tutorial-denormals "denormal"
//! of the base type as its high part, and zero in its other parts.
//!
//! Below, `a` has the value of the double nearest \f$10^{-20}\f$. `b` is built from three copies of
//! the smallest denormal of `double`, so its value is three times that denormal, and the division
//! `a / b` has a denormal divisor:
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
