cmake_minimum_required(VERSION 3.20)
project(mygame C CXX)

set(CMAKE_C_STANDARD 17)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find MacPorts-installed SDL3
set(CMAKE_PREFIX_PATH "/opt/local" CACHE STRING "" FORCE)
set(CMAKE_MODULE_PATH "/opt/local/lib/cmake" CACHE STRING "" FORCE)

find_package(SDL3 REQUIRED)

add_executable(${PROJECT_NAME} main.cpp window.cpp window.h input.cpp input.h world.cpp world.h)

target_include_directories(${PROJECT_NAME} PRIVATE /opt/local/include/SDL3 /opt/local/include)
target_link_directories(${PROJECT_NAME} PRIVATE /opt/local/lib)
target_link_directories(${PROJECT_NAME} PRIVATE /opt/local/include)
target_link_libraries(${PROJECT_NAME} PRIVATE SDL3)

# Optional: uncomment if you need these
# find_package(SDL3_image REQUIRED)
# target_link_libraries(${PROJECT_NAME} PRIVATE SDL3_image)
# find_package(SDL3_ttf REQUIRED)
# target_link_libraries(${PROJECT_NAME} PRIVATE SDL3_ttf)