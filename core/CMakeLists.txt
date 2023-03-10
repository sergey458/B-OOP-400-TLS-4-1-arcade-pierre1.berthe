cmake_minimum_required(VERSION 3.24)
project(core)

set(CMAKE_CXX_STANDARD 20)

add_executable(arcade main.cpp LibraryLoader.cpp LibraryLoader.hpp)
