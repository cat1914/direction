cmake_minimum_required(VERSION 3.10)
project(direction VERSION 0.0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_library(direction SHARED
    src/Vector3.cpp
    src/Direction.cpp
    src/RotationalBody.cpp
    src/RotationalForce.cpp
    src/RotationalWorld.cpp
    src/DirectionExports.cpp
)

target_compile_definitions(direction PRIVATE DIRECTION_BUILD)
target_include_directories(direction PUBLIC include)
set_target_properties(direction PROPERTIES OUTPUT_NAME "direction-${PROJECT_VERSION}")

add_executable(direction_test
    src/main.cpp
)

target_link_libraries(direction_test direction)

install(TARGETS direction DESTINATION lib)
install(DIRECTORY include/direction DESTINATION include)
