#include "wow/player.h"

#include <cstdint>
#include <cstring>

using i32 = int32_t;
using u64 = uint64_t;

extern "C" {
extern bool sub_14126AE00(void* a, void* b, uint8_t* outA, uint8_t* outB); // 0x14126ae00
extern void sub_140A0A3F0(void* params); // 0x140a0a3f0
extern int32_t sub_14152B290(int32_t soundId, uint32_t a, void* params, uint32_t* outHandle,
                             uint64_t b, uint8_t c, uint64_t d); // 0x14152b290
extern void sub_140A826B0(void* pkt); // 0x140a826b0
extern void sub_1402BCD10(void* packet); // 0x1402bcd10
extern void sub_1409C4F40(void* params); // 0x1409c4f40
extern void sub_1401FFF90(char* outPath, size_t capacity, const char* src, const char* ext); // 0x1401fff90
extern i32 sub_1405ABFE0(const char* path, u64 flags); // 0x1405abfe0
extern void* sub_14117E6D0(void* mgr, int32_t fileId, const char* path, void* a4,
                           uint32_t flags, uint8_t prio, void* a7); // 0x14117e6d0
extern void sub_141191750(void* state, float* outVel, float dt); // 0x141191750
}

namespace {

struct LootRollPacket {
    uint8_t header[0x20];
    uint8_t* payload;
    uint64_t pad28;
};

struct ArrayElem24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};
static_assert(sizeof(ArrayElem24) == 0x18, "ArrayElem24 size");

struct Array24Desc {
    uint8_t pad00[0x0C];
    uint32_t count;       // 0x0C
    uint64_t pad10;
    const ArrayElem24* data; // 0x18
};

struct MoveSpeedSub {
    uint8_t pad00[0x18];
    uint32_t flags;       // 0x18
};

struct MoveSpeedState {
    uint8_t pad00[0x58];
    uint32_t moveFlags;   // 0x58
    uint32_t pad5C;
    uint8_t stateFlags;   // 0x60
    uint8_t pad61[0x77];
    MoveSpeedSub* sub;    // 0xD8
};

} // namespace

// 0x14126e460 (142B) - player_send_loot_roll_if_valid
extern "C" void sub_14126E460(void* a, void* b) {
    uint8_t valA = 0u;
    uint8_t valB = 0u;
    if (!sub_14126AE00(a, b, &valA, &valB)) {
        return;
    }
    uint8_t sndParams[0x170] = {};
    sub_140A0A3F0(sndParams);
    sub_14152B290(0xa14, 0u, sndParams, nullptr, 0u, 0u, 0u);
    LootRollPacket pkt = {};
    sub_140A826B0(&pkt);
    pkt.payload[0] = valA;
    pkt.payload[1] = valB;
    sub_1402BCD10(&pkt);
    sub_1409C4F40(sndParams);
}

// 0x1411f62b0 (141B) - player_compare_24b_arrays
extern "C" bool sub_1411F62B0(const Array24Desc* desc, uint32_t unused, const ArrayElem24* rhs,
                              const ArrayElem24** outRhs, const ArrayElem24** outLhs, uint32_t* outSize) {
    (void)unused;
    for (uint32_t i = 0; i < desc->count; ++i) {
        const ArrayElem24& l = desc->data[i];
        const ArrayElem24& r = rhs[i];
        if (l.a != r.a || l.b != r.b || l.c != r.c) {
            *outRhs = &r;
            *outLhs = &l;
            *outSize = 0x18u;
            return false;
        }
    }
    return true;
}

// 0x14117e8c0 (139B) - player_open_skel_from_mgr
extern "C" void* sub_14117E8C0(void* mgr, const char* name, void* owner, uint32_t flags,
                               uint8_t prio, void* extra) {
    char path[0x104];
    sub_1401FFF90(path, sizeof(path), name, ".skel");
    const int32_t fileId = sub_1405ABFE0(path, 0u);
    if (fileId == 0) {
        flags |= 4u;
    }
    return sub_14117E6D0(mgr, fileId, path, owner, flags, prio, extra);
}

// 0x1411918e0 (139B) - player_compute_movement_speed_mag
extern "C" float sub_1411918E0(MoveSpeedState* state, float dt) {
    if ((state->stateFlags & 1u) != 0u || ((state->moveFlags >> 0x1c) & 1u) != 0u) {
        return 0.0f;
    }
    if (state->sub != nullptr && ((state->sub->flags >> 7) & 1u) == 0u) {
        return 0.0f;
    }
    float vel[3] = {};
    sub_141191750(state, vel, dt);
    const float lenSq = vel[0] * vel[0] + vel[1] * vel[1] + vel[2] * vel[2];
    if (lenSq <= 2.384185791015625e-07f) {
        return 0.0f;
    }
    float g = lenSq * 0.5f;
    if (g > 0.0f) {
        for (int i = 0; i < 6; ++i) {
            g = 0.5f * (g + lenSq / g);
        }
    }
    return g;
}
