#error This file is for documentation only - DO NOT INCLUDE
//! @page setup Setup
//!
//! @tableofcontents
//!
//! @section setup-requirements Requirements
//!
//! **POLYFLOAT** is a header-only C++20 library, which requires one of the following compilers:
//!
//! - g++ 13 or newer
//! - clang 16 or newer
//!
//! Installing or fetching **POLYFLOAT** with CMake requires CMake 3.22 or newer.
//!
//! **POLYFLOAT** depends on [EVE](https://github.com/jfalcou/eve) for the SIMD types and for the
//! functions on `float` and `double`.
//!
//! Without CMake, give the `include` directories of **POLYFLOAT** and of EVE to the compiler:
//!
//! @code
//! $ g++ -std=c++20 -I polyfloat/include -I eve/include main.cpp
//! @endcode
//!
//! @section setup-source With a git clone
//!
//! Clone the source of **POLYFLOAT** from GitHub:
//!
//! @code
//! $ git clone https://github.com/jfalcou/polyfloat.git
//! @endcode
//!
//! Run CMake to generate the build system in a `build` directory, with the tests turned off. Any
//! generator works in place of Ninja:
//!
//! @code
//! $ cmake -S polyfloat -B build -G Ninja -DPOLYFLOAT_BUILD_TEST=OFF
//! @endcode
//!
//! Install **POLYFLOAT** with the `install` target. The default destination is `/usr/local`, which
//! requires root privileges:
//!
//! @code
//! $ sudo cmake --build build --target install
//! @endcode
//!
//! Set another destination with the `CMAKE_INSTALL_PREFIX` option when configuring:
//!
//! @code
//! $ cmake -S polyfloat -B build -G Ninja -DPOLYFLOAT_BUILD_TEST=OFF -DCMAKE_INSTALL_PREFIX=<dir>
//! $ cmake --build build --target install
//! @endcode
//!
//! **POLYFLOAT** fetches EVE at the configuration, and the installation includes it. In a project,
//! find **POLYFLOAT** with `find_package`, and link the `polyfloat::polyfloat` target:
//!
//! @code{cmake}
//! cmake_minimum_required(VERSION 3.22)
//! project(polyfloat-install LANGUAGES CXX)
//!
//! find_package(polyfloat CONFIG REQUIRED)
//!
//! add_executable(my_app main.cpp)
//! target_link_libraries(my_app PUBLIC polyfloat::polyfloat)
//! @endcode
//!
//! When **POLYFLOAT** is installed in another destination, configure the project with
//! `-DCMAKE_PREFIX_PATH=<dir>`.
//!
//! @section setup-fetchcontent With FetchContent
//!
//! Declare **POLYFLOAT** alone with the FetchContent module of CMake, since it fetches EVE, and link
//! the `polyfloat::polyfloat` target:
//!
//! @code{cmake}
//! cmake_minimum_required(VERSION 3.22)
//! project(polyfloat-fetch LANGUAGES CXX)
//!
//! include(FetchContent)
//! FetchContent_Declare(polyfloat
//!                      GIT_REPOSITORY "https://github.com/jfalcou/polyfloat.git"
//!                      GIT_TAG main)
//! FetchContent_MakeAvailable(polyfloat)
//!
//! add_executable(my_app main.cpp)
//! target_link_libraries(my_app PUBLIC polyfloat::polyfloat)
//! @endcode
//!
//! @section setup-cpm With CPM
//!
//! With [CPM](https://github.com/cpm-cmake/CPM.cmake), add **POLYFLOAT** as a package, and link the
//! `polyfloat::polyfloat` target:
//!
//! @code{cmake}
//! cmake_minimum_required(VERSION 3.22)
//! project(polyfloat-cpm LANGUAGES CXX)
//!
//! # Setup CPM - See https://github.com/cpm-cmake/CPM.cmake#adding-cpm
//! include(cpm.cmake)
//!
//! CPMAddPackage ( NAME polyfloat
//!                 GIT_REPOSITORY "https://github.com/jfalcou/polyfloat.git"
//!                 GIT_TAG main
//!               )
//!
//! add_executable(my_app main.cpp)
//! target_link_libraries(my_app PUBLIC polyfloat::polyfloat)
//! @endcode
//!
//! @section setup-first First program
//!
//! Include `polyfloat/polyfloat.hpp`, which declares every type and every function of
//! **POLYFLOAT** and includes EVE:
//!
//! @godbolt{doc/core/quick_start.cpp}
//!
//! <div class="section_buttons">
//!
//! | Previous |                                      Next |
//! |:---------|------------------------------------------:|
//! |          | [POLYFLOAT numbers](@ref tutorial-basics) |
//!
//! </div>
