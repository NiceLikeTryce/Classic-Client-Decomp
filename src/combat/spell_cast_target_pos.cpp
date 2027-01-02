#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t w98b_disp_mat_141285fb0(void*, void*); // 0x141286BB0
extern void* w98b_vec_store_14159a530(void* dst, const void* src); // 0x14159B130
extern uint8_t g_data_1425E82E0[]; // 0x1425E82E0
extern uint8_t g_data_1425E82F0[]; // 0x1425E82F0
extern uint8_t g_data_1425E8310[]; // 0x1425E8310
extern uint8_t g_data_1425E8320[]; // 0x1425E8320
extern uint8_t g_data_1427B7A60[]; // 0x1427B7A60
}

namespace wow {

struct OptVec3 {
    float   x;
    float   y;
    float   z;
    uint8_t valid;
    uint8_t pad0D[3];
};

struct SpellCastLoc {
    uint8_t  pad00[0xD0];
    uint64_t transportLo;
    uint64_t transportHi;
    uint8_t  padE0[0x0C];
    float    localX;
    float    localY;
    float    localZ;
    float    worldX;
    float    worldY;
    float    worldZ;
};
static_assert(offsetof(SpellCastLoc, transportLo) == 0xD0, "transportLo");
static_assert(offsetof(SpellCastLoc, localX) == 0xEC, "localX");
static_assert(offsetof(SpellCastLoc, worldX) == 0xF8, "worldX");

// 0x1410FA970 (418B) - ClientSpellCast_GetTargetPosition
OptVec3* ClientSpellCast_GetTargetPosition(const SpellCastLoc* cast, OptVec3* out) {
    if (cast->worldX != 0.0f || cast->worldY != 0.0f || cast->worldZ != 0.0f) {
        out->x = cast->worldX;
        out->y = cast->worldY;
        out->z = cast->worldZ;
        out->valid = 1;
        return out;
    }

    if (((cast->transportHi >> 0x3A) & 0xFF) == 0) {
        out->x = cast->localX;
        out->y = cast->localY;
        out->z = cast->localZ;
        out->valid = 1;
        return out;
    }

    const char* file = reinterpret_cast<const char*>(g_data_1427B7A60);
    if (!w98a_obj_lookup_141484770(&cast->transportLo, 1, file, 0x8A)) {
        out->valid = 0;
        return out;
    }

    float mat[16]{};
    const float* r0 = reinterpret_cast<const float*>(g_data_1425E82E0);
    const float* r1 = reinterpret_cast<const float*>(g_data_1425E82F0);
    const float* r2 = reinterpret_cast<const float*>(g_data_1425E8310);
    const float* r3 = reinterpret_cast<const float*>(g_data_1425E8320);
    for (int i = 0; i < 4; ++i) {
        mat[i] = r0[i];
        mat[4 + i] = r1[i];
        mat[8 + i] = r2[i];
        mat[12 + i] = r3[i];
    }
    float world[4]{};
    w98b_disp_mat_141285fb0(const_cast<uint64_t*>(&cast->transportLo), mat);

    float tmp[4]{};
    for (int i = 0; i < 4; ++i) {
        tmp[i] = cast->localX * mat[i] + cast->localY * mat[4 + i]
                 + cast->localZ * mat[8 + i] + mat[12 + i];
    }
    w98b_vec_store_14159a530(world, tmp);
    out->x = world[0];
    out->y = world[1];
    out->z = world[2];
    out->valid = 1;
    return out;
}

} // namespace wow
