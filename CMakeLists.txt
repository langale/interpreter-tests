cmake_minimum_required(VERSION 3.16)
project(INTERPRETER_TESTS LANGUAGES CXX)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(INTERPRETER_TESTS_MAJOR 99)
set(INTERPRETER_TESTS_MINOR 99)
set(INTERPRETER_TESTS_PATCH 99)
set(INTERPRETER_TESTS_VERSION "${INTERPRETER_TESTS_MAJOR}.${INTERPRETER_TESTS_MINOR}.${INTERPRETER_TESTS_PATCH}")

set(INTERPRETER_TESTS_DIR ${CMAKE_SOURCE_DIR})
message(STATUS "INTERPRETER_TESTS_DIR: ${INTERPRETER_TESTS_DIR}")

# ******************************************************************************
# Custom functions

include(CheckCXXCompilerFlag)
include(GNUInstallDirs)
include(CTest)

function(add_compile_flag thing flag)
	check_cxx_compiler_flag(${flag} CXX_HAS_FLAG_${flag})
	if (CXX_HAS_FLAG_${flag})
		target_compile_options(${thing} PRIVATE ${flag})
	endif()
endfunction(add_compile_flag)

function(add_link_flag thing flag)
	check_cxx_compiler_flag(${flag} CXX_HAS_FLAG_${flag})
	if (CXX_HAS_FLAG_${flag})
		target_link_options(${thing} PRIVATE ${flag})
	endif()
endfunction(add_link_flag)

function(define_symbol thing symbol)
	target_compile_options(${thing} PRIVATE ${symbol})
endfunction(define_symbol)

function(add_sanitize_option thing option)
	target_compile_options(${thing} PRIVATE -fsanitize=${option})
	target_link_options(${thing} PRIVATE -fsanitize=${option})
endfunction(add_sanitize_option)

function(configure_object thing)
	# thing's properties
	set_target_properties(${thing} PROPERTIES SOVERSION 1)
	set_target_properties(${thing} PROPERTIES LINKER_LANGUAGE CXX)

	# Definitions

	define_symbol(${thing} -DINTERPRETER_TESTS_PROJECT_DIRECTORY="${INTERPRETER_TESTS_DIR}")

	# Warning flags

	add_compile_flag(${thing} -Wall)
	add_compile_flag(${thing} -Wextra)
	add_compile_flag(${thing} -Wshadow)
	add_compile_flag(${thing} -Wnon-virtual-dtor)
	add_compile_flag(${thing} -Wold-style-cast)
	add_compile_flag(${thing} -Wcast-align)
	add_compile_flag(${thing} -Wunused)
	add_compile_flag(${thing} -Woverloaded-virtual)
	add_compile_flag(${thing} -Wpedantic)
	add_compile_flag(${thing} -Wconversion)
	add_compile_flag(${thing} -Wsign-conversion)
	add_compile_flag(${thing} -Wnull-dereference)
	add_compile_flag(${thing} -Wdouble-promotion)
	#add_compile_flag(${thing} -Wformat=2)
	add_compile_flag(${thing} -Wduplicated-cond)
	add_compile_flag(${thing} -Wduplicated-branches)
	add_compile_flag(${thing} -Wlogical-op)
	add_compile_flag(${thing} -Wuseless-cast)
	add_compile_flag(${thing} -Wrestrict)
	add_compile_flag(${thing} -Wswitch-unreachable)

	# Compile-mode dependent flags

	if ("${CMAKE_BUILD_TYPE}" STREQUAL "Debug")
		add_compile_flag(${thing} -g)
		add_compile_flag(${thing} -Og)
		define_symbol(${thing} -DDEBUG)
		define_symbol(${thing} -D_GLIBCXX_DEBUG)
	elseif ("${CMAKE_BUILD_TYPE}" STREQUAL "DebugWithLogs")
		add_compile_flag(${thing} -g)
		add_compile_flag(${thing} -Og)
		define_symbol(${thing} -DDEBUG)
		define_symbol(${thing} -D_GLIBCXX_DEBUG)
		define_symbol(${thing} -DALE_LOGGING_MESSAGES)
	elseif ("${CMAKE_BUILD_TYPE}" STREQUAL "Profiling")
		add_compile_flag(${thing} -g)
		add_compile_flag(${thing} -pg)
		add_compile_flag(${thing} -fno-omit-frame-pointer)
	else()
		# flags added by default:
		#   -O3
		#   -DNDEBUG
		define_symbol(${thing} -UDEBUG)

		if("${IPO_IS_SUPPORTED}" STREQUAL "YES")
			set_property(TARGET ${thing} PROPERTY INTERPROCEDURAL_OPTIMIZATION True)
		endif()
	endif()

	if (ENABLE_ASAN)
		add_compile_flag(${thing} -fno-omit-frame-pointer)
		add_sanitize_option(${thing} address)
		add_sanitize_option(${thing} undefined)
		add_sanitize_option(${thing} leak)
		add_sanitize_option(${thing} unreachable)
		add_sanitize_option(${thing} null)
	endif()

	# Include paths

	target_include_directories(${thing} PRIVATE ${ALE_DIR})
	target_include_directories(${thing} PRIVATE ${INTERPRETER_DIR})
	target_include_directories(${thing} PRIVATE ${INTERPRETER_TESTS_DIR})

	target_link_libraries(${thing} ${ALE_LIB_DIR}/lib${ALE_LIB_NAME}.so)
	target_link_libraries(${thing} ${INTERPRETER_LIB_DIR}/lib${INTERPRETER_LIB_NAME}.so)

endfunction(configure_object)

function(configure_test executable)

	add_dependencies(${executable} ${INTERPRETER_TESTS_LIB_NAME})

	set(INTERPRETER_TESTS_LIB ${INTERPRETER_TESTS_LIB_DIR}/lib${INTERPRETER_TESTS_LIB_NAME}.so)
	target_link_libraries(${executable} ${INTERPRETER_TESTS_LIB})

	configure_object(${executable})

	add_test(NAME ${executable} COMMAND ${executable})

endfunction(configure_test)


# ******************************************************************************
# Set default build type

set(default_build_type "Release")

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
	message(STATUS "Setting build type to '${default_build_type}' as none was specified.")
	set(
		CMAKE_BUILD_TYPE "${default_build_type}"
		CACHE STRING "Choose the type of build."
		FORCE
	)
	# Set the possible values of build type for cmake-gui
	set_property(
		CACHE CMAKE_BUILD_TYPE
		PROPERTY
			STRINGS "Debug" "Release"
	)
endif()

# ******************************************************************************
# Use C++23

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ******************************************************************************
# Path to ALE's directory

if (NOT DEFINED ALE_DIR)
	message(STATUS "ALE's development root directory was not given.")
	message(STATUS "    Note that even if the library is installed in the system, this interpreter")
	message(STATUS "    use 'private' headers of the library, which are not distributed.")
	message(STATUS "    Please, rerun 'cmake' with the location of ALE's development root directory:")
	message(STATUS "        -DALE_DIR=/path/to/ale")
	message(STATUS "    Make sure it is an absolute path!")
	message(FATAL_ERROR "Please, read the last few lines above and follow the instructions given.")
endif()

# ******************************************************************************
# Path to ALE's INTERPRETER's directory

if (NOT DEFINED INTERPRETER_DIR)
	message(STATUS "INTERPRETER's development root directory was not given.")
	message(STATUS "    Note that even if the library is installed in the system, this interpreter")
	message(STATUS "    use 'private' headers of the library, which are not distributed.")
	message(STATUS "    Please, rerun 'cmake' with the location of ALE's development root directory:")
	message(STATUS "        -DINTERPRETER_DIR=/path/to/interpreter")
	message(STATUS "    Make sure it is an absolute path!")
	message(FATAL_ERROR "Please, read the last few lines above and follow the instructions given.")
endif()

# ******************************************************************************
# Set libraries names

message(STATUS "Build type: ${CMAKE_BUILD_TYPE}")
get_filename_component(TESTS_BUILD_DIR "${CMAKE_BINARY_DIR}" NAME)

if ("${CMAKE_BUILD_TYPE}" STREQUAL "Debug")
	set(ALE_LIB_NAME ale)
	set(INTERPRETER_LIB_NAME intlib)
	set(INTERPRETER_TESTS_LIB_NAME utils)
elseif ("${CMAKE_BUILD_TYPE}" STREQUAL "DebugWithLogs")
	set(ALE_LIB_NAME alelog)
	set(INTERPRETER_LIB_NAME intliblog)
	set(INTERPRETER_TESTS_LIB_NAME utilslog)
elseif ("${CMAKE_BUILD_TYPE}" STREQUAL "Profiling")
	set(ALE_LIB_NAME aleprofiling)
	set(INTERPRETER_LIB_NAME intlibprofiling)
	set(INTERPRETER_TESTS_LIB_NAME utilsprofiling)
elseif ("${CMAKE_BUILD_TYPE}" STREQUAL "Instrumentation")
	set(ALE_LIB_NAME aleinstrumentation)
	set(INTERPRETER_LIB_NAME intlibinstrumentation)
	set(INTERPRETER_TESTS_LIB_NAME utilsinstrumentation)
else()
	set(ALE_LIB_NAME aleoptimized)
	set(INTERPRETER_LIB_NAME intliboptimized)
	set(INTERPRETER_TESTS_LIB_NAME utilsoptimized)
endif()

message(STATUS "Compile against ALE:")
set(ALE_LIB_DIR ${ALE_DIR}/${TESTS_BUILD_DIR}/ale)
message(STATUS "    ALE_DIR:      ${ALE_DIR}")
message(STATUS "    ALE_LIB_DIR:  ${ALE_LIB_DIR}")
message(STATUS "    ALE_LIB_NAME: ${ALE_LIB_NAME}")

message(STATUS "Compile against ALE's INTERPRETER:")
set(INTERPRETER_LIB_DIR ${INTERPRETER_DIR}/${TESTS_BUILD_DIR}/intlib)
message(STATUS "    INTERPRETER_DIR:      ${INTERPRETER_DIR}")
message(STATUS "    INTERPRETER_LIB_DIR:  ${INTERPRETER_LIB_DIR}")
message(STATUS "    INTERPRETER_LIB_NAME: ${INTERPRETER_LIB_NAME}")

set(INTERPRETER_TESTS_LIB_DIR ${INTERPRETER_TESTS_DIR}/${TESTS_BUILD_DIR}/lib)

# *******************************************************************************
# Build-dependent options

message(STATUS "Build-depdendent options:")

option(ENABLE_ASAN "Enable AddressSanitizer" OFF)
if ("${CMAKE_BUILD_TYPE}" STREQUAL "Debug")
elseif ("${CMAKE_BUILD_TYPE}" STREQUAL "DebugWithLogs")
elseif ("${CMAKE_BUILD_TYPE}" STREQUAL "Profiling")
elseif ("${CMAKE_BUILD_TYPE}" STREQUAL "Instrumentation")
else()
	# IPO: Inter-Procedural Optimization
	include(CheckIPOSupported)
	check_ipo_supported(RESULT IPO_IS_SUPPORTED OUTPUT IPO_CHECK_ERROR)
	message(STATUS "    IPO_IS_SUPPORTED='${IPO_IS_SUPPORTED}'")
	if("${IPO_IS_SUPPORTED}" STREQUAL "YES")
		message(STATUS "    IPO is supported.")
	else()
		message(STATUS "    IPO is not supported.")
		message(STATUS "    Error message: ${IPO_CHECK_ERROR}")
	endif()
endif()

message(STATUS "    Enable ASAN (-DENABLE_ASAN=ON/OFF)? ${ENABLE_ASAN}")

# *******************************************************************************
# Add subdirectories

add_subdirectory(lib)
add_subdirectory(000)
add_subdirectory(001)
add_subdirectory(002)
add_subdirectory(003)
