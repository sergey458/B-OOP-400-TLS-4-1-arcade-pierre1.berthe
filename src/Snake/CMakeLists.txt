cmake_minimum_required(VERSION 3.24)

project(snake)

set(CMAKE_CXX_STANDARD 20)

add_library(apple.cpp apple.hpp inputs.cpp inputs.hpp snake.cpp snake.hpp map.cpp map.hpp main.cpp)