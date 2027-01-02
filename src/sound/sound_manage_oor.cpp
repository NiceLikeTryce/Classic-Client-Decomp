#include "wow/sound.h"
#include <cstdint>
#include <cstddef>
#include <cmath>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern float sub_141521150(void*); // 0x141521150
extern bool sub_14152AF80(float*, float); // 0x14152AF80
extern void sub_141533420(void*, uint32_t, uint32_t, const char*); // 0x141533420
extern uint8_t g_data_1425E7980[]; // 0x1425E7980
extern uint8_t g_data_1425EA2F0[]; // 0x1425EA2F0
extern uint8_t g_data_1427DBA78[]; // 0x1427DBA78
extern uint8_t g_data_142BAD5A8[]; // 0x142BAD5A8
extern uint8_t g_data_142D1A780[]; // 0x142D1A780
extern uint8_t g_data_143170664[]; // 0x143170664
}

namespace wow {

struct SoundMeta_w421 {
    uint8_t  pad00[0x2C];
    uint32_t kitId;
};

struct SoundNode_w421 {
    uint64_t        pad000;
    SoundNode_w421* next;
    uint8_t         inRange;
    uint8_t         pad011[0xCF];
    SoundMeta_w421* meta;
    uint8_t         pad0E8[0x18];
    float           posX;
    float           posY;
    float           posZ;
    uint8_t         pad10C[0xD0];
    float           maxDist;
    uint8_t         pad1E0[0x123];
    uint8_t         active303;
};
static_assert(offsetof(SoundNode_w421, inRange) == 0x10, "inRange");
static_assert(offsetof(SoundNode_w421, meta) == 0xE0, "meta");
static_assert(offsetof(SoundNode_w421, posX) == 0x100, "posX");
static_assert(offsetof(SoundNode_w421, maxDist) == 0x1DC, "maxDist");
static_assert(offsetof(SoundNode_w421, active303) == 0x303, "active303");

// 0x14152B6F0 (445B) - SE3_ManageOutOfRangeSounds
void SE3_ManageOutOfRangeSounds_w421(int32_t dtMs) {
    using GetDbRecFn = void*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using GetDistFn  = float(__fastcall*)(void*);
    using CheckFn    = bool(__fastcall*)(float*, float);
    using StopFn     = void(__fastcall*)(SoundNode_w421*, uint32_t, uint32_t, const char*);

    auto* timer = reinterpret_cast<int32_t*>(g_data_143170664);
    *timer -= dtMs;
    if (*timer > 0) {
        return;
    }
    *timer = 0x7D0;

    SoundNode_w421* cur = *reinterpret_cast<SoundNode_w421**>(g_data_142BAD5A8);
    float eps = *reinterpret_cast<const float*>(g_data_1425E7980);
    float hyst = *reinterpret_cast<const float*>(g_data_1425EA2F0);
    void* db = reinterpret_cast<void*>(g_data_142D1A780);

    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        SoundNode_w421* next = cur->next;
        float lenSq = cur->posX * cur->posX + cur->posY * cur->posY + cur->posZ * cur->posZ;
        if (fabsf(lenSq) >= eps) {
            uint64_t dummy = 0;
            void* rec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, cur->meta->kitId, 0, &dummy);
            float dist = 0.0f;
            if (rec) {
                dist = reinterpret_cast<GetDistFn>(&sub_141521150)(rec);
                if (cur->maxDist > 0.0f && cur->maxDist < dist) {
                    dist = cur->maxDist;
                }
            }
            if (cur->active303 &&
                reinterpret_cast<CheckFn>(&sub_14152AF80)(&cur->posX, dist + hyst)) {
                reinterpret_cast<StopFn>(&sub_141533420)(
                    cur, 4, 0, reinterpret_cast<const char*>(g_data_1427DBA78));
            }
            cur->inRange = reinterpret_cast<CheckFn>(&sub_14152AF80)(&cur->posX, dist) ? 1 : 0;
        }
        cur = next;
    }
}

} // namespace wow
