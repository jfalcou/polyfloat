SIMD support {#tutorial-simd}
============

An `eve::wide<T>` is the SIMD register type of [EVE](https://jfalcou.github.io/eve/), made of
several values of `T`. Each value is a lane of the register. The operators of a register apply to
every lane as they apply to a scalar, and combine a scalar operand with each lane.

**POLYFLOAT** functions accept a register `eve::wide<T>` in place of a scalar of type `T`, for `T` a base type or a **POLYFLOAT** type.

@note SIMD programming is described in the [EVE documentation](https://jfalcou.github.io/eve/)
and in its [tutorials](https://jfalcou.github.io/eve/intro-01.html).

# Registers of floating-point values

The compiler target options, such as `-mavx2` or `-march=native`, select the default number
of lanes of `eve::wide<double>`:

- two on x86-64 with SSE2,
- four with AVX or AVX2,
- four with AVX-512, or eight when the macro `EVE_AVX512_ENABLE_ZMM` is defined.

With a number of lanes as the second template argument, as in `eve::wide<double, 4>`, the
register has that many lanes on every target.

A register is built from:

- a function called once per lane with the lane index and the number of lanes, such as a
  [lambda](https://en.cppreference.com/w/cpp/language/lambda),
- a value copied into every lane, as in `eve::wide<double>(2.0)`,
- one value per lane, as in `eve::wide(1.0, 2.0, 3.0, 4.0)` for four lanes,
- a pointer `p` to the values in memory, as in `eve::wide<double>(p)`.

`eve::wide<double>::size()` returns the number of lanes. For a register `x`, `x.get(i)` reads
lane \f$i\f$, and `x.set(i, v)` writes it:

@godbolt{doc/core/tut_simd_wide_floats.cpp,snippet}

# Registers of POLYFLOAT values

`eve::wide<plf::polyfloat<double, 2>>` is a register of **POLYFLOAT** values, with as many lanes
as `eve::wide<double>`. plf::poly builds one from registers of `double`, or from a register and
numbers. A function, a value, and one value per lane are also valid arguments of its
constructor, but not a pointer.

`eve::reduce(x, plf::add)` adds the lanes of a register:

@godbolt{doc/core/tut_simd_wide_plf.cpp,snippet}

@warning The base type of a **POLYFLOAT** type is a scalar, so a
`plf::polyfloat<eve::wide<T>, N>` does not compile. In generic code, where `T` is a scalar or a
register, `plf::as_polyfloat_n_t<2, T>` is the type of two parts over `T`. For the register
`eve::wide<double>`, it is `eve::wide<plf::polyfloat<double, 2>>`.

# Generic code

A [function template](https://en.cppreference.com/w/cpp/language/function_template) written with
`plf` functions accepts scalars and registers, of `float`, of `double`, or of a
**POLYFLOAT** type:

@godbolt{doc/core/tut_simd_generic.cpp,snippet}

<div class="section_buttons">

| Previous                       |
|:-------------------------------|
| [Basic API](@ref tutorial-api) |

</div>
