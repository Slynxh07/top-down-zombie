cmake_minimum_required(VERSION 3.10)
project(top-down-zombie)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SRC_DIR "${CMAKE_SOURCE_DIR}/src")
set(INCLUDE_DIR "${CMAKE_SOURCE_DIR}/include")

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if (NOT raylib_FOUND)
    message(STATUS "raylib not found, fetching from github...")
    include(FetchContent)
    FetchContent_Declare(raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 6.2
    )
    FetchContent_MakeAvailable(raylib)
endif()

file(GLOB SRC_FILES "${SRC_DIR}/*.cpp")
add_executable(${PROJECT_NAME} ${SRC_FILES})

target_include_directories(${PROJECT_NAME} PRIVATE ${INCLUDE_DIR})
target_link_libraries(${PROJECT_NAME} raylib)