cmake_minimum_required(VERSION 3.20)
project(wow_classic_1142_decomp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(wow_decomp STATIC
    src/game/rtti_classes.cpp
    src/game/inventory.cpp
    src/game/quests.cpp
    src/game/group.cpp
    src/game/loot.cpp
    src/game/social.cpp
    src/game/professions.cpp
    src/game/death.cpp
    src/game/pvp.cpp
    src/world/coords.cpp
    src/world/camera.cpp
    src/world/lighting.cpp
    src/world/animation.cpp
    src/world/terrain.cpp
    src/world/travel.cpp
    src/world/instances.cpp
    src/math/vector3.cpp
    src/math/math_core.cpp
    src/net/packet.cpp
    src/ui/hud.cpp
    src/ui/ui_core.cpp
    src/ui/chat.cpp
    src/ui/actionbar.cpp
    src/ui/input_bindings.cpp
    src/sound/audio_core.cpp
    src/data/db2_casc.cpp
    src/combat/combat_core.cpp
    src/combat/player_stats.cpp
    src/combat/talents.cpp
    src/combat/auras.cpp
    src/combat/unit.cpp
)

target_include_directories(wow_decomp PUBLIC include)

if(MSVC)
    target_compile_options(wow_decomp PRIVATE /O2 /Oi /Gy /GS-)
endif()
