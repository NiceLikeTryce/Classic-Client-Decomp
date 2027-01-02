#include "wow/combat.h"

#include <cstdint>

namespace wow {

namespace {

using AllocFn = void* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using CreateBatchTexFn = void* (*)(void*, uint8_t*);

const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_create_batch = reinterpret_cast<CreateBatchTexFn>(0x141126AA0ULL);

static const char* const kM2SharedFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";

static uint32_t fnv1a_path(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<uint8_t>(*s++)) * 0x01000193u;
    }
    return h;
}

static inline uint64_t unpack_m2_ptr(const uint8_t* desc) {
    uint32_t lo = *reinterpret_cast<const uint32_t*>(desc + 4);
    uint16_t hi = *reinterpret_cast<const uint16_t*>(desc + 2);
    return (static_cast<uint64_t>(hi) << 32) | lo;
}

struct M2SkinProfileSlot {
    uint16_t max_bones_per_batch; // +0x00
    uint16_t vertex_batch_div;    // +0x02
    uint32_t flags;               // +0x04
    uint8_t* skin_raw;            // +0x08
    uint8_t* submesh_ptr;         // +0x10
    void** batch_textures;        // +0x18
};
static_assert(sizeof(M2SkinProfileSlot) == 0x20, "M2SkinProfileSlot size mismatch");

} // namespace

// 0x141128B54 (953B) - CombatM2InitSkinProfile
int32_t __fastcall CombatM2InitSkinProfile(uint8_t* model, uint32_t profile_idx) {
    uint64_t slot_off = (static_cast<uint64_t>(profile_idx) * 9 + 0x4C) * 8;
    auto* slot = reinterpret_cast<M2SkinProfileSlot*>(model + slot_off);
    uint8_t* skin = slot->skin_raw;
    uint16_t submesh_count = *reinterpret_cast<uint16_t*>(skin + 0x1C);
    uint8_t* submesh_base = reinterpret_cast<uint8_t*>(unpack_m2_ptr(skin + 0x1C));

    uint16_t max_bones = 1;
    for (uint16_t i = 0; i < submesh_count; ++i) {
        uint16_t b = *reinterpret_cast<uint16_t*>(submesh_base + static_cast<uint64_t>(i) * 0x30 + 0x0C);
        if (b > max_bones) {
            max_bones = b;
        }
    }
    slot->max_bones_per_batch = max_bones;
    uint32_t denom = static_cast<uint32_t>(max_bones) + 1;
    slot->vertex_batch_div = (denom <= 0x100) ? static_cast<uint16_t>(0x100 / denom) : 1;
    slot->flags = 0;
    slot->submesh_ptr = submesh_base;

    uint16_t batch_count = *reinterpret_cast<uint16_t*>(skin + 0x24);
    if (*reinterpret_cast<uint32_t*>(skin + 0x0C) != 0 && batch_count != 0) {
        slot->batch_textures = static_cast<void**>(fn_alloc(
            static_cast<uint64_t>(batch_count) * 8,
            0x12,
            kM2SharedFile,
            fnv1a_path(kM2SharedFile),
            0xD94,
            8));
        uint8_t* header = *reinterpret_cast<uint8_t**>(model + 8);
        if (slot->batch_textures && (*reinterpret_cast<uint32_t*>(header + 0x1C) & 0x800) == 0) {
            uint8_t* batch_base = reinterpret_cast<uint8_t*>(unpack_m2_ptr(skin + 0x24));
            uint8_t* m2_data = *reinterpret_cast<uint8_t**>(model + 0x1D8);
            uint16_t* mat_lookup = reinterpret_cast<uint16_t*>(unpack_m2_ptr(m2_data + 0x80));
            uint8_t* mats = reinterpret_cast<uint8_t*>(unpack_m2_ptr(m2_data + 0x50));
            for (uint16_t i = 0; i < batch_count; ++i) {
                uint8_t* batch = batch_base + static_cast<uint64_t>(i) * 0x18;
                uint16_t* bflags = reinterpret_cast<uint16_t*>(batch + 6);
                if (*reinterpret_cast<uint32_t*>(m2_data + 4) <= 0x111) {
                    *bflags = 0;
                    uint16_t tex_cnt = *reinterpret_cast<uint16_t*>(batch + 0x0E);
                    uint16_t tex_idx = *reinterpret_cast<uint16_t*>(batch + 0x10);
                    for (uint16_t t = 0; t < tex_cnt; ++t) {
                        uint16_t mid = mat_lookup[tex_idx + t];
                        if (*reinterpret_cast<uint32_t*>(mats + static_cast<uint64_t>(mid) * 0x10) == 1) {
                            *bflags |= 1;
                            break;
                        }
                    }
                }
                slot->batch_textures[i] = fn_create_batch(model, batch);
            }
        }
    }

    uint8_t* m2_data = *reinterpret_cast<uint8_t**>(model + 0x1D8);
    uint8_t* bone_desc = m2_data + 0x2C;
    uint8_t* skel_wrap = *reinterpret_cast<uint8_t**>(model + 0x408);
    if (skel_wrap) {
        uint8_t* skel = *reinterpret_cast<uint8_t**>(skel_wrap + 0x1A8);
        bone_desc = *reinterpret_cast<uint8_t**>(skel + 0x10);
    }
    uint8_t* bones = reinterpret_cast<uint8_t*>(unpack_m2_ptr(bone_desc));
    uint16_t* bone_lookup = reinterpret_cast<uint16_t*>(unpack_m2_ptr(m2_data + 0x78));

    for (uint16_t i = 0; i < submesh_count; ++i) {
        uint8_t* sm = submesh_base + static_cast<uint64_t>(i) * 0x30;
        uint16_t n = *reinterpret_cast<uint16_t*>(sm + 0x0C);
        uint16_t start = *reinterpret_cast<uint16_t*>(sm + 0x0E);
        for (uint16_t j = 0; j < n; ++j) {
            uint16_t bid = bone_lookup[start + j];
            while (bid != 0xFFFF) {
                uint8_t* bone = bones + static_cast<uint64_t>(bid) * 0x58;
                *reinterpret_cast<uint32_t*>(bone + 4) |= 0x100000u;
                bid = *reinterpret_cast<uint16_t*>(bone + 8);
            }
        }
    }

    if ((m2_data[0x10] & 0x80) && *reinterpret_cast<uint16_t*>(skin + 0x30) != 0) {
        *reinterpret_cast<uint32_t*>(model + 0x10) |= 0x2000u;
    }
    return 1;
}

} // namespace wow
