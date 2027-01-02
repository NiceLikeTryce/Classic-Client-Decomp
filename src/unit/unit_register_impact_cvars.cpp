#include "wow/unit.h"

// 0x142FA5FC0
extern void* g_cvarImpactMelee_142FA5FC0;
// 0x142FA5FC8
extern void* g_cvarImpactRanged_142FA5FC8;
// 0x142FA5FD0
extern void* g_cvarImpactMissile_142FA5FD0;
// 0x14316B198
extern void* g_cvarStreamCamRadius_14316B198;
// 0x14316B1A0
extern void* g_cvarStreamCamMaxRadius_14316B1A0;
// 0x14316B1A8
extern void* g_cvarStreamCamLookAhead_14316B1A8;

// 0x1406CD240
extern "C" void* sub_1406CD240(const char* name, const char* help, uint32_t category,
                               const char* defaultVal, void* callback, uint32_t flags,
                               uint8_t scope, void* userData, uint8_t hidden);

// 0x14141fc80 (204B) - unit_register_impact_collision_cvars
extern "C" void sub_14141FC80() {
    g_cvarImpactMelee_142FA5FC0 = sub_1406CD240(
        "ImpactModelCollisionMelee",
        "Enable model collision checks for melee impact effects",
        1u, "1", nullptr, 4u, 0, nullptr, 0);
    g_cvarImpactRanged_142FA5FC8 = sub_1406CD240(
        "ImpactModelCollisionRanged",
        "Enable model collision checks for ranged attack impact effects",
        1u, "1", nullptr, 4u, 0, nullptr, 0);
    g_cvarImpactMissile_142FA5FD0 = sub_1406CD240(
        "ImpactModelCollisionMissile",
        "Enable model collision checks for missile impact effects",
        1u, "1", nullptr, 4u, 0, nullptr, 0);
}

// 0x1414c70e0 (204B) - unit_register_streaming_camera_cvars
extern "C" void sub_1414C70E0() {
    g_cvarStreamCamRadius_14316B198 = sub_1406CD240(
        "streamingCameraRadius",
        "Base radius of the streaming camera.",
        1u, "100", nullptr, 1u, 0, nullptr, 0);
    g_cvarStreamCamMaxRadius_14316B1A0 = sub_1406CD240(
        "streamingCameraMaxRadius",
        "Max radius of the streaming camera.",
        1u, "250", nullptr, 1u, 0, nullptr, 0);
    g_cvarStreamCamLookAhead_14316B1A8 = sub_1406CD240(
        "streamingCameraLookAheadTime",
        "Look ahead time for streaming.",
        1u, "2000", nullptr, 1u, 0, nullptr, 0);
}
