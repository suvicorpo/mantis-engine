cmake_minimum_required(VERSION 3.16)
project(mantis)

set(CMAKE_CXX_STANDARD 17)

include_directories(${CMAKE_SOURCE_DIR}/Libraries/SDL2/include)
include_directories(${CMAKE_SOURCE_DIR}/Libraries/SDL2_image/include)
include_directories(${CMAKE_SOURCE_DIR}/Libraries/SDL2_ttf/include)

link_directories(${CMAKE_SOURCE_DIR}/Libraries/SDL2/lib)
link_directories(${CMAKE_SOURCE_DIR}/Libraries/SDL2_image/lib)
link_directories(${CMAKE_SOURCE_DIR}/Libraries/SDL2_ttf/lib)

add_executable(${PROJECT_NAME} src/main.cpp)

set_target_properties(${PROJECT_NAME} PROPERTIES WIN32_EXECUTABLE FALSE)

target_link_libraries(${PROJECT_NAME} PRIVATE SDL2main SDL2 SDL2_ttf SDL2_image)
