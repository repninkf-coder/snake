cmake_minimum_required(VERSION 3.10)

project(SnakeGame)

set(CMAKE_CXX_STANDARD 17)

find_package(SDL2 REQUIRED)
find_package(SDL2_ttf REQUIRED)

include_directories(include)

file(COPY assets DESTINATION ${CMAKE_BINARY_DIR})

file(GLOB SRC_FILES "src/*.cpp")

add_executable(snake ${SRC_FILES})

target_link_libraries(snake
    SDL2::SDL2
    SDL2_ttf::SDL2_ttf
)