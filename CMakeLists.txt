cmake_minimum_required(VERSION 3.16)

project(NitroFetch VERSION 0.2)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(nitrofetch
    src/main.cpp
    src/Renderer.cpp
    src/Road.cpp
)

target_link_libraries(nitrofetch
    ncurses
)