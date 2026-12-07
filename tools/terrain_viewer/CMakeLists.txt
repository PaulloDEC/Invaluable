cmake_minimum_required(VERSION 3.16)
project(ExpendableTerrainViewer C)

# Fetch SDL3
include(FetchContent)
FetchContent_Declare(
    SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
    GIT_TAG release-3.2.10
)
set(SDL_SHARED OFF CACHE BOOL "" FORCE)
set(SDL_STATIC ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(SDL3)

add_executable(terrain_viewer 
    src/gl_funcs.c 
    src/bdf.c
    src/pcx.c 
    src/terrain.c 
    src/models.c
    src/viewer.c
)

target_link_libraries(terrain_viewer PRIVATE SDL3::SDL3-static)

if(MSVC)
    target_compile_options(terrain_viewer PRIVATE /W3 /utf-8 /D_CRT_SECURE_NO_WARNINGS)
else()
    target_compile_options(terrain_viewer PRIVATE -Wall -Wextra -std=c11)
    target_link_libraries(terrain_viewer PRIVATE m)
endif()