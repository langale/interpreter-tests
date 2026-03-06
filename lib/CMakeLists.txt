cmake_minimum_required(VERSION 3.16)

project(ALE_INTERPRETER_TESTS_UTILS_LIBRARY VERSION "${ALE_INTERPRETER_VERSION}")
project(ALE_INTERPRETER_TESTS_UTILS_LIBRARY DESCRIPTION "Tests for ALE's interpreter")

# ******************************************************************************
# Internal libraries

set(TargetStringLibrary "${TESTS_LIB_NAME}")

add_library(${TargetStringLibrary} SHARED "")

set_target_properties(${TargetStringLibrary} PROPERTIES VERSION "${ALE_INTERPRETER_VERSION}")
set_target_properties(${TargetStringLibrary} PROPERTIES SOVERSION 1)
set_target_properties(${TargetStringLibrary} PROPERTIES LINKER_LANGUAGE CXX)

file(GLOB_RECURSE SOURCES ${INTERPRETER_DIR}/tests/lib/*.cpp)
target_sources(${TargetStringLibrary} PRIVATE ${SOURCES})

# **********************************************************************
# Custom functions

function(configure_tests_utils_library executable)
    add_dependencies(${executable} ${INTERPRETER_LIB_NAME})

    # Interpreter lib
    target_link_libraries(${executable} ${INTERPRETER_LIB_DIR}/lib${INTERPRETER_LIB_NAME}.so)
    target_link_libraries(${executable} ${ALE_LIB_DIR}/lib${ALE_LIB_NAME}.so)

    configure_object(${executable})

endfunction(configure_tests_utils_library)

# ******************************************************************************
# External libraries

# doctest
find_package(doctest REQUIRED)

# **********************************************************************
# CONFIGURE

configure_tests_utils_library(${TargetStringLibrary})
