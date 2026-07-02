cmake_minimum_required(VERSION 3.20)

project(TaskTracker VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(task_tracker
    src/main.cpp
    src/task.cpp
)

target_include_directories(task_tracker PRIVATE include)

target_compile_options(task_tracker PRIVATE
    -Wall
    -Wextra
    -pedantic
)
if(MINGW)
    target_link_options(task_tracker PRIVATE -static -static-libgcc -static-libstdc++)
endif()