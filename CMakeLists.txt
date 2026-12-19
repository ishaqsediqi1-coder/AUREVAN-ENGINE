cmake_minimum_required(VERSION 3.20)

project(AUREVAN_ENGINE
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(AUREVAN_ENGINE
    src/main.cpp
)

if(MSVC)
    target_compile_options(AUREVAN_ENGINE PRIVATE /W4)
else()
    target_compile_options(AUREVAN_ENGINE PRIVATE -Wall -Wextra)
endif()
