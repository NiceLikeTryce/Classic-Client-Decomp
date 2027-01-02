#include "wow/animation.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct AnimVec3 {
    float x;
    float y;
    float z;
};

struct AnimGuid {
    u64 lo;
    u64 hi;
};

struct AnimFxItem {
    u64 key;
    u8 pad8[0x0A];
    u16 runLen;
    u8 pad14[4];
};

struct AnimFxBucket {
    u32 count;
    u32 pad4;
    AnimFxItem* items;
};

struct AnimFxGrid {
    AnimFxBucket buckets[4][2];
};

struct AnimFxState {
    u8 pad0[0x18];
    AnimGuid guid;
    AnimVec3 pos;
    u8 pad2C[0x0C];
    AnimGuid* parentGuid;
    u8 pad40[0x18];
    u32 flagsA;
    u32 flagsB;
    u8 pad60[0x1C];
    AnimVec3 dir;
    u8 pad88[0x10];
    u32 extraA;
    float moveSpeed;
    u8 padA0[0x40];
    void* areaTracker;
};

struct AnimFxBuf {
    u8 pad0[0xB0];
    void* heapPtr;
    u64 len;
    i64 cap;
    u32 flagsA;
    u32 flagsB;
    u8 pad108[0x08];
    u32 extraArg;
    u8 pad114[0x04];
    float paramA;
    float paramB;
    u8 flagByte;
};

extern "C" {
void anim_fx_init_buf_main(AnimFxBuf* buf);
void anim_fx_init_buf_a(AnimFxBuf* buf);
void anim_fx_init_buf_b(AnimFxBuf* buf);
void anim_fx_init_buf_c(AnimFxBuf* buf);
void anim_fx_init_buf_d(AnimFxBuf* buf);
void anim_fx_init_buf_e(AnimFxBuf* buf);
void anim_fx_init_buf_f(AnimFxBuf* buf);
void anim_fx_apply(AnimFxState* st, u32 slot, u32 zero, u8 hasExtra, const u8* guidBytes);
void anim_fx_commit(AnimFxState* st);
void anim_fx_post_a(AnimFxBuf* buf);
void anim_fx_post_b(AnimFxState* st, u32 slot);
void anim_fx_free_mem(void* ptr, const char* file, i32 line, u32 flags);
extern u8 g_anim_fx_mask_a;
extern u8 g_anim_fx_mask_b;
extern u8 g_anim_fx_mask_c;

void anim_fx_sort_items(AnimFxItem* begin, AnimFxItem* end, u64 count, u8 flag);

void anim_move_sync(AnimFxState* st, u32 flag, u8 one);
void anim_move_notify(AnimFxState* st, u32 flag, u32 zero);
void anim_move_send_vel(AnimFxState* st, const AnimVec3* vel, u8 one);

void* anim_world_get();
i32 anim_world_check_mode(void* world);
void anim_world_set_guid(void* world, void* fn, const AnimGuid* guid);
void anim_world_ground_hook();
u64 anim_world_get_height(AnimFxState* st);
bool anim_world_raycast(
    void* world, const AnimVec3* from, const AnimVec3* to, u64* outHit, const float* radius, u64 handle);

void* anim_area_tracker_alloc();
AnimGuid* anim_area_resolve_parent(AnimGuid* out, const AnimGuid* in);
void anim_area_update(void* tracker, const void* zoneInfo, u8 flag);
}

static bool anim_fx_dispatch_common(
    AnimFxState* st, AnimFxBuf* buf, bool enabled, u32 slot, u32 extraArg, u8 maskByte, u8 bit) {
    if (!enabled || ((st->flagsA >> 30) & 1u) != 0) {
        if (buf->cap >= 0) {
            anim_fx_free_mem(buf->heapPtr, nullptr, -6, 0);
        }
        return false;
    }

    u8 hasExtra = ((maskByte & bit) != 0 && st->extraA != 0) ? 1 : 0;
    u8 guidBytes[16]{};
    const auto* src = reinterpret_cast<const u8*>(st->parentGuid);
    for (i32 i = 0; i < 16; ++i) {
        guidBytes[i] = src[i];
    }
    anim_fx_apply(st, slot, 0, hasExtra, guidBytes);
    buf->flagsA &= 0x3FFFFFFFu;
    buf->flagsB &= 0x7F40u;
    anim_fx_commit(st);
    buf->extraArg = extraArg;
    if (((st->flagsA >> 30) & 1u) == 0) {
        anim_fx_post_a(buf);
        anim_fx_post_b(st, slot);
    }
    if (buf->cap >= 0) {
        anim_fx_free_mem(buf->heapPtr, nullptr, -6, 0);
    }
    return true;
}

// 0x1411BD220 (real 0x1411BDE20, 280B)
void anim_fx_trigger_main(AnimFxState* st, u32 slot, float paramA, float paramB) {
    AnimFxBuf buf{};
    anim_fx_init_buf_main(&buf);
    u8 hasExtra = ((g_anim_fx_mask_a & 0x20u) != 0 && st->extraA != 0) ? 1 : 0;
    anim_fx_apply(st, slot, 0, hasExtra, reinterpret_cast<const u8*>(st->parentGuid));
    buf.flagsA &= 0x3FFFFFFFu;
    buf.flagsB &= 0x7F40u;
    anim_fx_commit(st);
    if (((st->flagsA >> 11) & 1u) == 0) {
        buf.paramA = paramA;
        buf.paramB = paramB;
        buf.flagByte = 1;
    }
    if (((st->flagsA >> 30) & 1u) == 0) {
        anim_fx_post_a(&buf);
        anim_fx_post_b(st, slot);
    }
    if (buf.cap >= 0) {
        anim_fx_free_mem(buf.heapPtr, nullptr, -6, 0);
    }
}

// 0x141174980 (real 0x141175580, 279B)
void anim_fx_sort_and_merge_runs(AnimFxGrid* grid, bool mergeRuns, u8 sortFlag) {
    for (u32 outer = 0; outer < 4; ++outer) {
        for (u32 inner = 0; inner < 2; ++inner) {
            AnimFxBucket* b = &grid->buckets[outer][inner];
            if (b->count <= 1) {
                continue;
            }
            anim_fx_sort_items(b->items, b->items + b->count, b->count, sortFlag);
            if (mergeRuns && outer < 2 && inner == 1) {
                u32 idx = 0;
                while (idx < b->count) {
                    u32 run = idx + 1;
                    while (run < b->count && b->items[idx].key == b->items[run].key) {
                        ++run;
                    }
                    u16 len = static_cast<u16>(run - idx);
                    b->items[idx].runLen = len;
                    idx += len;
                }
            }
        }
    }
}

// 0x141194980 (real 0x141195580, 278B)
bool anim_move_toggle_flag(AnimFxState* st, bool enableWalk) {
    u32 flags = st->flagsA & 0xFFFE5FFFu;
    st->flagsA = flags;
    bool notify = false;

    if (((flags >> 11) & 1u) != 0) {
        if ((flags & 0x0Fu) != 0) {
            if (enableWalk) {
                if ((flags & 1u) == 0) {
                    st->flagsA = flags | (1u << 15);
                }
            } else if (((flags >> 1) & 1u) == 0) {
                st->flagsA = flags | (1u << 16);
            }
            return false;
        }
        notify = true;
    }

    flags = enableWalk ? ((flags & ~2u) | 1u) : ((flags & ~1u) | 2u);
    st->flagsA = flags;
    u32 moveMask = flags & 0x0060000Fu;

    AnimVec3 vel{};
    vel.x = st->dir.x * st->moveSpeed;
    vel.y = st->dir.y * st->moveSpeed;
    vel.z = st->dir.z * st->moveSpeed;

    anim_move_sync(st, notify ? 1u : 0u, 1);
    if (((st->flagsA >> 11) & 1u) == 0 || notify) {
        anim_move_notify(st, notify ? 1u : 0u, 0);
    }
    if (moveMask != 0) {
        anim_move_send_vel(st, &vel, 1);
    }
    return true;
}

// 0x1411B5160 (real 0x1411B5D60, 276B)
void anim_move_check_ground(AnimFxState* st) {
    void* world = anim_world_get();
    if (anim_world_check_mode(world) == 0) {
        anim_world_set_guid(world, reinterpret_cast<void*>(anim_world_ground_hook), st->parentGuid);
        return;
    }
    if (static_cast<u8>(st->guid.lo >> 58) != 0) {
        return;
    }

    u64 h = anim_world_get_height(st);
    AnimVec3 from = st->pos;
    AnimVec3 to = st->pos;
    from.z += 0.5f;
    to.z -= 0.5f;
    u64 hit = 0;
    float radius = 1.0f;
    if (anim_world_raycast(world, &from, &to, &hit, &radius, h & ~(1ull << 20))) {
        st->flagsB |= 0x200u;
    }
}

// 0x1411B98C0 (real 0x1411BA4C0, 267B)
bool anim_fx_trigger_a(AnimFxState* st, bool enabled, u32 slot, u32 extra) {
    AnimFxBuf buf{};
    anim_fx_init_buf_a(&buf);
    return anim_fx_dispatch_common(st, &buf, enabled, slot, extra, g_anim_fx_mask_a, 0x20);
}

// 0x1411B9F20 (real 0x1411BAB20, 267B)
bool anim_fx_trigger_b(AnimFxState* st, bool enabled, u32 slot, u32 extra) {
    AnimFxBuf buf{};
    anim_fx_init_buf_b(&buf);
    return anim_fx_dispatch_common(st, &buf, enabled, slot, extra, g_anim_fx_mask_a, 0x02);
}

// 0x1411BA140 (real 0x1411BAD40, 267B)
bool anim_fx_trigger_c(AnimFxState* st, bool enabled, u32 slot, u32 extra) {
    AnimFxBuf buf{};
    anim_fx_init_buf_c(&buf);
    return anim_fx_dispatch_common(st, &buf, enabled, slot, extra, g_anim_fx_mask_a, 0x04);
}

// 0x1411BA250 (real 0x1411BAE50, 267B)
bool anim_fx_trigger_d(AnimFxState* st, bool enabled, u32 slot, u32 extra) {
    AnimFxBuf buf{};
    anim_fx_init_buf_d(&buf);
    return anim_fx_dispatch_common(st, &buf, enabled, slot, extra, g_anim_fx_mask_a, 0x08);
}

// 0x1411BA360 (real 0x1411BAF60, 267B)
bool anim_fx_trigger_e(AnimFxState* st, bool enabled, u32 slot, u32 extra) {
    AnimFxBuf buf{};
    anim_fx_init_buf_e(&buf);
    return anim_fx_dispatch_common(st, &buf, enabled, slot, extra, g_anim_fx_mask_b, 0x02);
}

// 0x1411BA470 (real 0x1411BB070, 267B)
bool anim_fx_trigger_f(AnimFxState* st, bool enabled, u32 slot, u32 extra) {
    AnimFxBuf buf{};
    anim_fx_init_buf_f(&buf);
    return anim_fx_dispatch_common(st, &buf, enabled, slot, extra, g_anim_fx_mask_c, 0x04);
}

// 0x14118F380 (real 0x14118FF80, 266B)
void anim_area_sync_state(AnimFxState* st, const void* zoneInfo) {
    if (st->areaTracker == nullptr) {
        st->areaTracker = anim_area_tracker_alloc();
    }
    u32 kind = static_cast<u32>(st->guid.lo >> 58);
    u32 zoneId = 0;
    bool checkMatch = true;
    if (kind == 6) {
        AnimGuid parent = *st->parentGuid;
        u32 pKind = static_cast<u32>(parent.hi >> 58);
        if (pKind != 6 && pKind != 0) {
            AnimGuid resolved{};
            anim_area_resolve_parent(&resolved, &parent);
            parent = resolved;
        }
        zoneId = static_cast<u32>((parent.hi >> 38) & 0xFFFFFu);
    } else if (kind == 0) {
        checkMatch = false;
    } else if (kind == 9 || kind == 2) {
        anim_area_update(st->areaTracker, zoneInfo, 0);
        return;
    }

    u32 targetZone = *reinterpret_cast<const u32*>(static_cast<const u8*>(zoneInfo) + 0x40);
    if (!checkMatch || zoneId == targetZone) {
        if ((st->flagsA & 0x00080400u) == 0 && ((st->flagsB >> 11) & 1u) == 0) {
            anim_area_update(st->areaTracker, zoneInfo, 1);
            anim_move_sync(st, 0, 1);
            return;
        }
    }
    anim_area_update(st->areaTracker, zoneInfo, 0);
}

} // namespace
