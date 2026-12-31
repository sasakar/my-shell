cmake_minimum_required(VERSION 3.20)
project(myshell CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)  # -std=c++23, not gnu++23

# Build in Debug mode unless told otherwise
if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Debug)
endif()

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS src/*.cpp)
add_executable(shell ${SOURCES})

target_compile_options(shell PRIVATE
  -Wall
  -Wextra
  -Weffc++
  -Wconversion
  -Wsign-conversion
  -Werror
  -pedantic-errors
  "$<$<CONFIG:Debug>:-ggdb>"
  "$<$<CONFIG:Release>:-O2;-DNDEBUG>"
)