cmake_minimum_required(VERSION 3.31)
project(Application)

set(CMAKE_CXX_STANDARD 20)

add_executable(Application main.cpp
        LinTaMerge.cpp
        LinTaMerge.h)
add_compile_options(-fexec-charset:UTF-8)
