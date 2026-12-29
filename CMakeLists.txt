cmake_minimum_required(VERSION 3.20)
project(classic_client_decomp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Automatically use sccache if installed on PATH for near-instant rebuilds
find_program(SCCACHE_PROGRAM sccache)
if(SCCACHE_PROGRAM AND NOT CMAKE_CXX_COMPILER_LAUNCHER)
    set(CMAKE_CXX_COMPILER_LAUNCHER "${SCCACHE_PROGRAM}")
endif()

# Auto-discover all clean modular subsystem sources across src/<module>/*.cpp
# (excludes legacy src/game/ dump files and any numbered wave*.cpp files).
file(GLOB_RECURSE WOW_MODULAR_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)
list(FILTER WOW_MODULAR_SOURCES EXCLUDE REGEX "/src/game/")
list(FILTER WOW_MODULAR_SOURCES EXCLUDE REGEX "wave[0-9]+")

add_library(wow_decomp STATIC ${WOW_MODULAR_SOURCES})

target_include_directories(wow_decomp PUBLIC include)

if(MSVC)
    target_compile_options(wow_decomp PRIVATE /O2 /Oi /Gy /GS-)
endif()
