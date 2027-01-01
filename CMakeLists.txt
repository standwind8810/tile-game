cmake_minimum_required(VERSION 3.25)
project(tile_game LANGUAGES CXX)

add_executable(tile_game src/main.cpp src/tile.cpp)
target_compile_features(tile_game PRIVATE cxx_std_20)
