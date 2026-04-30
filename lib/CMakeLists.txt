cmake_minimum_required(VERSION 3.16)

message(STATUS "========================================================")
message(STATUS "Configuring utils library for tests of ALE's interpreter")
message(STATUS "========================================================")

project(INTERPRETER_TESTS_UTILS_LIBRARY VERSION "${INTERPRETER_TESTS_VERSION}")
project(INTERPRETER_TESTS_UTILS_LIBRARY DESCRIPTION "Tests for ALE's interpreter")

message(STATUS "    INTERPRETER_TESTS_LIB_DIR:  ${INTERPRETER_TESTS_DIR}/lib/*")

# ******************************************************************************

set(TargetStringLibrary "${INTERPRETER_TESTS_LIB_NAME}")

add_library(${TargetStringLibrary} SHARED "")

set_target_properties(${TargetStringLibrary} PROPERTIES VERSION "${INTERPRETER_TESTS_VERSION}")
set_target_properties(${TargetStringLibrary} PROPERTIES SOVERSION 1)
set_target_properties(${TargetStringLibrary} PROPERTIES LINKER_LANGUAGE CXX)

file(GLOB_RECURSE SOURCES ${INTERPRETER_TESTS_DIR}/lib/*)
target_sources(${TargetStringLibrary} PRIVATE ${SOURCES})

# ******************************************************************************

# doctest
find_package(doctest REQUIRED)

# ******************************************************************************

configure_object(${TargetStringLibrary})
