#include "wow/combat.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct M2SeqQuery {
    uint16_t animId;
    uint8_t flags;
    uint8_t pad0;
    uint8_t pad1;
    uint8_t found;
};

struct M2AnimInfo {
    uint32_t duration;     // +0x00
    uint32_t blendTime;    // +0x04
    float moveSpeed;       // +0x08
    float bounds[6];       // +0x0C..+0x23
    float sphereCenter[3]; // +0x24..+0x2F
    float sphereRadius;    // +0x30
    uint32_t animId;       // +0x34
    uint32_t variationIdx; // +0x38
};

static_assert(sizeof(M2AnimInfo) == 0x3C, "M2AnimInfo size mismatch");

using LookupSeqFn = void (*)(uint32_t animId, M2SeqQuery* out, const void* seqLookup, const void* base0, const void* base1, const void* animFlags);
using LookupVarFn = uint16_t (*)(uint16_t animId, uint32_t variation, const CombatM2PackedArray* seqs, const void* seqBase);

const auto fn_lookupSeq = reinterpret_cast<LookupSeqFn>(0x1411863B0ULL);
const auto fn_lookupVar = reinterpret_cast<LookupVarFn>(0x141186110ULL);

inline void EnsureLoaded(M2AnimModel* obj) {
    if ((obj->state_flags & 1u) == 0) {
        reinterpret_cast<void (*)(void*, uint32_t)>(obj->vtable[1])(obj, 0);
    }
}

} // namespace

// 0x14113F9C0 (215B) - CombatM2_GetAnimDuration
uint32_t CombatM2_GetAnimDuration(M2AnimModel* obj, uint32_t animId, uint32_t variation) {
    EnsureLoaded(obj);
    M2AnimMgr* mgr = obj->anim_mgr;
    M2SharedData* shared = obj->shared;

    M2SeqQuery q{};
    fn_lookupSeq(animId, &q, mgr->seq_lookup, mgr->seq_lookup, mgr->seq_meta, shared->anim_flags);
    if (q.found == 1) {
        const uint16_t idx = fn_lookupVar(q.animId, variation, mgr->alt_seq_list, mgr->alt_seq_meta);
        if (idx != 0xFFFFu && q.found == 1) {
            const M2AnimSequence* seqs = reinterpret_cast<const M2AnimSequence*>(obj->anim_mgr->alt_seq_list->unpack());
            return seqs[idx].flags_or_duration;
        }
    }
    return 0;
}

// 0x14113FAA0 (606B) - CombatM2_GetAnimInfo
void CombatM2_GetAnimInfo(M2AnimModel* obj, uint32_t animId, uint32_t variation, M2AnimInfo* out) {
    EnsureLoaded(obj);
    M2AnimMgr* mgr = obj->anim_mgr;
    M2SharedData* shared = obj->shared;

    M2SeqQuery q{};
    fn_lookupSeq(animId, &q, mgr->seq_lookup, mgr->seq_lookup, mgr->seq_meta, shared->anim_flags);

    uint16_t idx = 0xFFFFu;
    if (q.found == 1) {
        idx = fn_lookupVar(q.animId, variation, mgr->alt_seq_list, mgr->alt_seq_meta);
    }

    out->animId = q.animId;
    out->variationIdx = q.flags;

    if (q.found == 1 && idx != 0xFFFFu) {
        const M2AnimSequence* seqs = reinterpret_cast<const M2AnimSequence*>(obj->anim_mgr->alt_seq_list->unpack());
        const M2AnimSequence& seq = seqs[idx];

        out->duration = seq.flags_or_duration;
        out->blendTime = seq.blend_time_ms;
        float speed = seq.move_speed;
        out->moveSpeed = speed;

        if ((obj->state_flags & 4u) != 0) {
            const float* sc = obj->parent_ptr ? obj->world_scale : obj->local_scale;
            speed *= std::sqrt(sc[0] * sc[0] + sc[1] * sc[1] + sc[2] * sc[2]);
            out->moveSpeed = speed;
        }

        for (int i = 0; i < 6; ++i) {
            out->bounds[i] = seq.bounds[i];
        }
        float radius = seq.sphere_radius;

        if (q.found == 1 && obj->shared->bounds_override) {
            const M2AnimBoundsOverride* overrides =
                reinterpret_cast<const M2AnimBoundsOverride*>(obj->shared->bounds_override->unpack());
            const M2AnimBoundsOverride& ov = overrides[idx];
            for (int i = 0; i < 6; ++i) {
                out->bounds[i] = ov.bounds[i];
            }
            radius = ov.sphere_radius;
        }

        out->sphereCenter[0] = (out->bounds[0] + out->bounds[3]) * 0.5f;
        out->sphereCenter[1] = (out->bounds[1] + out->bounds[4]) * 0.5f;
        out->sphereCenter[2] = (out->bounds[2] + out->bounds[5]) * 0.5f;
        out->sphereRadius = radius;
        return;
    }

    for (int i = 0; i < 6; ++i) {
        out->bounds[i] = 0.0f;
    }
    out->duration = 0;
    out->blendTime = 0;
    out->moveSpeed = 0.0f;
    out->sphereCenter[0] = 0.0f;
    out->sphereCenter[1] = 0.0f;
    out->sphereCenter[2] = 0.0f;
    out->sphereRadius = 0.0f;
}

} // namespace wow
