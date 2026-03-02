cmake_minimum_required(VERSION 3.16)
project(eNB_c_port C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

add_executable(enb
    src/main.c
)

target_include_directories(enb PRIVATE include)

target_compile_options(enb PRIVATE -Wall -Wextra -Wpedantic)
