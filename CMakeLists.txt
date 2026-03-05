cmake_minimum_required(VERSION 3.5)


set(PROJECT_NAME calc)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

project(${PROJECT_NAME})

add_library(mymath
    libs/mymath/mymath.c
)

target_include_directories(mymath PUBLIC libs/mymath)

set(SOURCE_FILES main.c)

add_executable(${PROJECT_NAME} ${SOURCE_FILES})

target_link_libraries(${PROJECT_NAME} mymath)

