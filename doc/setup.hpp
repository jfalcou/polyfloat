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
//! A setup through CMake requires CMake 3.22 or newer.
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
//! @section setup-source Install from the source
//!
//! Clone the source of **POLYFLOAT** from GitHub:
//!
//! @code
//! $ git clone https://github.com/jfalcou/polyfloat.git
//! @endcode
//!
//! Run **CMake** to generate the build system in a `build` directory, with the tests turned off.
//! **POLYFLOAT** fetches EVE at this step. Any generator works in place of Ninja:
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
//! In a project, find the installed **POLYFLOAT** with `find_package`, and link the
//! `polyfloat::polyfloat` and `eve::eve` targets.
//!
//! The installed package of **POLYFLOAT** requires the package of EVE, which this installation does
//! not provide. Install EVE as well, or fetch it before the call of `find_package`, as below:
//!
//! @code{cmake}
//! cmake_minimum_required(VERSION 3.22)
//! project(polyfloat-install LANGUAGES CXX)
//!
//! include(FetchContent)
//! FetchContent_Declare(eve
//!                      GIT_REPOSITORY "https://github.com/jfalcou/eve.git"
//!                      GIT_TAG main)
//!
//! set(EVE_BUILD_TEST          OFF CACHE BOOL "" FORCE)
//! set(EVE_BUILD_BENCHMARKS    OFF CACHE BOOL "" FORCE)
//! set(EVE_BUILD_DOCUMENTATION OFF CACHE BOOL "" FORCE)
//!
//! FetchContent_MakeAvailable(eve)
//!
//! find_package(polyfloat CONFIG REQUIRED)
//!
//! add_executable(my_app main.cpp)
//! target_link_libraries(my_app PUBLIC polyfloat::polyfloat eve::eve)
//! @endcode
//!
//! @section setup-fetchcontent CMake FetchContent
//!
//! With the FetchContent module of CMake:
//!
//! - declare **POLYFLOAT** and EVE,
//! - turn their tests off,
//! - make both packages available,
//! - link the `polyfloat::polyfloat` and `eve::eve` targets.
//!
//! @code{cmake}
//! cmake_minimum_required(VERSION 3.22)
//! project(polyfloat-fetch LANGUAGES CXX)
//!
//! include(FetchContent)
//! FetchContent_Declare(polyfloat
//!                      GIT_REPOSITORY "https://github.com/jfalcou/polyfloat.git"
//!                      GIT_TAG main)
//! FetchContent_Declare(eve
//!                      GIT_REPOSITORY "https://github.com/jfalcou/eve.git"
//!                      GIT_TAG main)
//!
//! set(POLYFLOAT_BUILD_TEST    OFF CACHE BOOL "" FORCE)
//! set(EVE_BUILD_TEST          OFF CACHE BOOL "" FORCE)
//! set(EVE_BUILD_BENCHMARKS    OFF CACHE BOOL "" FORCE)
//! set(EVE_BUILD_DOCUMENTATION OFF CACHE BOOL "" FORCE)
//!
//! FetchContent_MakeAvailable(polyfloat)
//! FetchContent_MakeAvailable(eve)
//!
//! add_executable(my_app main.cpp)
//! target_link_libraries(my_app PUBLIC polyfloat::polyfloat eve::eve)
//! @endcode
//!
//! `FetchContent_Declare` has no argument for the options of a package, so the options of each
//! dependency are set before the calls of `FetchContent_MakeAvailable`. Without these options,
//! every dependency adds its own tests to the project.
//!
//! @section setup-cpm Setup with CPM
//!
//! With [CPM](https://github.com/cpm-cmake/CPM.cmake), add **POLYFLOAT** as a package with its own
//! tests turned off, and link the `polyfloat::polyfloat` and `eve::eve` targets. **POLYFLOAT**
//! fetches EVE itself through CPM:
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
//!                 OPTIONS "POLYFLOAT_BUILD_TEST OFF"
//!               )
//!
//! add_executable(my_app main.cpp)
//! target_link_libraries(my_app PUBLIC polyfloat::polyfloat eve::eve)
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
