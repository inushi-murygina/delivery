cmake_minimum_required(VERSION 3.14)
project(DeliveryCalcProject CXX)

set(CMAKE_CXX_STANDARD 17)

add_library(delivery_lib 
    ${CMAKE_CURRENT_SOURCE_DIR}/src/DeliveryCalculator.cpp 
    ${CMAKE_CURRENT_SOURCE_DIR}/src/DeliveryCalculator.h
)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(run_tests ${CMAKE_CURRENT_SOURCE_DIR}/tests/test_calc.cpp)
target_link_libraries(run_tests PRIVATE delivery_lib gtest_main)

include(GoogleTest)
gtest_discover_tests(run_tests)