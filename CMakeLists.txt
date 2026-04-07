cmake_minimum_required(VERSION 4.1)
project(map_io)

set(CMAKE_CXX_STANDARD 20)
find_package(yaml-cpp REQUIRED)

add_executable(map_io src/map_io.cpp)

target_link_libraries(map_io yaml-cpp::yaml-cpp)
target_include_directories( map_io PRIVATE
        yaml-cpp::yaml-cpp
        include
)
