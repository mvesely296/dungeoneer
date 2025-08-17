cmake_minimum_required(VERSION 3.16)
project(dungeoneer LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_BUILD_TYPE Debug)

# Include FetchContent for automatic dependency management
include(FetchContent)

# Fetch and configure Catch2
FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.5.0
)
FetchContent_MakeAvailable(Catch2)

add_executable(dungeoneer
    src/main.cpp
    src/dungeon.cpp
    src/rng.cpp
    src/room.cpp
)

add_executable(tests tests/room.cpp src/room.cpp)
target_link_libraries(tests PRIVATE Catch2::Catch2WithMain)
