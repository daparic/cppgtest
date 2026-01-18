cmake_minimum_required(VERSION 3.10)

project (main)

include(FetchContent)
    
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/release-1.11.0.zip
    )
    
FetchContent_MakeAvailable(googletest)

add_executable(main main.cpp)
target_link_libraries(main gtest gtest_main)
