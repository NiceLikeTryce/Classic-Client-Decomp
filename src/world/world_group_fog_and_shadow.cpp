#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct WldBox {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};

struct WldCullQuery {
    void* target;
    WldBox* bounds;
    void* userArg;
    u64 flags;
};

struct WldGroupEntry {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x44];
    u8* auxPtr;
    u8 pad60[0x48];
    u32 stamp;
    u8 padAC[0x10];
    WldBox box;
    u8 padD4[0xDC];
    u8 subList[8];
};

struct WldGroupHolder {
    u8 pad0[0x18];
    void* groupMgr;
    u8 pad20[0x92];
    u16 count;
    u8 padB4[0xCC];
    u32* ids;
};

struct WldFogLink {
    WldFogLink* next;
    u64 prevTagged;
};

struct WldFogEntry {
    u8 pad0[0x80];
    void* fogHandle;
    float density;
    u32 zoneId;
    u8 pad90[0x10];
    WldFogLink link;
};

struct WldLightSlot {
    u8 pad0[8];
    u8 flags;
    u8 pad9[0x0F];
    void* owner;
    u8 pad20[0x28];
    u32 idx;
};

struct WldLightNode {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x44];
    void* lightMgr;
    u8 pad60[0x90];
    u8 matA[0x40];
    u8 matB[0x40];
};

struct WldLightQuery {
    u8 pad0[0x20];
    i32 nextOffset;
    u8 pad24[0x0C];
    WldFogLink head;
};

struct WldShadowState {
    u32 x;
    u32 y;
    u8 pad8[8];
    u8* mapCtx;
    u32 slotIdx;
};

struct WldShadowMap {
    u8 pad0[0x1160];
    u32 slotX;
    u32 slotY;
    u8 pad1168[0x1188];
    void* mapRef;
    void* headerRef;
    u32 mask;
    u32 activeSlot;
    u32 pad2308;
    u32 refVal;
    u8 pad2310[0x28];
    float timestamp;
};

extern "C" {
void wld_tex_upload_2d(void* mgr, void* tex, u8* outDesc, u8 one, void* fn, u32* dataInfo);
void wld_tex_gen_cb();
extern void* g_wld_tex_mgr;
extern void* g_wld_tex_a;
extern void* g_wld_tex_b;

WldGroupEntry* wld_group_find(void* groupMgr, u32 id);
bool wld_group_test_node(WldGroupEntry* entry, const WldCullQuery* query);
bool wld_group_visit_sub(void* target, u8* subList, void* userArg);
extern u32 g_wld_cull_stamp;

u32 wld_get_active_zone();
float wld_get_fog_default();
u32 wld_fog_eval(u32 zeroA, u32 oneA, u32 oneB, float density, u32 zeroB);
void wld_fog_apply(void* handle, u32 val);
extern u64 g_wld_fog_head;
extern i32 g_wld_fog_next_off;

void* wld_light_find(void* lightMgr, u32 zeroA, u32 idx, u32 zeroB);

float wld_shadow_get_time();
void wld_shadow_prepare(WldShadowMap* map, const WldShadowState* st);
void wld_shadow_commit_a(void* world, WldShadowMap* map);
void wld_shadow_commit_b(void* world, WldShadowMap* map);
extern u8 g_wld_shadow_quality;
}

static inline bool wld_box_overlap(const WldBox& q, const WldBox& b) {
    return q.maxX >= b.minX && q.maxY >= b.minY && q.maxZ >= b.minZ &&
           q.minX <= b.maxX && q.minY <= b.maxY && q.minZ <= b.maxZ;
}

static inline void wld_unlink_fog(WldFogLink* link) {
    if (link->next == nullptr) {
        return;
    }
    u64 prev = link->prevTagged;
    WldFogLink** slot = nullptr;
    if ((prev & 1ull) == 0 && prev != 0) {
        i32 off = static_cast<i32>(reinterpret_cast<u64>(link) - *reinterpret_cast<u32*>(reinterpret_cast<u8*>(link->next) + 8));
        slot = reinterpret_cast<WldFogLink**>(prev + static_cast<i64>(off));
    } else {
        slot = reinterpret_cast<WldFogLink**>(prev & ~1ull);
    }
    *slot = link->next;
    link->next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

static float wld_trapezoid_alpha(float x) {
    constexpr float kFadeStart = 0.25f;
    constexpr float kFadeEnd = 0.75f;
    constexpr float kInvFade = 4.0f;
    if (x < kFadeStart) {
        return x * kInvFade;
    }
    if (x < kFadeEnd) {
        return 1.0f;
    }
    float t = (1.0f - x) * kInvFade;
    return (t > 0.0f) ? t : 0.0f;
}

// 0x141ACA080 (real 0x141ACAC80, 625B)
void wld_generate_fade_textures() {
    u32 texBuf[8][64];
    std::memset(texBuf, 0, sizeof(texBuf));
    for (u32 y = 0; y < 8; ++y) {
        for (u32 x = 0; x < 64; ++x) {
            float a = wld_trapezoid_alpha(static_cast<float>(x) * (1.0f / 63.0f));
            u8 alphaByte = static_cast<u8>(a * 255.0f);
            texBuf[y][x] = 0x00FFFFFFu | (static_cast<u32>(alphaByte) << 24);
        }
    }
    struct UploadDesc {
        u32 pitch;
        u32 pad;
        void* data;
    } desc{0x100, 0, texBuf};
    u8 outDesc[16]{};
    wld_tex_upload_2d(g_wld_tex_mgr, g_wld_tex_a, outDesc, 1, reinterpret_cast<void*>(wld_tex_gen_cb), &desc.pitch);

    std::memset(texBuf, 0, sizeof(texBuf));
    for (u32 y = 0; y < 8; ++y) {
        for (u32 x = 0; x < 64; ++x) {
            float a = wld_trapezoid_alpha(static_cast<float>(x) * (1.0f / 63.0f));
            u8 gray = static_cast<u8>((1.0f - a) * 255.0f);
            u8 alphaByte = (gray == 0xFF) ? 0u : 0xFFu;
            texBuf[y][x] = static_cast<u32>(gray) |
                           (static_cast<u32>(gray) << 8) |
                           (static_cast<u32>(gray) << 16) |
                           (static_cast<u32>(alphaByte) << 24);
        }
    }
    desc.pitch = 0x100;
    desc.data = texBuf;
    wld_tex_upload_2d(g_wld_tex_mgr, g_wld_tex_b, outDesc, 1, reinterpret_cast<void*>(wld_tex_gen_cb), &desc.pitch);
}

// 0x141B381A0 (real 0x141B38DA0, 384B)
bool wld_cull_group_entries(void* /*unused*/, const WldGroupHolder* holder, const WldCullQuery* query) {
    u32 count = holder->count;
    for (u32 i = 0; i < count; ++i) {
        WldGroupEntry* entry = wld_group_find(holder->groupMgr, holder->ids[i]);
        if (entry == nullptr || entry->stamp == g_wld_cull_stamp) {
            continue;
        }
        entry->stamp = g_wld_cull_stamp;
        if (!wld_box_overlap(*query->bounds, entry->box)) {
            continue;
        }
        bool ok = false;
        if ((entry->flags & 0x40u) != 0) {
            ok = wld_group_test_node(entry, query);
        } else {
            if ((query->flags & (1ull << 27)) != 0 && entry->auxPtr != nullptr) {
                entry->auxPtr[0x358] |= 0x20u;
            }
            ok = wld_group_visit_sub(query->target, entry->subList, query->userArg);
        }
        if (!ok) {
            return false;
        }
    }
    return true;
}

// 0x141AD2AC0 (real 0x141AD36C0, 288B)
void wld_refresh_fog_entries() {
    u32 activeZone = wld_get_active_zone();
    float defaultDensity = wld_get_fog_default();
    u64 raw = g_wld_fog_head;
    WldFogEntry* cur = ((raw & 1ull) == 0 && raw != 0) ? reinterpret_cast<WldFogEntry*>(raw) : nullptr;
    while (cur != nullptr) {
        WldFogEntry* next = *reinterpret_cast<WldFogEntry**>(reinterpret_cast<u8*>(cur) + g_wld_fog_next_off + 8);
        float density = 0.0f;
        if (cur->zoneId != activeZone) {
            cur->density = defaultDensity;
            wld_unlink_fog(&cur->link);
            density = defaultDensity;
        } else {
            density = std::sqrt(cur->density);
        }
        u32 val = wld_fog_eval(0, 1, 1, density, 0);
        wld_fog_apply(cur->fogHandle, val);
        raw = reinterpret_cast<u64>(next);
        cur = ((raw & 1ull) == 0 && raw != 0) ? next : nullptr;
    }
}

// 0x141A86360 (real 0x141A86F60, 285B)
bool wld_find_active_light_mats(const WldLightQuery* query, void* outMatA, void* outMatB) {
    u64 raw = reinterpret_cast<u64>(query->head.next);
    WldLightSlot* cur = ((raw & 1ull) == 0 && raw != 0) ? reinterpret_cast<WldLightSlot*>(raw) : nullptr;
    while (cur != nullptr) {
        WldLightSlot* next = *reinterpret_cast<WldLightSlot**>(reinterpret_cast<u8*>(cur) + query->nextOffset + 8);
        WldLightSlot* slot = cur;
        if ((slot->flags & 4u) != 0) {
            return false;
        }
        auto* node = static_cast<WldLightNode*>(slot->owner);
        if ((node->flags & 0x200u) != 0) {
            u8* found = static_cast<u8*>(wld_light_find(node->lightMgr, 0, slot->idx, 0));
            if (found == nullptr || (found[0x28] & 8u) != 0) {
                raw = reinterpret_cast<u64>(next);
                cur = ((raw & 1ull) == 0 && raw != 0) ? next : nullptr;
                continue;
            }
        }
        if (outMatA != nullptr) {
            std::memcpy(outMatA, node->matA, sizeof(node->matA));
        }
        if (outMatB != nullptr) {
            std::memcpy(outMatB, node->matB, sizeof(node->matB));
        }
        return true;
    }
    return false;
}

// 0x141AD6800 (real 0x141AD7400, 282B)
bool wld_shadow_commit_state(const WldShadowState* st) {
    auto* map = reinterpret_cast<WldShadowMap*>(st->mapCtx);
    u8* ref = static_cast<u8*>(map->mapRef);
    u32 idx = *reinterpret_cast<const u32*>(ref + 0x20);
    void* world = *reinterpret_cast<void* const*>(ref + idx * 8 + 0x10);
    if (world == nullptr) {
        return false;
    }

    map->refVal = *reinterpret_cast<const u32*>(static_cast<u8*>(map->headerRef) + 4);
    map->activeSlot = st->slotIdx;
    auto* slotBase = reinterpret_cast<u32*>(reinterpret_cast<u8*>(map) + static_cast<u64>(st->slotIdx) * 0x1170 + 0x1160);
    slotBase[0] = st->x;
    slotBase[1] = st->y;

    if (map->activeSlot == 1) {
        map->mask = 0x0Du;
    } else if (g_wld_shadow_quality >= 2) {
        map->mask = 3u;
    } else {
        map->mask = 5u;
    }

    map->timestamp = wld_shadow_get_time();
    wld_shadow_prepare(map, st);
    if ((map->mask & 1u) != 0) {
        wld_shadow_commit_a(world, map);
    }
    if ((map->mask & 2u) != 0) {
        wld_shadow_commit_b(world, map);
    }
    return true;
}

} // namespace
