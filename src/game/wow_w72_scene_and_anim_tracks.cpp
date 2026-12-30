// Wave 72 scene frame flush, M2 keyframe animation track sampler, and GUID slot update.
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct SceneMapNode72 {
    SceneMapNode72* next;
    void***         obj; // +8 (v4[1])
};

struct SceneFrame72 {
    u8               pad00[3624];
    i32              maxListItems; // +3624
    u8               dirtyRect;    // +3628
    u8               padE2D[3];
    u32              curRect[9];   // +3632..+3667 (16+16+4=36 bytes)
    u32              prevRect[9];  // +3668..+3703
    u8               padE78[80];
    void (__fastcall* preCb)();    // +3784
    u8               padEC8[64];
    i32              listNextOff;  // +3848
    u8               padF0C[12];
    u64              listHead;     // +3864
    u64              mapCap;       // +3872
    SceneMapNode72** mapBuckets;   // +3880
    u8               padF30[48];
    i32              layoutMode;   // +3936
    u8               layoutDirty;  // +3940
};
static_assert(offsetof(SceneFrame72, maxListItems) == 3624, "maxListItems mismatch");
static_assert(offsetof(SceneFrame72, dirtyRect) == 3628, "dirtyRect mismatch");
static_assert(offsetof(SceneFrame72, curRect) == 3632, "curRect mismatch");
static_assert(offsetof(SceneFrame72, prevRect) == 3668, "prevRect mismatch");
static_assert(offsetof(SceneFrame72, preCb) == 3784, "preCb mismatch");
static_assert(offsetof(SceneFrame72, listNextOff) == 3848, "listNextOff mismatch");
static_assert(offsetof(SceneFrame72, listHead) == 3864, "listHead mismatch");
static_assert(offsetof(SceneFrame72, mapCap) == 3872, "mapCap mismatch");
static_assert(offsetof(SceneFrame72, mapBuckets) == 3880, "mapBuckets mismatch");
static_assert(offsetof(SceneFrame72, layoutMode) == 3936, "layoutMode mismatch");
static_assert(offsetof(SceneFrame72, layoutDirty) == 3940, "layoutDirty mismatch");

struct M2AnimTime72 {
    u32 time;     // +0
    u16 seqIdx;   // +4
    u16 pad06;
    u8  pad08[12];
    float weight; // +20
};
static_assert(offsetof(M2AnimTime72, seqIdx) == 4, "seqIdx mismatch");
static_assert(offsetof(M2AnimTime72, weight) == 20, "weight mismatch");

struct M2Track72 {
    u16 interp;     // +0
    u16 globalSeq;  // +2
    u16 tsCount;    // +4
    u16 tsOffHi;    // +6
    u32 tsOffLo;    // +8
    u16 valCount;   // +12
    u16 valOffHi;   // +14
    u32 valOffLo;   // +16
};
static_assert(sizeof(M2Track72) == 20, "M2Track72 size mismatch");

struct M2TrackSub72 {
    u16 count;
    u16 offHi;
    u32 offLo;
};
static_assert(sizeof(M2TrackSub72) == 8, "M2TrackSub72 size mismatch");

struct M2TrackCache72 {
    u32 idx0;      // +0
    u32 idx1;      // +4
    float out[4];  // +8..+23
};
static_assert(offsetof(M2TrackCache72, out) == 8, "out mismatch");

struct M2AnimNode72 {
    u8            pad00[64];
    M2AnimTime72* animA;   // +64
    M2AnimTime72* animB;   // +72
    u8            pad50[44];
    float         blendW;  // +124
};
static_assert(offsetof(M2AnimNode72, animA) == 64, "animA mismatch");
static_assert(offsetof(M2AnimNode72, animB) == 72, "animB mismatch");
static_assert(offsetof(M2AnimNode72, blendW) == 124, "blendW mismatch");

struct GuidPair72 {
    u64 lo;
    u64 hi;
};

struct GuidOptIdx72 {
    u32 idx;
    u8  present; // +4
};

struct GuidSlotObj72 {
    u8         pad00[80];
    GuidPair72 slots[2];  // +80 (qword[10], qword[12])
    u8         pad70[272];
    u64        cachePtr;  // +384
};
static_assert(offsetof(GuidSlotObj72, slots) == 80, "slots mismatch");
static_assert(offsetof(GuidSlotObj72, cachePtr) == 384, "cachePtr mismatch");

extern "C" {
    void w72s_flush_a();
    void w72s_flush_b(SceneFrame72* f);
    void w72s_flush_c(SceneFrame72* f);
    void w72s_flush_d();
    void w72s_apply_rect(SceneFrame72* f, u32* rect, u64 z);

    const float* w72s_quat_slerp(float* out, const float* q1, const float* q0, const float* q1b);
    const float* w72s_quat_squad(float* out, const float* q1, const float* q0, const float* t0, const float* t1, const float* q1b);
    const float* w72s_quat_blend(float* out, const float* ref, const float* cur, const float* next);
    extern const float g_w72s_ident_quat[4];

    const GuidPair72* w72s_get_guid();
    void w72s_update_guid_ctx(GuidSlotObj72* obj, u64* pair, u8 flag);
}

static inline u64 SceneUnpackPtr72(u64 raw) noexcept {
    return ((raw & 1ull) || !raw) ? 0ull : raw;
}

static inline const M2TrackSub72* TrackSubPtr72(u32 lo, u16 hi) noexcept {
    return reinterpret_cast<const M2TrackSub72*>(static_cast<u64>(lo) | (static_cast<u64>(hi) << 32));
}

static inline u32 TrackFindKey72(const u32* ts, u32 count, u32 time, u32 cached, float* outT) noexcept {
    if (count <= 1u) {
        *outT = 0.0f;
        return 0u;
    }
    if (cached >= count) cached = 0u;
    const u32 delta = time - ts[cached];
    u32 idx = 0u;
    if (delta < 250u) {
        idx = cached;
        while (idx < count - 1u && ts[idx + 1u] <= time) ++idx;
    } else if (delta >= 0xFFFFFF06u) {
        idx = cached;
        while (idx && ts[idx] > time) --idx;
    } else if (time < 250u) {
        while (idx < count - 1u && ts[idx + 1u] <= time) ++idx;
    } else {
        u32 lo = 0u;
        u32 hi = count;
        while (lo < hi) {
            const u32 mid = (lo + hi) >> 1;
            if (time >= ts[mid]) {
                if (mid + 1u < count && time >= ts[mid + 1u]) { lo = mid + 1u; continue; }
                idx = mid;
                break;
            }
            if (!mid) { *outT = 0.0f; return 0u; }
            hi = mid - 1u;
            idx = lo;
        }
    }
    if (idx + 1u >= count) {
        *outT = 0.0f;
        return idx;
    }
    *outT = static_cast<float>(static_cast<i32>(time - ts[idx])) /
            static_cast<float>(ts[idx + 1u] - ts[idx]);
    return idx;
}

static inline void EvalHermite4_72(float* dst, const float* p0, const float* p1, float t) noexcept {
    const float t2 = t * t;
    const float t3 = t2 * t;
    const float h1 = 3.0f * t2 - 3.0f * t3;
    const float h2 = 3.0f * t3 - 6.0f * t2 + 3.0f * t;
    const float h0 = 3.0f * t2 - t3 - 3.0f * t + 1.0f;
    for (i32 i = 0; i < 4; ++i) {
        dst[i] = (h1 * p1[4 + i] + t3 * p1[i]) + (h2 * p0[8 + i] + h0 * p0[i]);
    }
}

extern "C" {

// 0x1408C4000 (2176B) flush frame layout updates, callbacks, and dirty rect
void __fastcall SceneFrameFlush72(SceneFrame72* f) {
    if (f->preCb) f->preCb();
    w72s_flush_a();

    if (f->mapBuckets) {
        for (u64 i = 0; i < f->mapCap; ++i) {
            for (SceneMapNode72* n = f->mapBuckets[i]; n; n = n->next) {
                reinterpret_cast<void (__fastcall*)(void**)>(n->obj[0][1])(n->obj);
            }
        }
    }

    w72s_flush_b(f);
    w72s_flush_c(f);

    i32 rem = f->maxListItems;
    for (u64 cur = SceneUnpackPtr72(f->listHead); cur;) {
        const u64 next = *reinterpret_cast<const u64*>(cur + f->listNextOff + 8);
        if (rem-- <= 0) break;
        void** vtbl = *reinterpret_cast<void***>(cur);
        reinterpret_cast<void (__fastcall*)(u64)>(vtbl[38])(cur);
        cur = SceneUnpackPtr72(next);
    }

    if (f->mapBuckets) {
        for (u64 i = 0; i < f->mapCap; ++i) {
            for (SceneMapNode72* n = f->mapBuckets[i]; n; n = n->next) {
                reinterpret_cast<void (__fastcall*)(void**)>(n->obj[0][2])(n->obj);
            }
        }
    }

    w72s_flush_d();
    if (f->dirtyRect) {
        f->dirtyRect = 0;
        w72s_apply_rect(f, f->curRect, 0);
    }
    w72s_flush_a();
    if (f->layoutDirty) {
        const i32 prevMode = f->layoutMode;
        f->layoutDirty = 0;
        f->layoutMode = 1;
        if (prevMode != 1) {
            for (u64 cur = SceneUnpackPtr72(f->listHead); cur;) {
                const u64 next = *reinterpret_cast<const u64*>(cur + f->listNextOff + 8);
                void** vtbl = *reinterpret_cast<void***>(cur);
                reinterpret_cast<void (__fastcall*)(u64)>(vtbl[31])(cur);
                cur = SceneUnpackPtr72(next);
            }
        }
    }
    std::memcpy(f->prevRect, f->curRect, sizeof(f->curRect));
}

// 0x141183120 (2192B) evaluate blended M2 quaternion animation track
void __fastcall M2EvalQuatTrack72(
    const u32*      globalSeqTimes,
    M2AnimNode72*   node,
    const M2Track72* trackA,
    const M2Track72* trackB,
    M2TrackCache72* cache,
    const float*    defQuat,
    u8              flags) {
    auto evalOne = [&](const M2AnimTime72* anim, const M2Track72* tr, u32* idxSlot, float* outQ) -> bool {
        if (!anim) { std::memcpy(outQ, defQuat, 16); return false; }
        const u16 valSeq = (anim->seqIdx < tr->valCount) ? anim->seqIdx : 0u;
        const M2TrackSub72* vals = TrackSubPtr72(tr->valOffLo, tr->valOffHi);
        if (!vals[valSeq].count) { std::memcpy(outQ, defQuat, 16); return false; }

        u32 key0 = 0, key1 = 0;
        float t = 0.0f;
        if (!tr->tsCount) {
            *idxSlot = 0;
        } else {
            u32 time = anim->time;
            u16 tsSeq = anim->seqIdx;
            if (tr->globalSeq == 0xFFFFu) {
                if (tsSeq >= tr->tsCount) tsSeq = 0u;
            } else {
                tsSeq = 0u;
                if (anim->weight > 0.0f) time = globalSeqTimes[tr->globalSeq];
            }
            const M2TrackSub72* tsSub = TrackSubPtr72(tr->tsOffLo, tr->tsOffHi);
            const u32* tsData = reinterpret_cast<const u32*>(static_cast<u64>(tsSub[tsSeq].offLo) | (static_cast<u64>(tsSub[tsSeq].offHi) << 32));
            key0 = TrackFindKey72(tsData, tsSub[tsSeq].count, time, *idxSlot, &t);
            *idxSlot = key0;
            key1 = (key0 + 1u < tsSub[tsSeq].count) ? (key0 + 1u) : key0;
        }

        const u8* vBase = reinterpret_cast<const u8*>(static_cast<u64>(vals[valSeq].offLo) | (static_cast<u64>(vals[valSeq].offHi) << 32));
        const float* p0 = reinterpret_cast<const float*>(vBase + 48ull * key0);
        const float* p1 = reinterpret_cast<const float*>(vBase + 48ull * key1);
        if (tr->interp == 0u) {
            std::memcpy(outQ, p0, 16);
        } else if (tr->interp == 2u) {
            EvalHermite4_72(outQ, p0, p1, t);
        } else if (tr->interp == 3u) {
            float tmp[4]{};
            std::memcpy(outQ, w72s_quat_squad(tmp, p1, p0, p0 + 8, p1 + 4, p1), 16);
        } else {
            float tmp[4]{};
            std::memcpy(outQ, w72s_quat_slerp(tmp, p1, p0, p1), 16);
        }
        return true;
    };

    if (!(flags & 2u)) {
        evalOne(node->animA, trackA, &cache->idx0, cache->out);
    } else {
        std::memcpy(cache->out, defQuat, 16);
    }

    if (node->blendW != 0.0f && trackA->globalSeq == 0xFFFFu && node->animB) {
        float blendQ[4]{ g_w72s_ident_quat[0], g_w72s_ident_quat[1], g_w72s_ident_quat[2], g_w72s_ident_quat[3] };
        if (!(flags & 4u)) {
            evalOne(node->animB, trackB, &cache->idx1, blendQ);
        } else {
            std::memcpy(blendQ, defQuat, 16);
        }
        float tmp[4]{};
        std::memcpy(cache->out, w72s_quat_blend(tmp, nullptr, cache->out, blendQ), 16);
    }
}

// 0x141687780 (2173B) update cached player GUID slot and invalidate pointer
void __fastcall UpdateGuidSlot72(GuidSlotObj72* obj, u64 /*a2*/, u64 /*a3*/, GuidOptIdx72* opt) {
    const GuidPair72* g = w72s_get_guid();
    if (g) {
        u64 tmp[2]{ 0, 0 };
        w72s_update_guid_ctx(obj, tmp, 1);
        const u32 slot = opt->present ? opt->idx : 0u;
        if (slot < 2u) {
            if (obj->slots[slot].lo != g->lo || obj->slots[slot].hi != g->hi) {
                obj->slots[slot] = *g;
                obj->cachePtr = 0;
            }
        }
    }
    opt->present = 0;
}

} // extern "C"

} // namespace wow
