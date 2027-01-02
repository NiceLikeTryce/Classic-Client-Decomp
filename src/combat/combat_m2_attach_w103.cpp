#include "wow/combat.h"

#include <cstdint>

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

using InitModelFn = void (*)(M2AnimModel* model, uint32_t zero);
using UpdateBoneFn = void (*)(M2AnimModel* model, uint32_t boneIdx);
using TransformPtFn = void (*)(M2AnimModel* model, const float* pt, uint32_t boneIdx, Vec3* out);
using LookupIdxFn = uint16_t (*)(uint32_t key, const void* tbl, const void* extra);

const auto fn_updateBone = reinterpret_cast<UpdateBoneFn>(0x14112D780ULL);
const auto fn_transformPt = reinterpret_cast<TransformPtFn>(0x14114F280ULL);
const auto fn_lookupIdx = reinterpret_cast<LookupIdxFn>(0x141186000ULL);

inline void EnsureModelInit(M2AnimModel* model) {
    if ((model->state_flags & 1u) == 0) {
        reinterpret_cast<InitModelFn>(model->vtable[1])(model, 0);
    }
}

} // namespace

// 0x14113CFF0 (248B) - M2Model_GetAttachmentWorldPos
Vec3* M2Model_GetAttachmentWorldPos(M2AnimModel* model, Vec3* out, uint32_t attachId) {
    EnsureModelInit(model);
    const CombatM2PackedArray& attHdr = model->shared->header->attachments;
    const uint16_t count = attHdr.count;
    if (count != 0) {
        const M2Attachment* arr = reinterpret_cast<const M2Attachment*>(attHdr.unpack());
        for (uint32_t i = 0; i < count; ++i) {
            if (arr[i].id == attachId) {
                const uint16_t bone = arr[i].bone;
                fn_updateBone(model, bone);
                Vec3 tmp{};
                fn_transformPt(model, arr[i].pos, bone, &tmp);
                *out = tmp;
                return out;
            }
        }
    }
    out->x = 0.0f;
    out->y = 0.0f;
    out->z = 0.0f;
    return out;
}

// 0x14113D0F0 (400B) - M2Model_GetAnimParam
bool M2Model_GetAnimParam(M2AnimModel* model, uint32_t animKey, uint32_t attachId, uint32_t* outVal) {
    EnsureModelInit(model);
    M2SharedData* shared = model->shared;
    CombatM2HeaderData* header = shared->header;
    M2AnimMgr* animMgr = model->anim_mgr;
    const uint8_t* tbl = animMgr->seq_lookup;
    const uint8_t* data = animMgr->seq_meta;
    uint16_t seqIdx = fn_lookupIdx(animKey, data, tbl);
    bool isSub = false;
    if (seqIdx == 0xFFFFu && (animMgr->flags & 1u) != 0) {
        tbl = reinterpret_cast<const uint8_t*>(animMgr->alt_seq_list);
        data = animMgr->alt_seq_meta;
        seqIdx = fn_lookupIdx(animKey, data, tbl);
        isSub = true;
    }
    if (seqIdx >= reinterpret_cast<const CombatM2PackedArray*>(tbl)->count) {
        return false;
    }
    const uint16_t count = header->attachments.count;
    if (count == 0) {
        return false;
    }
    const M2Attachment* arr = reinterpret_cast<const M2Attachment*>(header->attachments.unpack());
    uint32_t found = count;
    for (uint32_t i = 0; i < count; ++i) {
        if (arr[i].id == attachId) {
            found = i;
            break;
        }
    }
    if (found >= count) {
        return false;
    }
    const CombatM2PackedArray* keyArr = nullptr;
    if (isSub) {
        const M2SubTrack* subTracks = reinterpret_cast<const M2SubTrack*>(shared->sub_tracks->unpack());
        keyArr = &subTracks[found].keys;
    } else {
        keyArr = &arr[found].keys;
    }
    if (keyArr->count == 0) {
        return false;
    }
    const CombatM2PackedArray* entries = reinterpret_cast<const CombatM2PackedArray*>(keyArr->unpack());
    const CombatM2PackedArray& entry = entries[seqIdx];
    if (entry.count == 0) {
        return false;
    }
    const uint32_t* vals = reinterpret_cast<const uint32_t*>(entry.unpack());
    *outVal = vals[0];
    return true;
}

// 0x14113D290 (227B) - M2Model_GetTrackEntry
const CombatM2PackedArray* M2Model_GetTrackEntry(M2AnimModel* model, uint32_t idx, uint32_t keyIdx, uint8_t isSub) {
    EnsureModelInit(model);
    M2SharedData* shared = model->shared;
    if (isSub && shared->sub_tracks) {
        const M2SubTrack* subTracks = reinterpret_cast<const M2SubTrack*>(shared->sub_tracks->unpack());
        const CombatM2PackedArray* keys = reinterpret_cast<const CombatM2PackedArray*>(subTracks[idx].keys.unpack());
        return &keys[keyIdx];
    }
    const CombatM2PackedArray& attHdr = shared->header->attachments;
    if (idx >= attHdr.count) {
        return nullptr;
    }
    const M2Attachment* arr = reinterpret_cast<const M2Attachment*>(attHdr.unpack());
    if (keyIdx >= arr[idx].keys.count) {
        return nullptr;
    }
    const CombatM2PackedArray* keys = reinterpret_cast<const CombatM2PackedArray*>(arr[idx].keys.unpack());
    return &keys[keyIdx];
}

} // namespace wow
