cmake_minimum_required(VERSION 3.15)
project(aulas_cpp)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
# source files
file(GLOB_RECURSE SOURCES "src/*.cpp")

# executable
add_executable(${PROJECT_NAME} ${SOURCES})

# includes
target_include_directories(${PROJECT_NAME} PUBLIC src src/classes)

# Definir o padrão de C e C++
set(CMAKE_C_STANDARD 23)
set(CMAKE_C_STANDARD_REQUIRED ON)