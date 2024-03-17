cmake_minimum_required(VERSION "3.22.1")
project("Moleculas")

set(SFML_DIR "${CMAKE_SOURCE_DIR}//lib//cmake//SFML")
find_package(SFML REQUIRED COMPONENTS window graphics system)

set(SFML_STATIC_LIBRARIES TRUE)

set(SRC_LIST standard_molecule.cpp simulation_step.cpp draw.cpp preprocessing.cpp collision_handler.cpp main.cpp)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_SOURCE_DIR}//bin")
add_executable("moleculas" ${SRC_LIST})

target_link_libraries(moleculas sfml-system sfml-window sfml-graphics sfml-network)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} --std=c++20 -Wall -Wextra -Wpedantic -g3")
