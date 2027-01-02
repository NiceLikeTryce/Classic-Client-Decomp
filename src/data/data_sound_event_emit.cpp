#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct SoundSourceHeader {
    u8 kind; // +0x00
    u8 pad01[0x02];
    u8 subType; // +0x03
};

struct SoundEmitterVtable {
    u8 pad0[0x148];
    u8 (*getSoundMode)(void* self); // +0x148
};

struct SoundEmitterObj {
    u8 pad0[0x30];
    struct Inner {
        SoundEmitterVtable* vtable;
    }* inner; // +0x30
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct SoundParams {
    u8 channel; // +0x00
    u8 pad01[0x23];
    u32 surfaceType; // +0x24
    u8 pad28[0x137];
    u8 mode; // +0x15f
    u8 pad160[0x10];
};

extern "C" {
i32 data_sound_get_max_kind(); // 0x140700420
bool data_sound_sub_flag(u8 subType); // 0x141330f00
void data_sound_params_init(SoundParams* params); // 0x140a0a3f0
bool data_sound_is_water(SoundEmitterObj* obj); // 0x14157a9d0
bool data_sound_is_terrain(SoundEmitterObj* obj); // 0x14157a9f0
void data_sound_get_terrain_mat(SoundEmitterObj* obj, i32* outMat); // 0x14157a760
bool data_sound_is_object(SoundEmitterObj* obj); // 0x14157aa10
void data_sound_get_object_mat(SoundEmitterObj* obj, i32* outMat); // 0x14157a7e0
u8 data_sound_map_material(i32 kind, i32 mat); // 0x14157a9a0
void data_sound_play_3d(u32 soundId, const Vec3f* pos, SoundParams* params,
                        i32 a, void* b, u8 c, void* d); // 0x14152b290
void data_sound_params_dtor(SoundParams* params); // 0x1409c4f40
extern u32 g_soundSystemEnabled; // 0x1431700a0
extern const u32* g_soundEventTable; // 0x1431700a8
extern const i32 g_soundCategoryOffsets[8]; // 0x142bad550
extern const float g_soundPosZOffset; // 0x1425e96c0
}

} // namespace

// 0x141579AF0 (514B)
extern "C" void data_sound_event_emit(std::int8_t kind, i32 variant,
                                      const SoundSourceHeader* src, bool flagA,
                                      u8 flagB, const Vec3f* pos, u8 flagC,
                                      SoundEmitterObj* emitter) {
    if (g_soundSystemEnabled == 0 || kind >= data_sound_get_max_kind()) {
        return;
    }

    std::int64_t slot = 6;
    if (src != nullptr) {
        if (src->kind == 2) {
            slot = data_sound_sub_flag(src->subType) ? 5 : 6;
        } else if (src->kind == 4) {
            slot = data_sound_sub_flag(src->subType) ? 3 : 4;
        }
    }

    const std::int64_t catIdx = static_cast<std::int64_t>(flagB) + static_cast<std::int64_t>(flagC) * 2 +
                                static_cast<std::int64_t>(flagA) * 0;
    const std::int64_t tableKey = static_cast<std::int64_t>(flagA) +
                                  (static_cast<std::int64_t>(flagB) + static_cast<std::int64_t>(flagC) * 2) * 2;
    (void)catIdx;
    const std::int64_t baseOff = g_soundCategoryOffsets[tableKey];
    const std::int64_t elemIdx = ((static_cast<std::int64_t>(kind) * 11 + slot) * 2) + variant;
    const u32 soundId = g_soundEventTable[baseOff + elemIdx * 8];
    if (soundId == 0) {
        return;
    }

    Vec3f adjustedPos = *pos;
    adjustedPos.z += g_soundPosZOffset;

    SoundParams params{};
    data_sound_params_init(&params);
    params.mode = (emitter != nullptr) ? emitter->inner->vtable->getSoundMode(emitter) : 0;

    i32 mat = 7;
    if (data_sound_is_water(emitter)) {
        mat = 0;
    } else if (data_sound_is_terrain(emitter)) {
        data_sound_get_terrain_mat(emitter, &mat);
    } else if (data_sound_is_object(emitter)) {
        data_sound_get_object_mat(emitter, &mat);
    }

    const u8 mapped = data_sound_map_material(5, mat > 7 ? 7 : mat);
    params.channel = (mapped == 0xffu) ? 0x16u : mapped;
    const Vec3f* sendPos = (flagC != 0) ? nullptr : &adjustedPos;
    if (flagC != 0) {
        params.surfaceType = 0x6eu;
    }

    data_sound_play_3d(soundId, sendPos, &params, 0, nullptr, 0, nullptr);
    data_sound_params_dtor(&params);
}

} // namespace data
} // namespace wow
