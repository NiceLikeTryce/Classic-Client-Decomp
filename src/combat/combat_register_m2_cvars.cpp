// 0x141115790 (276B) - combat_register_m2_cvars  [real=0x141115790]
// Matches 0x141115790: registers mtParticles, animFrameSkipLOD, hotReloadModels, and forceLODCheck CVars.

#include "wow/combat.h"

#include <cstdint>

extern "C" void* sub_1406CD240(
    const char* name,
    const char* desc,
    uint32_t flags,
    const char* defaultVal,
    void (*callback)(),
    uint32_t category,
    uint8_t flag0,
    void* arg7,
    uint8_t flag1);
extern "C" void sub_141115950();

extern "C" void* g_combat_cvar_anim_skip;
extern "C" void* g_combat_cvar_hot_reload;
extern "C" void* g_combat_cvar_force_lod;

extern "C" void combat_register_m2_cvars() {
    sub_1406CD240(
        "mtParticles",
        "multithread building of particle vertices",
        0x440u,
        "1",
        sub_141115950,
        1u,
        0u,
        nullptr,
        0u);
    g_combat_cvar_anim_skip = sub_1406CD240(
        "animFrameSkipLOD",
        "animations will skip frames at distance",
        1u,
        "0",
        nullptr,
        1u,
        0u,
        nullptr,
        0u);
    g_combat_cvar_hot_reload = sub_1406CD240(
        "hotReloadModels",
        "Allow an already loaded model to be reloaded",
        1u,
        "1",
        nullptr,
        1u,
        0u,
        nullptr,
        0u);
    g_combat_cvar_force_lod = sub_1406CD240(
        "forceLODCheck",
        "If enabled, checks LODs more frequently",
        1u,
        "0",
        nullptr,
        1u,
        0u,
        nullptr,
        0u);
}
