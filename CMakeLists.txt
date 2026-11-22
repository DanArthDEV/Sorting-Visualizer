cmake_minimum_required(VERSION 3.28)

project(SortingVisualizer LANGUAGES CXX)

find_package(SFML 3 COMPONENTS Graphics REQUIRED)

add_executable(SortingVisualizer main.cpp)

target_link_libraries(SortingVisualizer PRIVATE SFML::Graphics)