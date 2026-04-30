cmake_minimum_required(VERSION 3.16)

SET(test_set_id 999)

message(STATUS "================================")
message(STATUS "Configuring tests ${test_set_id}")
message(STATUS "================================")

function(add_sub_test test_id)
	set(test_name test_${test_set_id}_${test_id})
	
	add_executable(${test_name} test_${test_id}.cpp)
	configure_test(${test_name})
endfunction(add_sub_test)

add_sub_test(000)
