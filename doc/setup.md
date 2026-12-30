Installation {#setup}
============

# Prerequisites

- C++ standard: C++20.
- Compilers, in these versions or later:
  - GCC 13
  - Clang 16
  - Apple Clang, on macOS 15
- CMake 3.24 or later.
- Ninja, which `-G Ninja` selects as the CMake generator.
- [EVE](https://jfalcou.github.io/eve/), for the SIMD types and the real functions.

The **POLYFLOAT** headers include the EVE headers. When it is configured, the **POLYFLOAT** CMake project fetches EVE and the
[**COPACABANA**](https://github.com/jfalcou/copacabana) CMake functions. With the option
[`POLYFLOAT_EXTERNAL_DEPENDENCIES`](@ref testing-options), it takes them from the environment instead.

# Installation

The CMake target to link is `polyfloat::polyfloat`, which sets the include path, enables C++20, and links `eve::eve`. The
library is header-only, so a project that uses it has no build step for it.

## CPM {#setup-cpm}

With [CPM.cmake](https://github.com/cpm-cmake/CPM.cmake) included in the project:

```cmake
CPMAddPackage(NAME polyfloat GIT_REPOSITORY "https://github.com/jfalcou/polyfloat.git" GIT_TAG main)
add_executable(my_app main.cpp)
target_link_libraries(my_app PRIVATE polyfloat::polyfloat)
```

## FetchContent {#setup-fetchcontent}

FetchContent declares the library and makes its target available:

```cmake
include(FetchContent)
FetchContent_Declare(polyfloat GIT_REPOSITORY "https://github.com/jfalcou/polyfloat.git" GIT_TAG main)
FetchContent_MakeAvailable(polyfloat)
add_executable(my_app main.cpp)
target_link_libraries(my_app PRIVATE polyfloat::polyfloat)
```

## Git clone {#setup-git-clone}

The library installs under a prefix the user chooses:

```bash
git clone https://github.com/jfalcou/polyfloat.git
cmake -S polyfloat -B polyfloat/build -G Ninja -DPOLYFLOAT_BUILD_TEST=OFF
cmake --install polyfloat/build --prefix <prefix>
```

The command installs EVE under the same prefix. A project configured with `-DCMAKE_PREFIX_PATH=<prefix>` finds both
libraries with:

```cmake
find_package(polyfloat CONFIG REQUIRED)
add_executable(my_app main.cpp)
target_link_libraries(my_app PRIVATE polyfloat::polyfloat)
```

Without CMake, `<prefix>/include` goes on the compiler's include path.

# First program {#setup-first}

The header `<polyfloat/polyfloat.hpp>` declares every type and every function of the library.

The program prints the logarithm and the square root of a `double` and of a two-part value:

@godbolt{doc/core/quick_start.cpp,snippet}

<div class="section_buttons">

|                                      Next |
|------------------------------------------:|
| [POLYFLOAT numbers](@ref tutorial-basics) |

</div>
