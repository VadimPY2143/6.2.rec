cmake_minimum_required(VERSION 3.16)
project(SwapPairsRecursiveTests)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

enable_testing()

include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
FetchContent_MakeAvailable(googletest)

add_executable(runSwapPairsRecursiveTests
        tests.cpp
)

target_link_libraries(runSwapPairsRecursiveTests gtest gtest_main)
include(GoogleTest)
gtest_discover_tests(runSwapPairsRecursiveTests)
