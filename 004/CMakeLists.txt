cmake_minimum_required(VERSION 3.16)

SET(test_set_id 004)

message(STATUS "================================")
message(STATUS "Configuring tests ${test_set_id}")
message(STATUS "================================")

function(add_sub_test test_id)
	set(test_name test_${test_set_id}_${test_id})
	
	add_executable(${test_name} test_${test_id}.cpp)
	configure_test(${test_name})
endfunction(add_sub_test)

add_sub_test(000)

add_sub_test(010)
add_sub_test(011)
add_sub_test(012)

add_sub_test(020)
add_sub_test(021)

add_sub_test(100)
add_sub_test(101)
add_sub_test(102)
add_sub_test(110)

add_sub_test(200)
add_sub_test(201)
