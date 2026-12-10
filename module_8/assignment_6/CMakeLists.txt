cmake_minimum_required(VERSION 4.3)
project(assignment_6)

set(CMAKE_CXX_STANDARD 23)

file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/mazes DESTINATION ${CMAKE_CURRENT_BINARY_DIR})

add_executable(assignment_6 main.cpp
        src/Vertex.cpp
        src/Vertex.h
        src/MazeWorm.cpp
        src/MazeWorm.h)
