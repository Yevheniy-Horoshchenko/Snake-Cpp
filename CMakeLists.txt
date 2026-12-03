cmake_minimum_required(VERSION 3.20)

project(Snake)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Snake
    main.cpp
    src/Apple.cpp
    src/Game.cpp
    src/Helper.cpp
    src/Render.cpp
    src/Snake.cpp
    src/Terminal.cpp
)

target_include_directories(Snake PRIVATE include)