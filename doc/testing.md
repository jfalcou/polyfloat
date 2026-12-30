Testing POLYFLOAT {#testing}
=================

# Running the tests {#testing-run}

The tests compare the results with the [MPFR](https://www.mpfr.org/) results. Their build fetches
[TTS](https://jfalcou.github.io/tts/), and needs the MPFR and [GMP](https://gmplib.org/) headers and libraries. The
[MPFR C++](https://github.com/advanpix/mpreal) header `mpreal.h` must be on the include path.

The tests build and run from the root of a [repository clone](@ref setup-git-clone):

```bash
cmake -S . -B build -G Ninja -DPOLYFLOAT_BUILD_TEST=ON -DCMAKE_CXX_FLAGS="-O0 -DEVE_NO_FORCEINLINE"
cmake --build build --target unit.math.acos.exe
ctest --test-dir build -R unit.math.acos.exe
```

The macro `EVE_NO_FORCEINLINE` turns off the forced inlining of the EVE functions, which would take most of the test
compile time. The tests pass without this inlining.

The tests are outside the default target, so `cmake --build build` alone builds none of them. Each source file has its
own target, named after its path, and each directory has a target that builds every test below it:

| Target | Content |
|---|---|
| `polyfloat-test` | the unit tests and the documentation examples |
| `unit.exe` | the unit tests |
| `unit.api.exe` | the unit tests of the types, the traits, and the operators |
| `unit.core.exe` | the unit tests of the core functions |
| `unit.math.exe` | the unit tests of the elementary functions |
| `unit.special.exe` | the unit tests of the special functions |
| `doc.exe` | the documentation examples |
| `doc.core.exe` | the core function and tutorial examples |
| `doc.math.exe` | the elementary function examples |
| `doc.core.sqrt.exe` | the plf::sqrt example |

The targets `polyfloat-test` and `unit.exe` take a long time to build. After a change to one function, only its test
target has to be built.

The test programs, the examples included, are written to `build/unit`. The command `ctest -R` runs the tests whose name
matches a regular expression.

# Presets {#testing-presets}

The presets in `CMakePresets.json` are the CI configurations. Each uses the Ninja generator and a build tree under
`build/`, with `Debug` as the default configuration:

| Preset | Configuration |
|---|---|
| `gcc`, `clang` | the compiler alone |
| `gcc-avx2`, `clang-avx2` | the compiler with AVX2 enabled |
| `gcc-no-pch` | the tests without the precompiled header, so that a missing include is an error |
| `gcc-sanitize`, `clang-sanitize` | AddressSanitizer and UndefinedBehaviorSanitizer |
| `gcc-coverage`, `clang-coverage` | the coverage instrumentation |
| `clang-compile-cost` | the compile cost of each test |
| `gcc-bench`, `clang-bench` | the benchmarks, with AVX2 and FMA and without `EVE_NO_FORCEINLINE` |
| `clang-macos`, `clang-macos-libc++` | macOS, with the default standard library and with libc++ |

```bash
cmake --preset gcc
cmake --build build/gcc --target unit.math.acos.exe
ctest --preset gcc -R unit.math.acos.exe
```

Every build preset builds the target `polyfloat-test`. With a benchmark preset, `--target polyfloat-bench` builds the
benchmarks instead.

The Linux presets call `g++` and `clang++`. The CI runs them in its
[compilers image](https://github.com/jfalcou/compilers).

# CMake options {#testing-options}

The build takes these CMake options:

| Option | Default | Effect |
|---|---|---|
| `POLYFLOAT_BUILD_TEST` | `ON` in the top-level project, `OFF` in a subproject | adds the tests |
| `POLYFLOAT_BUILD_BENCHMARKS` | `OFF` | adds the target `polyfloat-bench` |
| `POLYFLOAT_USE_PCH` | `ON` | builds the tests with a precompiled header |
| `POLYFLOAT_BUILD_DOCUMENTATION` | `OFF` | adds the target `polyfloat-doxygen` |
| `POLYFLOAT_ENABLE_SANITIZERS` | `OFF` | builds the tests with ASan and UBSan |
| `POLYFLOAT_ENABLE_COVERAGE` | `OFF` | adds the target `polyfloat-coverage-report` |
| `POLYFLOAT_COMPILE_COST` | `OFF` | measures the peak memory and the CPU time that each test takes to compile |
| `POLYFLOAT_EXTERNAL_DEPENDENCIES` | `OFF` | uses the installed dependencies, and **COPACABANA** from `COPACABANA_SOURCE_DIR`, without fetching them |

Options are passed on the configure line, as in
`cmake -S . -B build-sanitize -G Ninja -DPOLYFLOAT_ENABLE_SANITIZERS=ON`.

# Documentation {#testing-documentation}

The target `polyfloat-doxygen` writes the documentation in `build/doc`:

```bash
cmake -S . -B build -G Ninja -DPOLYFLOAT_BUILD_TEST=OFF -DPOLYFLOAT_BUILD_DOCUMENTATION=ON
cmake --build build --target polyfloat-doxygen
```

The configure step downloads the EVE tag file, which gives the `eve::` references their links. Without network
access, these references are plain text, and the configure step prints a warning.

# Test layout {#testing-layout}

The `test` directory has four kinds of sources:

- `test/unit`: each source file is a [TTS](https://jfalcou.github.io/tts/) program, compiled to the test
  `unit.<directory>.<file>.exe`.
- `test/doc`: each source file is a documentation example, compiled to the test
  `doc.<directory>.<file>.exe`.
- `test/benchmarks`: each source file is a benchmark, which the target `polyfloat-bench` builds with the option
  `POLYFLOAT_BUILD_BENCHMARKS`.
- `test/integration`: the projects that the integration workflow builds. Each gets **POLYFLOAT** in one of three ways: by
  CPM, by FetchContent, or as an installed package.

A source file added to `test/unit`, `test/doc`, or `test/benchmarks` becomes a target at the next build, which collects
the `.cpp` files of these directories again. A unit test source file begins with the license banner, as
`test/unit/api/version.cpp` does:

@include unit/api/version.cpp
