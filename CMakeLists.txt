cmake_minimum_required(VERSION 3.16)

message(STATUS "=========================")
message(STATUS "Configuring tests for ALE")
message(STATUS "=========================")

project(ALE_INTERPRETER_TESTS VERSION "${ALE_INTERPRETER_VERSION}")
project(ALE_INTERPRETER_TESTS DESCRIPTION "Tests for ALE's interpreter")

include(CTest)

# ******************************************************************************
# Custom functions

function(configure_test_executable executable)
	#add_dependencies(${executable} ${ALE_LIB_NAME})
	add_dependencies(${executable} ${INTERPRETER_LIB_NAME})
	add_dependencies(${executable} ${TESTS_LIB_NAME})

	# doctest
	target_link_libraries(${executable} doctest::doctest)

	# ale lib
	target_link_libraries(${executable}	${ALE_LIB_DIR}/lib${ALE_LIB_NAME}.so)
	# interpreter lib (intlib)
	target_link_libraries(${executable}	${INTERPRETER_LIB_DIR}/lib${INTERPRETER_LIB_NAME}.so)
	# tests lib
	target_link_libraries(${executable}	${TESTS_LIB_DIR}/lib${TESTS_LIB_NAME}.so)

	# configure executable normally
	configure_object(${executable})

endfunction(configure_test_executable)

# ******************************************************************************
# External libraries

# doctest
find_package(doctest REQUIRED)

# ******************************************************************************
# Subdirectories

add_subdirectory(lib)
add_subdirectory(000)
add_subdirectory(001)
add_subdirectory(002)
add_subdirectory(003)
