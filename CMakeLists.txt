cmake_minimum_required(VERSION 3.16)

option(TWEENTES_BUILD_EXAMPLES "Build examples" ON)

project(Tweentes LANGUAGES CXX)

add_library(${PROJECT_NAME})

target_sources(${PROJECT_NAME}
    PRIVATE
        cpp/tweentes/AnimationPlayer.cpp
        cpp/tweentes/BaseTransition.cpp
        cpp/tweentes/easing.cpp
        cpp/tweentes/PropertyTransition.cpp
        cpp/tweentes/ReverseTransition.cpp
)

target_include_directories(${PROJECT_NAME}
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/cpp
)

if(TWEENTES_BUILD_EXAMPLES)
    add_subdirectory(examples/basic-cpp)
endif()
