cmake_minimum_required(VERSION 3.16)

project(Tweentes LANGUAGES CXX)

add_library(${PROJECT_NAME})

target_sources(${PROJECT_NAME}
    PRIVATE
        cpp/easing.cpp
        cpp/BaseTransition.cpp
        cpp/PropertyTransition.cpp
        cpp/ReverseTransition.cpp
)

target_include_directories(${PROJECT_NAME}
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/cpp
)

option(TWEENTES_BUILD_EXAMPLES "Build examples" ON)

if(TWEENTES_BUILD_EXAMPLES)
    add_subdirectory(examples/basic-cpp)
endif()
