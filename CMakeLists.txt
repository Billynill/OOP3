cmake_minimum_required(VERSION 4.0)
project(lab03)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

set(SOURCE_FILES
        src/figure.cpp
        src/pentagon.cpp
        src/hexagon.cpp
        src/octagon.cpp
        src/array.cpp
)

add_executable(lab03_main
        src/main.cpp
        ${SOURCE_FILES}
)

add_executable(lab03_tests
        src/test_main.cpp
        src/test_figure.cpp
        ${SOURCE_FILES}
)

target_link_libraries(lab03_tests GTest::gtest_main)

enable_testing()
add_test(NAME lab03_tests COMMAND lab03_tests)