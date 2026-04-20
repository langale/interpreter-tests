cmake_minimum_required(VERSION 3.16)

SET(test_set_id 002)

function(add_sub_test test_id)
	set(test_name test_${test_set_id}_${test_id})
	
	add_executable(${test_name} test_${test_id}.cpp)
	configure_test(${test_name})
endfunction(add_sub_test)

message(STATUS "Tests for declaration of variables")

add_sub_test(000)
add_sub_test(001)
add_sub_test(002)
add_sub_test(003)
add_sub_test(004)
add_sub_test(005)
add_sub_test(006)
add_sub_test(007)

add_sub_test(100)
add_sub_test(101)
add_sub_test(102)
add_sub_test(103)

add_sub_test(200)
add_sub_test(201)
add_sub_test(202)
add_sub_test(203)
add_sub_test(204)
add_sub_test(205)
add_sub_test(206)
add_sub_test(207)
