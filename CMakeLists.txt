##======================================================================================================================
##  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================
cmake_minimum_required(VERSION 3.24)
project(polyfloat LANGUAGES CXX)

##======================================================================================================================
include(${PROJECT_SOURCE_DIR}/cmake/dependencies.cmake)

##======================================================================================================================
## Project setup via copacabana
##======================================================================================================================
set(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} ${PROJECT_SOURCE_DIR}/cmake ${COPACABANA_SOURCE_DIR}/copacabana/cmake)
include(${COPACABANA_SOURCE_DIR}/copacabana/cmake/copacabana.cmake)

copa_project_version(
  MAJOR 0
  MINOR 1
  PATCH 0
  REPOSITORY https://github.com/jfalcou/polyfloat)

##======================================================================================================================
## Options, each recorded for the summary below
##======================================================================================================================
copa_add_option(POLYFLOAT_BUILD_TEST "Build tests for POLYFLOAT" ${PROJECT_IS_TOP_LEVEL} LABEL "Unit tests")
copa_add_option(POLYFLOAT_USE_PCH "Build tests with precompiled headers" ON LABEL "Use PCH")
copa_add_option(POLYFLOAT_BUILD_BENCHMARKS "Build benchmarks for POLYFLOAT" OFF LABEL "Benchmarks")
copa_add_option(POLYFLOAT_BUILD_DOCUMENTATION "Build Doxygen for POLYFLOAT" OFF LABEL "Doxygen")
copa_add_option(POLYFLOAT_ENABLE_SANITIZERS "Build tests with AddressSanitizer + UndefinedBehaviorSanitizer" OFF
                LABEL "Sanitizers")
copa_add_option(POLYFLOAT_ENABLE_COVERAGE "Build tests with code coverage instrumentation" OFF LABEL "Coverage")
copa_add_option(POLYFLOAT_COMPILE_COST "Measure what every test unit costs to compile" OFF LABEL "Compile cost")
copa_add_option(POLYFLOAT_EXTERNAL_DEPENDENCIES "Take dependencies from the environment instead of fetching them" OFF
                LABEL "External dependencies")

if(POLYFLOAT_BUILD_TEST OR POLYFLOAT_BUILD_BENCHMARKS)
  polyfloat_get_package(TTS)
  include(${PROJECT_SOURCE_DIR}/cmake/compiler.cmake)
endif()

copa_show_options()

if(NOT POLYFLOAT_QUIET)
  set(QUIET_OPTION "")
else()
  set(QUIET_OPTION "QUIET")
endif()

##======================================================================================================================
## Pre-commit hooks setup targets
##======================================================================================================================
copa_setup_precommit_hooks(${QUIET_OPTION})

##======================================================================================================================
## Install Process setup
##======================================================================================================================
copa_setup_install(
  LIBRARY polyfloat
  FEATURES cxx_std_20
  CONFIG ${PROJECT_SOURCE_DIR}/cmake/polyfloat-config.cmake.in
  DOC ${PROJECT_SOURCE_DIR}/LICENSE.md
  INCLUDE ${PROJECT_SOURCE_DIR}/include/polyfloat)

target_link_libraries(polyfloat_lib INTERFACE eve::eve)

##======================================================================================================================
## Setup doxygen
##======================================================================================================================
if(POLYFLOAT_BUILD_DOCUMENTATION)
  copa_setup_doxygen(
    ${QUIET_OPTION}
    TARGET polyfloat-doxygen
    DESTINATION "${PROJECT_BINARY_DIR}/doc"
    GODBOLT_LIBRARIES polyfloat eve
    GODBOLT_COMPILER clang1600
    GODBOLT_OPTIONS "-O3 -std=c++20 -DNDEBUG"
    COLOR_HUE 329
    COLOR_SATURATION 62
    COLOR_LIGHTNESS 44
    TAGFILES eve=https://jfalcou.github.io/eve)
endif()

##======================================================================================================================
## Tests and benchmarks setup
##======================================================================================================================
if(POLYFLOAT_BUILD_TEST OR POLYFLOAT_BUILD_BENCHMARKS)
  copa_setup_pch(TARGET polyfloat INTERFACES polyfloat_test HEADERS include/polyfloat/polyfloat.hpp)
  copa_setup_pch(TARGET polyfloat_doc INTERFACES polyfloat_docs HEADERS include/polyfloat/polyfloat.hpp)
  copa_setup_pch(TARGET polyfloat_bench INTERFACES polyfloat_bench HEADERS include/polyfloat/polyfloat.hpp)

  if(POLYFLOAT_ENABLE_SANITIZERS)
    copa_setup_sanitizers(polyfloat_docs ENABLE_ASAN ENABLE_UBSAN)
  endif()

  include(CTest)
  enable_testing()
  add_subdirectory(test)

  if(POLYFLOAT_ENABLE_COVERAGE)
    copa_setup_coverage(polyfloat_docs)
  endif()

  if(POLYFLOAT_COMPILE_COST)
    copa_setup_compile_cost(polyfloat_test)
  endif()
endif()
