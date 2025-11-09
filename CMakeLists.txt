cmake_minimum_required(VERSION 4.0)
project(mortagecalc C)

set(CMAKE_C_STANDARD 11)

add_executable(mortagecalc main.c)
target_link_libraries(mortagecalc m)