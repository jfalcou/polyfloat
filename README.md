<img src="doc/logo.svg" alt="POLYFLOAT logo: three overlapping squares, each lighter than the one behind it" width="8%" align="left"/>

# POLYFLOAT - Floats That Add Up

[![Integration](https://github.com/jfalcou/polyfloat/actions/workflows/integration.yml/badge.svg)](https://github.com/jfalcou/polyfloat/actions/workflows/integration.yml)
[![Coverage](https://img.shields.io/endpoint?url=https://jfalcou.github.io/polyfloat/coverage/badge.json&style=plastic&cacheSeconds=1800)](https://jfalcou.github.io/polyfloat/coverage/)
[![CI](https://github.com/jfalcou/polyfloat/actions/workflows/ci.yml/badge.svg?event=schedule)](https://github.com/jfalcou/polyfloat/actions/workflows/ci.yml?query=event%3Aschedule)

[![Release](https://img.shields.io/github/v/release/jfalcou/polyfloat?style=plastic&label=release)](https://github.com/jfalcou/polyfloat/releases/latest)
[![License](https://img.shields.io/badge/license-BSL-green?style=plastic)](./LICENSE.md)
[![Discord](https://img.shields.io/discord/692734675726237696?style=plastic)](https://discord.gg/8A4Q4HkhcW)

<br clear="left"/>

**POLYFLOAT** is a C++20 library of floating-point expansions. An expansion is the unevaluated sum of two or three parts
of one base type, `float` or `double`. A part is also called a limb. An expansion has two or three times the [mantissa
bits](https://jfalcou.github.io/polyfloat/implementation_precisions.html) of its base type, and the same exponent range.
About two hundred arithmetic and elementary functions apply to expansions, and each one accepts a scalar or a SIMD
register.

> [!WARNING]
> The library is a work in progress, and `plf::erf` and `plf::erfc` are the only special functions implemented so far.

## Features

- **Precision**: `plf::polyfloat<T, N>` has `N` times the
  [precision](https://jfalcou.github.io/polyfloat/implementation_precisions.html) of `T`, from 48 bits for two `float`
  to 159 bits for three `double`.
- **Functions**: the arithmetic and elementary functions have the names of their [EVE](https://jfalcou.github.io/eve/)
  counterparts, in the namespace `plf`.
- **SIMD registers**: a function accepts an `eve::wide` where it accepts a scalar.
- **Mixed limb counts**: an operation on operands of different limb counts returns a value of the largest one, and the
  missing parts are zero.
- **Construction**: `plf::poly` builds a value from the sum of two or three numbers, and `plf::from_string` from a
  string.
- **Constants**: `plf::pi` and the other mathematical constants are given at the precision of each type.
- **Options**: an option between brackets, as in `plf::cos[plf::radpi](x)`, selects another behavior of a function:
  - `plf::pedantic` and `plf::raw`: EVE options, which leave the result of most functions unchanged.
  - `plf::radpi`: angles in multiples of π instead of radians.
- **Concepts**: `plf::concepts::real`, `plf::concepts::polyfloat`, and `plf::concepts::polyfloat_like` constrain a
  template to the base types, the expansions, or both.
- **Single include**: the header `<polyfloat/polyfloat.hpp>` declares the whole library, and the CMake target
  `polyfloat::polyfloat` sets the include path, the C++20 standard, and the EVE dependency.
- **Version**: `plf::version` gives the major and minor version numbers, and `plf::codename` the release name.

## Example

The operators `+` and `*` accept a `double` and values of two and three parts together:

```cpp
#include <iostream>
#include <polyfloat/polyfloat.hpp>

int main()
{
  // 1 + 1e-20 rounds to 1 in double. y keeps the double nearest 1e-20 as a part,
  // and z keeps the doubles nearest 1e-20 and 1e-40.
  double x = 0.5;
  auto y = plf::poly(1.0, 1.0e-20);
  auto z = plf::poly(1.0, 1.0e-20, 1.0e-40);

  auto r = x + y * z;

  std::cout << plf::showlimbs << "x + y * z   = " << r << "\n";
  std::cout << "limb count  = " << plf::limbs_v<decltype(r)> << "\n";
  std::cout << "r / 3       = " << r / 3 << "\n";
}
```

## Installation

With [CPM.cmake](https://github.com/cpm-cmake/CPM.cmake):

```cmake
CPMAddPackage(NAME polyfloat GIT_REPOSITORY "https://github.com/jfalcou/polyfloat.git" GIT_TAG main)
add_executable(my_app main.cpp)
target_link_libraries(my_app PRIVATE polyfloat::polyfloat)
```

**POLYFLOAT** can also be fetched by [FetchContent](https://jfalcou.github.io/polyfloat/setup.html#setup-fetchcontent) or
[cloned with Git](https://jfalcou.github.io/polyfloat/setup.html#setup-git-clone).

## Supported Compilers

**POLYFLOAT** compiles as C++20 with one of these compilers:

| Compiler | Minimum version |
|---|---|
| GCC | 13 |
| Clang | 16 |
| Apple Clang | macOS 15 default |

## Documentation

The **POLYFLOAT** documentation is online at [https://jfalcou.github.io/polyfloat](https://jfalcou.github.io/polyfloat).

## Building and Testing

```bash
cmake --preset gcc
cmake --build --preset gcc
ctest --preset gcc
```

`cmake --list-presets` lists the presets in `CMakePresets.json`, one per compiler and configuration.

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

## Contributing

Bug reports and feature requests are filed as [issues](https://github.com/jfalcou/polyfloat/issues), and changes are
submitted as pull requests. A pull request follows the [contribution guide](CONTRIBUTING.md).

The project's [pre-commit](https://pre-commit.com/) hooks format the code before each commit, once
`cmake --build build/gcc --target polyfloat-setup-hooks` installs them.

Every participant follows the [code of conduct](CODE_OF_CONDUCT.md).

## License

**POLYFLOAT** is distributed under the [Boost Software License, Version 1.0](https://opensource.org/licenses/BSL-1.0):

```text
Boost Software License - Version 1.0 - August 17th, 2003

Copyright : POLYFLOAT Project Contributors

Permission is hereby granted, free of charge, to any person or organization obtaining a copy of the
software and accompanying documentation covered by this license (the "Software") to use, reproduce,
display, distribute, execute, and transmit the Software, and to prepare derivative works of the
Software, and to permit third-parties to whom the Software is furnished to do so, all subject to the
following:

The copyright notices in the Software and this entire statement, including the above license grant,
this restriction and the following disclaimer, must be included in all copies of the Software, in
whole or in part, and all derivative works of the Software, unless such copies or derivative works
are solely in the form of machine-executable object code generated by a source language processor.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, INCLUDING BUT
NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE, TITLE AND
NON-INFRINGEMENT. IN NO EVENT SHALL THE COPYRIGHT HOLDERS OR ANYONE DISTRIBUTING THE SOFTWARE
BE LIABLE FOR ANY DAMAGES OR OTHER LIABILITY, WHETHER IN CONTRACT, TORT OR OTHERWISE, ARISING
FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
```
