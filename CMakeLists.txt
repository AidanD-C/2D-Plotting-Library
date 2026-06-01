cmake_minimum_required(VERSION 3.10)
project(2DPlottingLibrary)

set(CMAKE_CXX_STANDARD 17)

include_directories(
    "C:/Users/dcaid/Git repos/cpp_libs/opengl_libs/include"
    "include"
)

link_directories("C:/Users/dcaid/Git repos/cpp_libs/opengl_libs/lib")

file(GLOB_RECURSE SOURCES "src/*.cpp" "src/*.c")

add_executable(main ${SOURCES})

target_link_libraries(main glfw3 opengl32)
