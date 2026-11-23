cmake_minimum_required(VERSION 3.20)
project(kr3_variant1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(kr3_task1 "задача1.cpp")
add_executable(kr3_task2 "задача2.cpp")
add_executable(kr3_task3 "задача3.cpp")

configure_file(input.txt input.txt COPYONLY)
