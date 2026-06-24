cmake_minimum_required(VERSION 3.16)

project(biblioteca LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(biblioteca
    source/main.cpp
    source/livro.cpp
    source/menu.cpp
    source/utils.cpp
)

target_compile_options(biblioteca PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)