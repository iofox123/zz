cmake_minimum_required(VERSION 3.16)

project(hello LANGUAGES CXX)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_library(hello_window src/hello_window.cpp)
target_include_directories(hello_window PUBLIC src)
target_link_libraries(hello_window PUBLIC Qt6::Widgets)

add_executable(hello src/main.cpp)
target_link_libraries(hello PRIVATE hello_window)

include(CTest)
if(BUILD_TESTING)
    find_package(Qt6 REQUIRED COMPONENTS Test)

    add_executable(hello_window_test tests/hello_window_test.cpp)
    target_link_libraries(hello_window_test PRIVATE hello_window Qt6::Test)
    add_test(NAME hello_window_test COMMAND hello_window_test)
    set_tests_properties(hello_window_test PROPERTIES
        ENVIRONMENT "QT_QPA_PLATFORM=offscreen"
    )
endif()
