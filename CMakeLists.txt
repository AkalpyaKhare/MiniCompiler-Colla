
cmake_minimum_required(VERSION 3.16)

project(Colla LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(colla
    src/main.cpp
    src/lexer.cpp
    src/parser.cpp
)

target_compile_options(colla PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)
