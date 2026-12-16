cmake_minimum_required(VERSION 3.16)

project(
    SatelliteResourceSimulator
    VERSION 0.1.0
    LANGUAGES CXX
)

# C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Executable
add_executable(
    sat_sim
    src/main.cpp
    src/Beam.cpp
    src/TrafficGenerator.cpp
    src/ProportionalAllocator.cpp
    src/Simulator.cpp
    src/CsvWriter.cpp
    src/Metrics.cpp
    src/MaxMinAllocator.cpp
)

# Header files
target_include_directories(
    sat_sim
    PRIVATE
    include
)

# Warnings
if(MSVC)
    target_compile_options(
        sat_sim
        PRIVATE
        /W4
    )
else()
    target_compile_options(
        sat_sim
        PRIVATE
        -Wall
        -Wextra
        -Wpedantic
    )
endif()