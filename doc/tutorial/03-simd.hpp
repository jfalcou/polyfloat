#error This file is for documentation only - DO NOT INCLUDE
//! @page tutorial-simd SIMD support
//!
//! @tableofcontents
//!
//! An `eve::wide<T>` is a SIMD register of [EVE](https://github.com/jfalcou/eve), made of several
//! values of `T`. Each value is a lane of the register. The operators of a register apply to every
//! lane as they apply to a scalar.
//!
//! Every function of **POLYFLOAT** accepts a register `eve::wide<T>` in place of a scalar of type
//! `T`, for `T` a base type or a **POLYFLOAT** type.
//!
//! @note The [EVE documentation](https://jfalcou.github.io/eve/) and its
//! [tutorials](https://jfalcou.github.io/eve/intro-01.html) cover SIMD programming.
//!
//! # Registers of floating-point values
//!
//! `eve::wide<double>` has a default number of lanes, which depends on the target machine:
//!
//! - two on x86-64 with SSE2,
//! - four with AVX or AVX2,
//! - four with AVX-512, or eight when the macro `EVE_AVX512_DEFAULT_64_BYTES` is defined.
//!
//! With AVX-512, the default registers of EVE have 256 bits, since registers of 512 bits can
//! trigger the [frequency scaling](https://jfalcou.github.io/eve/freqscale.html) of the processor.
//!
//! The target options of the compiler, such as `-mavx2` or `-march=native`, select this default
//! number of lanes at compile time. With a number of lanes as second template argument, as in
//! `eve::wide<double, 4>`, the register has that many lanes on every target.
//!
//! A register is built from a function or from a value:
//!
//! - a function called once per lane with the lane index and the number of lanes,
//! - a value copied into every lane, as in `eve::wide<double>(2.0)`.
//!
//! `eve::wide<double>::size()` returns the number of lanes. For a register `x`, `x.get(i)` reads
//! lane \f$i\f$, while `x.set(i, v)` writes it.
//!
//! Below, a [lambda](https://en.cppreference.com/w/cpp/language/lambda) puts \f$-1 + i\f$ in lane
//! \f$i\f$. The second parameter of the lambda is the number of lanes. The lambda does not use
//! it, so the parameter has no name:
//!
//! @godbolt{doc/core/tut_simd_wide_floats.cpp}
//!
//! # Registers of POLYFLOAT values
//!
//! `eve::wide<plf::double_real_t<double>>` is a register of **POLYFLOAT** values, which has the
//! same number of lanes as `eve::wide<double>`. These registers are built in three ways:
//!
//! - from a function, which may return a `double` in place of a `plf::double_real_t<double>`,
//! - from a value copied into every lane, which may be a `double` as well,
//! - with no argument, for zero in every lane.
//!
//! An expression of registers of `double` is computed in `double`, as a scalar expression is. With
//! `k` an `eve::wide<double>`:
//!
//! - `1.0 / (k * k)` is a register of `double`,
//! - `eve::wide<plf::double_real_t<double>>(1.0) / (k * k)` is computed in
//!   `plf::double_real_t<double>`.
//!
//! Lane \f$i\f$ of the register `x` below is \f$-1 + i\f$, so `plf::sqrt(x)` returns a NaN in
//! lane 0.
//!
//! eve::reduce combines the lanes of a register into a single value by a given operation.
//! `eve::reduce(x, plf::add)` sums the lanes by successive calls of plf::add, the function form of
//! `+`:
//!
//! @godbolt{doc/core/tut_simd_wide_plf.cpp}
//!
//! @warning The base type of a **POLYFLOAT** type is a scalar, so a
//! `plf::polyfloat<eve::wide<T>, N>` does not compile. `plf::double_real_t<eve::wide<T>>` is the
//! same type as `eve::wide<plf::double_real_t<T>>`, and `plf::triple_real_t<eve::wide<T>>` is
//! `eve::wide<plf::triple_real_t<T>>`.
//!
//! # Generic code
//!
//! The [function template](https://en.cppreference.com/w/cpp/language/function_template) `f`
//! computes \f$z^2 + e^z\f$ with plf::sqr and plf::exp, and returns a value of the type of its
//! argument. Below, it is called on scalars of limbs count 1 to 3, then on registers of these
//! scalars:
//!
//! @godbolt{doc/core/tut_simd_generic.cpp}
//!
//! <div class="section_buttons">
//!
//! | Previous                       |                                        Next |
//! |:-------------------------------|--------------------------------------------:|
//! | [Basic API](@ref tutorial-api) | [Precision](@ref implementation_precisions) |
//!
//! </div>
