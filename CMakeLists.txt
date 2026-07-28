cmake_minimum_required(VERSION 3.28)
project(wtvgame)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
    SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL
    # This will be a tag once SDL3 is released
    GIT_TAG release-3.4.12
)

FetchContent_MakeAvailable(SDL3)

FetchContent_Declare(
    SDL3_image
    GIT_REPOSITORY https://github.com/libsdl-org/SDL_image
    # This will be a tag once SDL3 is released
    GIT_TAG release-3.4.4
)

FetchContent_MakeAvailable(SDL3_image)


add_subdirectory(Engine)
add_subdirectory(Player)
add_subdirectory(Game)

