cmake_minimum_required(VERSION 3.31)
project(MRFlightModel)

set(CMAKE_CXX_STANDARD 20)
include_directories(/opt/homebrew/include)
link_directories(/opt/homebrew/lib)

add_executable(MRFlightModel main.cpp
        Aircraft.cpp
        Aircraft.h
        Vectors.h
        RigidBody.h
        RigidBody.cpp
)
find_library(GLFW_LIB glfw PATHS /opt/homebrew/lib)
target_link_libraries(MRFlightModel ${GLFW_LIB} "-framework OpenGL")