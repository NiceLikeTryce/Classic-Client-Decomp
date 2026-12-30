// Tier 1 core module: PlayerTargetVisibility line-of-sight/range check,
// and WowEntitlements slot transition solver.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CoreVisEntry62d {
    i32 expiry;   // +0x00
    u8  losOk;    // +0x04
    u8  hitOk;    // +0x05
    u8  losDone;  // +0x06
    u8  hitDone;  // +0x07
};
static_assert(sizeof(CoreVisEntry62d) == 8, "CoreVisEntry62d size mismatch");

struct CoreVisPos62d {
    float x;
    float y;
    float z;
    float radius;
    float height;
    u32   pad14;
    void* obj; // +0x18 (24)
};
static_assert(offsetof(CoreVisPos62d, obj) == 24, "obj offset");

struct CoreEntitleSlots62d {
    u8  pad00[205];
    u8  curA;       // +0xCD (205)
    u8  curB;       // +0xCE (206)
    u8  curC;       // +0xCF (207)
    u8  padD0[8];
    u32 cap[3];     // +0xD8 (216)
    u32 cur[3];     // +0xE4 (228)
    u32 maxVal[3];  // +0xF0 (240)
};
static_assert(offsetof(CoreEntitleSlots62d, curA) == 205, "curA offset");
static_assert(offsetof(CoreEntitleSlots62d, cap) == 216, "cap offset");
static_assert(offsetof(CoreEntitleSlots62d, cur) == 228, "cur offset");
static_assert(offsetof(CoreEntitleSlots62d, maxVal) == 240, "maxVal offset");

struct CoreVisNode62d {
    u64            pad00;
    CoreVisNode62d* left;  // +0x08
    CoreVisNode62d* right; // +0x10
    u64            pad18;
    u64            guidLo; // +0x20 (32)
    u64            guidHi; // +0x28 (40)
    CoreVisEntry62d entry; // +0x30 (48)
};
static_assert(offsetof(CoreVisNode62d, entry) == 48, "entry offset");

extern "C" {
    bool  w62d_vis_los_pair(u64 a, u64 b, u64 c, const i32* flags) noexcept;                 // 0x1412D7590
    bool  w62d_vis_raycast(u64 world, const float* p0, const float* p1, float* hit, float* t, u32 mask) noexcept; // 0x141A4F6A0
    const u64* w62d_vis_hit_guid(void* hitCtx) noexcept;                                     // 0x141A4EDC0
    const u64* w62d_vis_empty_guid() noexcept;                                               // 0x1402AC480
    u64   w62d_vis_get_hit_pos(u64 unused, u64 a, u64 b, const i32* flags) noexcept;         // 0x141BA16D0
    void* w62d_vis_resolve_obj(const void* guid, i32 flag, const char* file, i32 line) noexcept; // 0x141485370
    void* w62d_vis_get_pos(CoreVisPos62d* out, void* obj) noexcept;                          // 0x1409DB840
    void* w62d_vis_get_sub(void* sub) noexcept;                                              // 0x141296140
    void  w62d_vis_touch_sub(void* sub) noexcept;                                            // 0x141A571A0
    CoreVisEntry62d* w62d_vis_map_insert(CoreVisNode62d** root, const void* guid) noexcept;  // 0x1409DBAD0
    i32   w62d_vis_now_ms() noexcept;                                                        // 0x14097B680
    u64   w62d_vis_rng_ctx() noexcept;                                                       // 0x140213FC0
    float w62d_vis_rng_jitter(u64 ctx) noexcept;                                             // 0x1409DC710

    void  w62d_ent_apply_shift(CoreEntitleSlots62d* s, i32 idx, u32 dir) noexcept;           // 0x142494CB0

    extern i32             w62d_vis_flags[];   // 0x1427BD3C0
    extern u64*            w62d_vis_world;     // 0x1432539F8
    extern float           w62d_vis_min_step;  // 0x142BA36F8
    extern float           w62d_vis_base_ms;   // 0x142BA36FC
    extern CoreVisNode62d* w62d_vis_map_root;  // 0x142BA36A8
}

// 0x1409DBD20 (1078B)
void PlayerTargetVisEvaluate(CoreVisEntry62d* entry, const CoreVisPos62d* src, const CoreVisPos62d* tgt, u8 checkHit) noexcept {
    u64 tgtObj = 0;
    if (tgt && tgt->obj) {
        u8* p = static_cast<u8*>(tgt->obj) + 16;
        if (w62d_vis_flags[p[16]] & 8) tgtObj = reinterpret_cast<u64>(p - 16);
    }
    u64 srcObj = 0;
    u64 srcBase = 0;
    if (src->obj) {
        u8* p = static_cast<u8*>(src->obj) + 16;
        srcBase = reinterpret_cast<u64>(p);
        if (w62d_vis_flags[p[16]] & 8) srcObj = reinterpret_cast<u64>(p - 16);
    }

    if (tgtObj && srcObj && w62d_vis_los_pair(tgtObj, srcObj, srcBase, w62d_vis_flags)) {
        entry->losOk = 1;
        entry->hitOk = 1;
        entry->losDone = 1;
        entry->hitDone = 1;
        return;
    }

    u64 world = w62d_vis_world[105];
    float srcH = src->height;
    float srcR = src->radius;

    if (tgtObj && !entry->losDone) {
        entry->losDone = 1;
        float dz = src->z - tgt->z;
        float dx = src->x - tgt->x;
        float dy = src->y - tgt->y;
        if ((tgt->z + tgt->height) > src->z && tgt->z < (src->z + srcH) &&
            (dy * dy + dx * dx) < (srcR + tgt->radius) * (srcR + tgt->radius)) {
            entry->losOk = 1;
            entry->hitOk = 1;
            entry->hitDone = 1;
            return;
        }
        if ((dy * dy + dx * dx + dz * dz) < 22500.0f) {
            float p0[3] = { tgt->x, tgt->y, tgt->z };
            float p1[3] = { src->x, src->y, src->z };
            float th = tgt->height;
            float sh = srcH;
            bool ok = false;
            for (;;) {
                float hit[3]{};
                float t = 1.0f;
                p0[2] = th + tgt->z;
                p1[2] = sh + src->z;
                if (!w62d_vis_raycast(world, p0, p1, hit, &t, 9437521u)) { ok = true; break; }
                u8 hitCtx[16]{};
                const u64* hg = w62d_vis_hit_guid(hitCtx);
                const u64* sg = src->obj
                    ? reinterpret_cast<const u64*>(static_cast<const u8*>(src->obj) + 16)
                    : w62d_vis_empty_guid();
                if (sg[0] == hg[0] && sg[1] == hg[1]) { ok = true; break; }
                th *= 0.5f;
                sh *= 0.5f;
                if (th <= w62d_vis_min_step && sh <= w62d_vis_min_step) break;
            }
            if (ok) entry->losOk = 1;
        }
    }

    if (checkHit && !entry->hitDone) {
        entry->hitDone = 1;
        u64 hp = w62d_vis_get_hit_pos(0, srcObj, srcBase, w62d_vis_flags);
        if (hp) {
            const float* pf = reinterpret_cast<const float*>(hp + 16);
            float p0[3] = { pf[0], pf[1], pf[2] };
            float dx = src->x - p0[0];
            float dy = src->y - p0[1];
            float dz = src->z - p0[2];
            if (p0[2] > src->z && p0[2] < (src->z + srcH) && (dy * dy + dx * dx) < (srcR * srcR)) {
                entry->hitOk = 1;
                return;
            }
            if ((dy * dy + dx * dx + dz * dz) >= 22500.0f) return;
            float p1[3] = { src->x, src->y, src->z };
            float sh = srcH;
            for (;;) {
                float hit[3]{};
                float t = 1.0f;
                p1[2] = sh + src->z;
                if (!w62d_vis_raycast(world, p0, p1, hit, &t, 9437521u)) {
                    entry->hitOk = 1;
                    return;
                }
                u8 hitCtx[16]{};
                const u64* hg = w62d_vis_hit_guid(hitCtx);
                const u64* sg = src->obj
                    ? reinterpret_cast<const u64*>(static_cast<const u8*>(src->obj) + 16)
                    : w62d_vis_empty_guid();
                if (sg[0] == hg[0] && sg[1] == hg[1]) {
                    entry->hitOk = 1;
                    return;
                }
                sh *= 0.5f;
                if (sh <= w62d_vis_min_step) return;
            }
        }
    }
}

// 0x1409DC160 (502B)
bool PlayerTargetVisCheck(const u64* guid, void* tgtObj, u8 checkHit, u8* outInserted) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\GameplaySystems\\PlayerTargetVisibility.cpp";

    void* obj = w62d_vis_resolve_obj(guid, 1, kSrc, 285);
    if (!obj) {
        if (outInserted) *outInserted = 0;
        return false;
    }

    CoreVisPos62d srcPos{};
    w62d_vis_get_pos(&srcPos, obj);
    void* sub = *reinterpret_cast<void**>(static_cast<u8*>(obj) + 8);
    w62d_vis_touch_sub(sub ? w62d_vis_get_sub(sub) : nullptr);

    CoreVisNode62d* best = nullptr;
    CoreVisNode62d* cur = w62d_vis_map_root;
    auto guidLess = [](u64 aLo, u64 aHi, u64 bLo, u64 bHi) {
        return aHi < bHi || (aHi == bHi && aLo < bLo);
    };
    while (cur) {
        if (guidLess(cur->guidLo, cur->guidHi, guid[0], guid[1])) {
            cur = cur->right;
        } else {
            best = cur;
            cur = cur->left;
        }
    }

    u8 inserted = 0;
    CoreVisEntry62d* entry = nullptr;
    if (!best || guidLess(guid[0], guid[1], best->guidLo, best->guidHi)) {
        inserted = 1;
        entry = w62d_vis_map_insert(&w62d_vis_map_root, guid);
    } else {
        entry = &best->entry;
    }
    if (outInserted) *outInserted = inserted;

    i32 now = w62d_vis_now_ms();
    if (inserted || now - entry->expiry >= 0) {
        *reinterpret_cast<u32*>(&entry->losOk) = 0;
        entry->expiry = now + static_cast<i32>(w62d_vis_rng_jitter(w62d_vis_rng_ctx()) + w62d_vis_base_ms);
    }

    if ((tgtObj && !entry->losDone) || (checkHit && !entry->hitDone)) {
        if (tgtObj) {
            CoreVisPos62d tgtPos{};
            w62d_vis_get_pos(&tgtPos, tgtObj);
            PlayerTargetVisEvaluate(entry, &srcPos, &tgtPos, checkHit);
        } else {
            PlayerTargetVisEvaluate(entry, &srcPos, nullptr, checkHit);
        }
    }
    if (tgtObj && entry->losOk) return true;
    return checkHit && entry->hitOk;
}

// 0x142494D50 (262B)
i32 EntitleCanShiftSlot(const CoreEntitleSlots62d* s, i32 idx, u32 dir, i32 depth) noexcept {
    if (!depth) return 0;
    u32 avail = dir ? (s->maxVal[idx] - s->cur[idx]) : s->cur[idx];
    if (!avail) return 0;

    i32 target = (dir == 1) ? ((idx + 1) % 3) : idx;
    i32 prev = (target + 2) % 3;
    if (s->maxVal[target] + s->cur[prev] - s->cur[target] < s->cap[target]) return 1;

    i32 nextIdx = (dir == 1) ? ((idx + 1) % 3) : ((idx + 2) % 3);
    return EntitleCanShiftSlot(s, nextIdx, dir, depth - 1) ? 2 : 0;
}

// 0x142494E60 (1019B)
void EntitleRebalanceSlots(CoreEntitleSlots62d* s, char a, char b, char c) noexcept {
    s->curA = static_cast<u8>(a);
    s->curB = static_cast<u8>(b);
    s->curC = static_cast<u8>(c);

    i32 mid = (a + 2) % 3;
    if (static_cast<char>(mid) == b) {
        while (s->maxVal[mid] != s->cur[mid]) {
            i32 nxt = (mid + 1) % 3;
            if (s->maxVal[nxt] + s->cur[(nxt + 2) % 3] - s->cur[nxt] >= s->cap[nxt]) {
                if (!EntitleCanShiftSlot(s, nxt, 1, 2)) break;
                w62d_ent_apply_shift(s, nxt, 1);
            }
            ++s->cur[mid];
        }
        while (s->cur[a]) {
            if (s->maxVal[a] + s->cur[mid] - s->cur[a] >= s->cap[a]) {
                if (!EntitleCanShiftSlot(s, mid, 0, 2)) break;
                w62d_ent_apply_shift(s, mid, 0);
            }
            --s->cur[a];
        }
    } else {
        while (s->cur[a]) {
            if (s->maxVal[a] + s->cur[mid] - s->cur[a] >= s->cap[a]) {
                if (!EntitleCanShiftSlot(s, mid, 0, 2)) break;
                w62d_ent_apply_shift(s, mid, 0);
            }
            --s->cur[a];
        }
        while (s->maxVal[mid] != s->cur[mid]) {
            i32 nxt = (mid + 1) % 3;
            if (s->maxVal[nxt] + s->cur[(nxt + 2) % 3] - s->cur[nxt] >= s->cap[nxt]) {
                if (!EntitleCanShiftSlot(s, nxt, 1, 2)) break;
                w62d_ent_apply_shift(s, nxt, 1);
            }
            ++s->cur[mid];
        }
    }

    i32 tail = (mid + 2) % 3;
    i32 tailNext = (tail + 1) % 3;
    if (static_cast<char>(tailNext) == b) {
        while (s->maxVal[tail] != s->cur[tail]) {
            i32 prev = (tailNext + 2) % 3;
            if (s->maxVal[tailNext] + s->cur[prev] - s->cur[tailNext] >= s->cap[tailNext]) {
                if (!EntitleCanShiftSlot(s, tailNext, 1, 2)) return;
                w62d_ent_apply_shift(s, tailNext, 1);
            }
            ++s->cur[tail];
        }
    } else {
        while (s->cur[tail]) {
            if (s->maxVal[tail] + s->cur[(tail + 2) % 3] - s->cur[tail] >= s->cap[tail]) {
                i32 prev = (tail + 2) % 3;
                if (!EntitleCanShiftSlot(s, prev, 0, 2)) return;
                w62d_ent_apply_shift(s, prev, 0);
            }
            --s->cur[tail];
        }
    }
}

} // namespace wow
