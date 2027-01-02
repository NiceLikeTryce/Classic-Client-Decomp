// 0x1411353B0 (1095B) - M2Model_UpdateAnimSlot
// Reconstructed from orig/wow_world_module.exe

#include "wow/combat.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct M2CallbackPayload {
    uint32_t seqId;
    uint32_t animId;
    uint32_t blendMode;
    uint32_t variation;
    uint32_t speed;
    uint32_t pad14;
    uint8_t extra[0x10];
    uint32_t flag;
};

using FnModelGetScale = int32_t (*)(M2AnimModel* model);
using FnPickAnimSeq = void (*)(uint32_t animId, uint8_t* outInfo, M2AnimMgr* animMgr, const void* a, const void* b, void* c);
using FnResolveFallbackSeq = uint16_t (*)(uint16_t seqId, uint32_t zero, CombatM2PackedArray* seqList, const void* seqMeta);
using FnGetSeqIndex = void (*)(uint16_t* outIdx, const uint16_t* seqIdPtr, CombatM2PackedArray* seqList);
using FnApplySeqA = void (*)(
    M2AnimModel* model, uint16_t seqIdx, uint16_t boneIdx, const void* info,
    uint32_t duration, float blend, uint32_t flag, uint8_t mode, uint16_t extra, float weight);
using FnCheckBlendConflict = int32_t (*)(void* blendMgr, M2AnimModel* model, uint32_t boneIdx, uint8_t flag);
using FnApplySeqB = void (*)(
    M2AnimModel* model, uint16_t seqIdx, uint16_t boneIdx, const void* info,
    uint32_t duration, float blend, uint32_t flag);

static const float* const g_eps = reinterpret_cast<const float*>(0x1425E7980ULL);

inline float AbsF(float v) {
    uint32_t u;
    std::memcpy(&u, &v, sizeof(u));
    u &= 0x7FFFFFFFu;
    float out;
    std::memcpy(&out, &u, sizeof(out));
    return out;
}

} // namespace

void M2Model_UpdateAnimSlot(M2AnimModel* model, const M2AnimRequest* req) {
    M2SharedData* shared = model->shared;
    M2AnimMgr* animMgr = model->anim_mgr;
    uint32_t boneReq = req->bone_req;
    uint16_t boneIdx = 0;

    if (boneReq != 0xFFFFFFFFu) {
        CombatM2PackedArray* lookup = animMgr->bone_lookup;
        if (boneReq < lookup->count) {
            const auto* map = reinterpret_cast<const uint16_t*>(lookup->unpack());
            boneIdx = map[boneReq];
        } else {
            boneIdx = 0xFFFF;
        }
    }

    M2AnimSlot& slot = animMgr->slots[boneIdx];
    M2AnimState* state = slot.state;
    uint16_t seqId = state->seq_id;

    if (seqId == 0xFFFF) {
        uintptr_t nodeRaw = model->shared->node_head;
        M2AnimNode* node = ((nodeRaw & 1) == 0) ? reinterpret_cast<M2AnimNode*>(nodeRaw) : nullptr;
        while (node && (reinterpret_cast<uintptr_t>(node) & 1) == 0) {
            uintptr_t subRaw = node->sub_head;
            M2AnimSubNode* sub = ((subRaw & 1) == 0) ? reinterpret_cast<M2AnimSubNode*>(subRaw) : nullptr;
            while (sub && (reinterpret_cast<uintptr_t>(sub) & 1) == 0) {
                if (sub->model == model && sub->seq_id == 0xFFFF && (sub->flags & 2) != 0) {
                    return;
                }
                sub = sub->next;
            }
            node = node->next;
        }
        return;
    }

    const M2AnimSequence* seqs = reinterpret_cast<const M2AnimSequence*>(state->seq_list->unpack());
    const M2AnimSequence& seqEntry = seqs[seqId];
    if ((seqEntry.flags_or_duration & 1u) != 0) {
        state->notified = 1;
        using FnNotify = void (*)(void*, const M2CallbackPayload*);
        auto cb = reinterpret_cast<FnNotify>(req->callback_fn);
        if (cb) {
            uint32_t savedGen = state->generation;
            M2CallbackPayload payload{};
            payload.seqId = req->bone_req;
            payload.animId = req->anim_id;
            payload.blendMode = slot.active_seq_idx;
            payload.variation = req->variation;
            payload.speed = req->speed;
            std::memcpy(payload.extra, req->extra, 16);
            payload.flag = 1;
            cb(req->callback_ctx, &payload);

            state = slot.state;
            if (savedGen != state->generation || seqId != state->seq_id) {
                return;
            }
        }
    }

    if ((seqEntry.flags_or_duration & 1u) != 0) {
        return;
    }
    if (reinterpret_cast<FnModelGetScale>(0x14116C030ULL)(model) <= 0) {
        return;
    }
    state = slot.state;
    if (state->ready == 0) {
        return;
    }
    if (seqEntry.variation == 0 && seqEntry.next_variation == 0xFFFF) {
        return;
    }

    uint8_t info[16] = {};
    float blend = state->blend;
    reinterpret_cast<FnPickAnimSeq>(0x1411863B0ULL)(
        req->anim_id, info, animMgr, animMgr->seq_lookup, animMgr->seq_meta, shared->anim_flags);

    if (info[5] == 0) {
        return;
    }

    M2AnimMgr* animMgr2 = model->anim_mgr;
    CombatM2PackedArray* seqList = animMgr2->alt_seq_list;
    uint16_t resolved = reinterpret_cast<FnResolveFallbackSeq>(0x141186110ULL)(
        *reinterpret_cast<const uint16_t*>(info), 0, seqList, animMgr2->alt_seq_meta);
    uint16_t outIdx = 0;
    reinterpret_cast<FnGetSeqIndex>(0x141186310ULL)(&outIdx, &resolved, seqList);

    uint32_t duration = 0;
    if (AbsF(blend - 1.0f) < *g_eps) {
        duration = req->speed;
    } else {
        float scale = slot.state->speed_scale;
        duration = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(static_cast<int32_t>(req->speed)) * scale));
    }

    const M2AnimSequence& resolvedEntry = reinterpret_cast<const M2AnimSequence*>(seqList->unpack())[resolved];
    state = slot.state;
    if ((resolvedEntry.flags_or_duration & 0x20u) != 0) {
        slot.active_anim_id = req->anim_id;
        slot.active_seq_idx = outIdx;
        reinterpret_cast<FnApplySeqA>(0x14114D7C0ULL)(
            model, resolved, boneIdx, info, duration, state->blend, state->play_flags, 0, 0, 1.0f);
    } else {
        void* blendMgr = model->blend_mgr;
        if (blendMgr && reinterpret_cast<FnCheckBlendConflict>(0x14118AC90ULL)(blendMgr, model, boneIdx, 1) != 0) {
            return;
        }
        reinterpret_cast<FnApplySeqB>(0x14114BC80ULL)(
            model, resolved, shared->default_bone_idx, info, duration, state->blend, state->play_flags);
    }
}

} // namespace wow
