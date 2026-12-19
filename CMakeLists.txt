cmake_minimum_required(VERSION 3.20)

project(AUREVAN_ENGINE VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

set(SDL_SHARED ON CACHE BOOL "" FORCE)
set(SDL_STATIC OFF CACHE BOOL "" FORCE)
set(SDL_TEST_LIBRARY OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
    GIT_TAG release-3.2.10
)

FetchContent_MakeAvailable(SDL3)

add_executable(AUREVAN_ENGINE
    src/main.cpp
)

target_link_libraries(
    AUREVAN_ENGINE
    PRIVATE SDL3::SDL3
)
