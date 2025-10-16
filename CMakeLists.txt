cmake_minimum_required(VERSION 3.14)  # 4.0 — слишком много, 3.14 достаточно
project(lab03)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
        DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(googletest)

# Все .cpp-файлы (только реализации!)
set(SOURCE_FILES
        src/figure.cpp
        src/pentagon.cpp
        src/trapezoid.cpp
        src/romb.cpp      # ← или rhombus.cpp — но везде одинаково!
        src/array.cpp
)

# Основная программа
add_executable(lab03_main
        src/main.cpp
        ${SOURCE_FILES}
)

# Тесты
add_executable(lab03_tests
        src/test_main.cpp
        src/test_figure.cpp
        ${SOURCE_FILES}
)
target_include_directories(lab03_main PRIVATE ${CMAKE_SOURCE_DIR}/include)
target_include_directories(lab03_tests PRIVATE ${CMAKE_SOURCE_DIR}/include)

target_link_libraries(lab03_tests GTest::gtest_main)

enable_testing()
add_test(NAME lab03_tests COMMAND lab03_tests)