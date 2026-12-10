cmake_minimum_required(VERSION 3.20)
project(CMakeProject)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(CMakeProject 
        src/main.cpp
        src/Challenge.cpp
        src/Challenge.h
        src/Challenges/One.cpp
        src/Challenges/One.h
        src/Challenges/Two.cpp
        src/Challenges/Two.h
        src/Challenges/Three.cpp
        src/Challenges/Three.h
        src/Challenges/Four.cpp
        src/Challenges/Four.h
        src/Challenges/Five.h
        src/Challenges/Five.cpp
        src/Challenges/Six.h
        src/Challenges/Six.cpp
        src/Challenges/Seven.h
        src/Challenges/Seven.cpp
)

target_include_directories(CMakeProject PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/src
        ${CMAKE_CURRENT_SOURCE_DIR}/src/Challenges
)
