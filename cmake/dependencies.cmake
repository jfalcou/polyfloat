##======================================================================================================================
##  SPDX-FileCopyrightText: POLYFLOAT Project Contributors
##  SPDX-License-Identifier: BSL-1.0
##======================================================================================================================

##======================================================================================================================
## Take the dependencies from the environment, without CPM
##======================================================================================================================
option(POLYFLOAT_EXTERNAL_DEPENDENCIES "Take dependencies from the environment instead of fetching them" OFF)

##======================================================================================================================
## Retrieve a package declared below, from the environment or by CPM
##======================================================================================================================
macro(polyfloat_get_package name)
  if(POLYFLOAT_EXTERNAL_DEPENDENCIES)
    find_package(${name} CONFIG REQUIRED)
  else()
    CPMGetPackage(${name})
  endif()
endmacro()

if(POLYFLOAT_EXTERNAL_DEPENDENCIES)
  if(NOT COPACABANA_SOURCE_DIR)
    message(FATAL_ERROR "[${PROJECT_NAME}] - dependencies from the environment need COPACABANA_SOURCE_DIR")
  endif()
  polyfloat_get_package(EVE)
  return()
endif()

include(${CMAKE_CURRENT_LIST_DIR}/CPM.cmake)

##======================================================================================================================
## Retrieve dependencies
##======================================================================================================================
CPMAddPackage(
  NAME COPACABANA
  GITHUB_REPOSITORY jfalcou/copacabana
  VERSION 10.1.0
  GIT_TAG 75dcc3689fa103359d9df13b024ca84d3b3b0b4d)

CPMDeclarePackage(
  TTS
  NAME TTS
  GITHUB_REPOSITORY jfalcou/tts
  GIT_TAG 6e264914ca26722c463b76117eb4fce91b9d1925
  SYSTEM YES
  OPTIONS "TTS_BUILD_TEST OFF" "TTS_BUILD_DOCUMENTATION OFF" "TTS_QUIET ON")

CPMDeclarePackage(
  EVE
  NAME EVE
  GITHUB_REPOSITORY jfalcou/eve
  GIT_TAG bc54cf8480935eefe757df46ec0dae2e794394a1
  SYSTEM YES
  OPTIONS "EVE_BUILD_TEST OFF" "EVE_BUILD_BENCHMARKS OFF" "EVE_BUILD_DOCUMENTATION OFF")

polyfloat_get_package(EVE)
