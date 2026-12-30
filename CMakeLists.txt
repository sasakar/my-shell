cmake_minimum_required(VERSION 3.20)
project(my-shell CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS src/*.cpp)
add_executable(shell ${SOURCES})
target_compile_options(shell PRIVATE -Wall -Wextra)