cmake_minimum_required(VERSION 3.24)

project(fx5800p_plus_sim_mac
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(SDL3 CONFIG REQUIRED)

add_executable(fx5800p-plus-sim
    src/main.cpp
)

target_link_libraries(fx5800p-plus-sim
    PRIVATE
        SDL3::SDL3
)

target_compile_features(fx5800p-plus-sim
    PRIVATE
        cxx_std_20
)
