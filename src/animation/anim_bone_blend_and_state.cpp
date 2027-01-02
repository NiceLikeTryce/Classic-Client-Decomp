// Animation bone transition blending and state comparison helpers.
#include "wow/animation.h"
#include <cstdint>

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct AnimArrayHeader {
    u16 count;
    u16 ptrHigh;
    u32 ptrLow;
};

struct AnimBoneDef {
    u8 pad00[0x08];
    u16 parentIndex;
    u8 pad0a[0x4E];
};

struct AnimBonePose {
    u8 pad00[0x08];
    u16 boneId;
    u8 pad0a[0x2E];
    u64 transform;
};

struct AnimBoneSlot {
    u8 pad00[0x40];
    AnimBonePose* curPose;
    AnimBonePose* prevPose;
    u8 pad50[0x08];
    u32 flags;
    u32 blendSeq;
    u16 blendMode;
    u16 linkIndex;
    u8 pad64[0x04];
    u16* linkOut;
    i32 endTime;
    float invDuration;
    float blendWeight;
    u8 pad7c[0x14];
};

struct AnimBoneOwner {
    u8 pad00[0x30];
    struct {
        u8 pad00[0x78];
        i32 curTime;
    }* clock;
    struct {
        u8 pad00[0x1A8];
        struct {
            u8 pad00[0x10];
            AnimArrayHeader* bones;
        }* model;
    }* skel;
    u8 pad40[0x48];
    AnimBoneSlot* slots;
};

struct AnimSeqStateDesc {
    u8 pad00[0x08];
    u32 flags;
    u8 pad0c;
    u8 active;
    u16 tag;
};

struct AnimSeqTrack {
    u64 header;
    u8 pad08[0x08];
    AnimSeqStateDesc* desc;
    u32 flags;
    float rate;
    u8 pad24[0x40];
    u32 overrideFlag;
};

struct AnimStateComparer {
    void (**vtable)(void*, u8, u32, u64);
    u8 pad08[0x48];
    struct {
        u8 pad00[0xDAB8];
        struct {
            u8 pad00[0x48];
            u64 token;
        }* target;
    }* owner;
    u8 pad58[0x18];
    u8 mode;
    u8 pad71[0x07];
    AnimSeqTrack* curTrack;
    AnimSeqTrack* prevTrack;
    u32 curStateId;
    u32 prevStateId;
    u8 pad90[0x38];
    u8 curFlag;
    u8 prevFlag;
    u8 padca[0x3E];
    u16* curFlagsPtr;
    u16* prevFlagsPtr;
    u8 pad118[0x08];
    u8 dirtyOut[0x10];
};

static const AnimBoneDef* getBoneDefs(const AnimArrayHeader* hdr) {
    u64 addr = (static_cast<u64>(hdr->ptrHigh) << 32) | static_cast<u64>(hdr->ptrLow);
    return reinterpret_cast<const AnimBoneDef*>(addr);
}

} // namespace

extern u32 anim_bone_blend_dur_141185f20(u16 parentId, u16 boneId, u64 curXform, u8 force, u16 param, u64 prevXform); // 0x141185F20
extern void anim_slot_clear_141189f90(AnimBoneOwner* owner, AnimBoneSlot* slot); // 0x141189F90
extern void anim_slot_advance_141189f20(AnimBoneOwner* owner, AnimBoneSlot* slot); // 0x141189F20
extern void anim_slot_swap_14118b470(AnimBoneOwner* owner, AnimBoneSlot* slot); // 0x14118B470
extern void anim_propagate_parents_141186710(AnimBoneSlot* slots, const AnimArrayHeader* bones); // 0x141186710
extern bool anim_desc_changed_14116b460(AnimSeqStateDesc* a, AnimSeqStateDesc* b); // 0x14116B460
extern void anim_dirty_emit_1414fc9e0(void* target, const void* zero); // 0x1414FC9E0
extern void anim_override_apply_141164500(AnimStateComparer* cmp, AnimSeqTrack* track, u8 mode); // 0x141164500

static bool g_animNotifyEnabled = false;

// 0x14118B650 (638B) - Blend animation bone slot transition (real 0x14118C250)
void AnimBlendBoneSlot(AnimBoneOwner* owner, u32 boneIdx, u8 forceBlend, i32 enabled, u16 param) {
    AnimArrayHeader* bones = owner->skel->model->bones;
    AnimBoneSlot* slot = &owner->slots[boneIdx];
    if (enabled == 0 || slot->curPose == nullptr) {
        anim_slot_clear_141189f90(owner, slot);
        anim_propagate_parents_141186710(owner->slots, bones);
        return;
    }

    if (slot->linkOut != nullptr) {
        *slot->linkOut = slot->linkIndex;
    }
    if (slot->linkIndex != 0xFFFFu) {
        owner->slots[slot->linkIndex].linkOut = slot->linkOut;
    }
    slot->linkIndex = 0xFFFFu;
    slot->linkOut = nullptr;

    const AnimBoneDef* defs = getBoneDefs(bones);
    u16 parentIdx = defs[boneIdx].parentIndex;
    AnimBoneSlot* parentSlot = nullptr;
    u64 parentXform = 0;
    while (parentIdx < bones->count) {
        AnimBoneSlot* cand = &owner->slots[parentIdx];
        if (cand->curPose != nullptr) {
            parentSlot = cand;
            parentXform = cand->curPose->transform;
            break;
        }
        parentIdx = defs[parentIdx].parentIndex;
    }

    AnimBonePose* curPose = slot->curPose;
    AnimBonePose* prevPose = slot->prevPose;
    u64 curXform = curPose->transform;
    float weight = 0.0f;
    if (prevPose != nullptr && (slot->flags & 0x4000u) != 0) {
        float t = static_cast<float>(slot->endTime - owner->clock->curTime) * slot->invDuration;
        if (t >= 0.0f) {
            float s = (t > 1.0f) ? 1.0f : (t * t * (3.0f - 2.0f * t));
            weight = s * slot->blendWeight;
        }
    }

    bool usePrev = weight > 0.5f;
    u16 targetId = usePrev ? prevPose->boneId : curPose->boneId;
    if (usePrev && targetId != 0xFFFFu) {
        curXform = prevPose->transform;
    }
    u32 dur = anim_bone_blend_dur_141185f20(parentSlot->curPose->boneId, targetId, curXform, forceBlend, param, parentXform);
    if (dur < 16u) {
        anim_slot_clear_141189f90(owner, slot);
        anim_slot_advance_141189f20(owner, slot);
    } else {
        if (usePrev) {
            anim_slot_advance_141189f20(owner, slot);
        } else {
            anim_slot_swap_14118b470(owner, slot);
        }
        slot->blendWeight = 1.0f;
        slot->endTime = owner->clock->curTime + static_cast<i32>(dur);
        slot->invDuration = 1.0f / static_cast<float>(dur);
    }
    slot->blendMode = 0;
    slot->blendSeq = 0xFFFFFFFFu;
    anim_propagate_parents_141186710(owner->slots, bones);
}

// 0x141165850 (757B) - Check animation track state changes and notify dirty (real 0x141166450)
void AnimCheckStateTransition(AnimStateComparer* cmp) {
    AnimSeqTrack* cur = cmp->curTrack;
    AnimSeqTrack* prev = cmp->prevTrack;
    AnimSeqStateDesc* curDesc = cur->desc;
    if (curDesc->tag != 0) {
        return;
    }
    bool dirty = false;
    if (cmp->curStateId != cmp->prevStateId || cmp->curFlagsPtr != cmp->prevFlagsPtr) {
        dirty = true;
    } else if ((cur->flags & 1u) != (prev->flags & 1u) || cur->rate != prev->rate) {
        dirty = true;
    } else if (cur->overrideFlag != 0 || prev->overrideFlag != 0) {
        dirty = true;
    } else {
        AnimSeqStateDesc* prevDesc = prev->desc;
        if (((curDesc->flags ^ prevDesc->flags) & (1u << 26)) != 0) {
            dirty = true;
        } else {
            bool curAct = (cur->flags & 1u) != 0 && curDesc->active != 0;
            bool prevAct = (prev->flags & 1u) != 0 && prevDesc->active != 0;
            dirty = (curAct != prevAct) || anim_desc_changed_14116b460(curDesc, prevDesc);
        }
    }
    if (!dirty) {
        return;
    }
    u8 zero[16]{};
    anim_dirty_emit_1414fc9e0(cmp->dirtyOut, zero);
    if (cmp->curTrack->overrideFlag != 0) {
        anim_override_apply_141164500(cmp, cmp->curTrack, cmp->mode);
    }
    if (cmp->curStateId == cmp->prevStateId && cmp->prevFlagsPtr != nullptr &&
        ((*cmp->curFlagsPtr ^ *cmp->prevFlagsPtr) & 0x1000u) == 0) {
        return;
    }
    if (g_animNotifyEnabled && cmp->owner->target != nullptr &&
        (*cmp->curFlagsPtr & 0x1000u) != 0 && cmp->mode != 0 && cmp->mode != 5) {
        cmp->vtable[2](cmp, 2, 10, cmp->owner->target->token);
    }
}
