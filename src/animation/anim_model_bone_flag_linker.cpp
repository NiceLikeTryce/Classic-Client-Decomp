#include "wow/animation.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace wow {

struct M2SkinSubmesh {
    std::uint8_t pad00[0x0C];
    std::uint16_t boneInfluences;
    std::uint8_t pad0E[0x22];
};

struct M2SkinBatch {
    std::uint8_t pad00[0x06];
    std::uint16_t flags;
    std::uint16_t textureCount;
    std::uint16_t textureComboIndex;
    std::uint8_t pad0C[0x0C];
};

struct M2MaterialEntry {
    std::uint32_t flags;
    std::uint32_t blendMode;
    std::uint8_t pad08[0x08];
};

struct M2SkinSection {
    std::uint8_t pad00[0x0C];
    std::uint32_t batchFlag;
    std::uint8_t pad10[0x0C];
    std::uint16_t submeshCount;
    std::uint16_t submeshLo;
    std::uint32_t submeshHi;
    std::uint16_t batchCount;
    std::uint16_t batchLo;
    std::uint32_t batchHi;
    std::uint8_t pad2C[0x04];
    std::uint16_t tailFlag30;
};

struct M2SkinLodSlot {
    std::uint16_t maxBonesPerVertex;
    std::uint16_t boneWeightScale;
    std::uint32_t flags;
    M2SkinSection* section;
    std::uintptr_t submeshPtr;
    void** batchTable;
};

struct M2BoneRecord {
    std::uint8_t pad00[0x04];
    std::uint32_t flags;
    std::uint16_t parentBone;
    std::uint8_t pad0A[0x4E];
};
static_assert(sizeof(M2BoneRecord) == 0x58, "M2BoneRecord size");

struct M2BoneArrayRef {
    std::uint16_t count;
    std::uint16_t ptrLo;
    std::uint32_t ptrHi;
};

struct M2ModelHeader {
    std::uint8_t pad00[0x04];
    std::uint32_t version;
    std::uint8_t pad08[0x08];
    std::uint32_t globalFlags;
    std::uint8_t pad14[0x18];
    M2BoneArrayRef bones;
    std::uint8_t pad34[0x1E];
    std::uint16_t materialsLo;
    std::uint32_t materialsHi;
    std::uint8_t pad58[0x22];
    std::uint16_t boneLookupLo;
    std::uint32_t boneLookupHi;
    std::uint16_t texComboLo;
    std::uint32_t texComboHi;
};

struct M2ExtBoneOwner {
    std::uint8_t pad00[0x10];
    const M2BoneArrayRef* bones;
};

struct M2ExtSkeleton {
    std::uint8_t pad00[0x1A8];
    const M2ExtBoneOwner* owner;
};

struct M2ModelFlags {
    std::uint8_t pad00[0x1C];
    std::uint32_t flags;
};

struct M2SkinModel {
    std::uint8_t pad00[0x08];
    const M2ModelFlags* modelFlags;
    std::uint32_t runtimeFlags;
    std::uint8_t pad14[0x1C4];
    M2ModelHeader* header;
    std::uint8_t pad1E0[0x228];
    const M2ExtSkeleton* extSkeleton;
};

struct ChunkDoodadOwner {
    std::uint8_t pad00[0x18];
    void* worldCtx;
    std::uint8_t pad20[0x92];
    std::uint16_t refCount;
    std::uint8_t padB4[0xCC];
    std::uint32_t* refIds;
};

struct DoodadRefEntry {
    std::uint8_t pad00[0x0C];
    std::uint16_t useCount;
};

struct SphericalVec3 {
    std::uint8_t pad00[0x0C];
    float x;
    float y;
    float z;
};

struct GuidPair16 {
    std::uint64_t low;
    std::uint64_t high;
};

struct SlotListEntry {
    GuidPair16 guid;
    std::uint8_t pad10[0x1A0];
};
static_assert(sizeof(SlotListEntry) == 0x1B0, "SlotListEntry size");

struct SlotBucket {
    std::uint8_t pad00[0x20];
    SlotListEntry* entries;
    std::uint32_t count;
};

struct SlotFloatRecord {
    std::uint8_t pad00[0x7C];
    float value;
};

struct GuidStateMsg {
    std::uint8_t pad00[0x20];
    GuidPair16 guid;
    std::uint8_t enabled;
};

struct GuidObjectVtable {
    std::uint8_t pad00[0x40];
    void* (*getTarget)(void* self);
};

struct GuidObjectBase {
    const GuidObjectVtable* vtable;
};

struct GuidLookupResult {
    void* pad00;
    GuidObjectBase* target;
    const GuidPair16* guid;
};

struct RenderNode1D0 {
    const void* vtable;
    std::uint8_t pad08[0x1B0];
    void* child;
    std::uint8_t pad1C0[0x08];
    void* auxHandle;
};

struct TimerChildObj {
    const void* vtable;
    void* owner;
    std::uint32_t stateFlags;
    float interval;
};

struct TimerHostVtable {
    std::uint8_t pad00[0x08];
    void (*reset)(void* self, void* handle, std::int32_t mode);
};

struct TimerHostBase {
    const TimerHostVtable* vtable;
};

struct TimerOwnerObj {
    std::uint8_t pad00[0x08];
    TimerHostBase* host;
    void* handle;
    std::uint8_t pad18[0x458];
    TimerChildObj* child;
};

} // namespace wow

extern "C" {
void* SMemAlloc_14020BCA0(std::size_t size, std::int32_t flags, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t extra); // 0x14020BCA0
void SMemFreeSized_14020AE60(void* ptr, std::size_t size); // 0x14020AE60
void* M2_CreateBatch_141126AA0(wow::M2SkinModel* model, const wow::M2SkinBatch* batch); // 0x141126AA0
void Chunk_BuildDoodadCollision_141B18100(wow::ChunkDoodadOwner* chunk); // 0x141B18100
wow::DoodadRefEntry* Doodad_FindRef_141B3D3E0(void* worldCtx, std::uint32_t id); // 0x141B3D3E0
float Crt_Atan2f_140542A74(float y, float x); // 0x140542A74
float Math_WrapAngle_141599710(float angle); // 0x141599710
float Crt_Asinf_140538EB4(float v); // 0x140538EB4
void SlotMgr_GetBuckets_141683F90(void* mgr, wow::SlotBucket** outA, wow::SlotBucket** outB); // 0x141683F90
void* Slot_ResolveObj_141485370(void* slot, std::int32_t kind, const char* file, std::int32_t line); // 0x141485370
wow::SlotFloatRecord* SlotMgr_GetRecord_141685780(void* mgr, std::uint32_t bucketIdx, std::uint32_t entryIdx); // 0x141685780
wow::GuidLookupResult* Guid_ResolveTarget_1412696F0(const wow::GuidStateMsg* msg); // 0x1412696F0
std::uint8_t Guid_CanDisable_14124A33C(wow::GuidLookupResult* res); // 0x14124A33C
void Target_SetActive_141A50E60(void* target, std::int32_t state); // 0x141A50E60
void* UiEventMgr_Get_141BA16D0(); // 0x141BA16D0
void UiEventMgr_Dispatch_141963290(void* mgr, std::int32_t code, std::int32_t category, std::int32_t extra); // 0x141963290
void SlotMgr_Refresh_14168A850(void* mgr); // 0x14168A850
void RenderNode_ReleaseChild_141311870(void* child); // 0x141311870
void RenderNode_ReleaseAux_142363720(void* pool, void* handle, std::int32_t a, std::int32_t b); // 0x142363720
void RenderNode_BaseDtor_141289D90(wow::RenderNode1D0* node); // 0x141289D90
void TimerOwner_Clear_141292390(wow::TimerOwnerObj* owner, std::uint8_t flag); // 0x141292390

extern const char g_m2Tag_1427B8CE0[];          // 0x1427B8CE0
extern const char g_slotTag_1427FD750[];        // 0x1427FD750
extern const float g_sphericalEps_142BC1030;    // 0x142BC1030
extern std::uint8_t g_slotMgr_1431A6AC0[];      // 0x1431A6AC0
extern void* g_uiEventReady_1432545F8;          // 0x1432545F8
extern const void* g_renderNodeVtbl_1427D33C8;  // 0x1427D33C8
extern std::uint8_t g_renderAuxPool_142FA71A8[]; // 0x142FA71A8
extern const void* g_timerChildVtbl_1427CD400;  // 0x1427CD400
}

namespace wow {

namespace {

inline std::uintptr_t JoinPackedPtr(std::uint16_t hi, std::uint32_t lo) noexcept {
    return (static_cast<std::uintptr_t>(hi) << 32) | static_cast<std::uintptr_t>(lo);
}

inline std::uint32_t Fnv1aHash(const char* s) noexcept {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141128B62 (880B)
std::uint32_t LinkModelSkinAndBoneFlags(M2SkinModel* model, std::uint32_t lodIndex) noexcept {
    M2SkinLodSlot* slot = reinterpret_cast<M2SkinLodSlot*>(
        reinterpret_cast<std::uint8_t*>(model) + (static_cast<std::size_t>(lodIndex) * 9 + 0x4C) * 8);
    M2SkinSection* section = slot->section;
    std::uint16_t maxBones = 1;
    slot->maxBonesPerVertex = 1;

    const std::uintptr_t submeshBase = JoinPackedPtr(section->submeshLo, section->submeshHi);
    const M2SkinSubmesh* submeshes = reinterpret_cast<const M2SkinSubmesh*>(submeshBase);
    for (std::uint32_t i = 0; i < section->submeshCount; ++i) {
        if (submeshes[i].boneInfluences > maxBones) {
            maxBones = submeshes[i].boneInfluences;
        }
        slot->maxBonesPerVertex = maxBones;
    }

    const std::uint32_t divisor = static_cast<std::uint32_t>(maxBones) + 1;
    slot->boneWeightScale = (divisor <= 0x100u) ? static_cast<std::uint16_t>(0x100u / divisor) : 1;
    slot->flags = 0;
    slot->submeshPtr = submeshBase;

    if (section->batchFlag != 0 && section->batchCount != 0) {
        const std::uint32_t tagHash = Fnv1aHash(g_m2Tag_1427B8CE0);
        slot->batchTable = static_cast<void**>(SMemAlloc_14020BCA0(
            static_cast<std::size_t>(section->batchCount) * sizeof(void*),
            0x12,
            g_m2Tag_1427B8CE0,
            tagHash,
            0xD94,
            8));
    }

    if (slot->batchTable != nullptr && (model->modelFlags->flags & 0x800u) == 0) {
        M2SkinBatch* batches = reinterpret_cast<M2SkinBatch*>(JoinPackedPtr(section->batchLo, section->batchHi));
        for (std::uint32_t i = 0; i < section->batchCount; ++i) {
            M2ModelHeader* hdr = model->header;
            if (hdr->version <= 0x111u) {
                batches[i].flags = 0;
                hdr = model->header;
            }
            const std::uint16_t* texCombo = reinterpret_cast<const std::uint16_t*>(
                JoinPackedPtr(hdr->texComboLo, hdr->texComboHi));
            const M2MaterialEntry* materials = reinterpret_cast<const M2MaterialEntry*>(
                JoinPackedPtr(hdr->materialsLo, hdr->materialsHi));
            const std::uint16_t* comboPtr = texCombo + batches[i].textureComboIndex;
            for (std::uint32_t t = 0; t < batches[i].textureCount; ++t) {
                if (materials[comboPtr[t]].flags == 1u) {
                    batches[i].flags |= 1u;
                    break;
                }
            }
            slot->batchTable[i] = M2_CreateBatch_141126AA0(model, &batches[i]);
        }
    }

    const M2BoneArrayRef* boneRef = &model->header->bones;
    if (model->extSkeleton != nullptr) {
        boneRef = model->extSkeleton->owner->bones;
    }
    const std::uint16_t* boneLookup = reinterpret_cast<const std::uint16_t*>(
        JoinPackedPtr(model->header->boneLookupLo, model->header->boneLookupHi));
    for (std::uint32_t i = 0; i < section->submeshCount; ++i) {
        const std::uint8_t* smBytes = reinterpret_cast<const std::uint8_t*>(&submeshes[i]);
        const std::uint16_t count = *reinterpret_cast<const std::uint16_t*>(smBytes + 0x0C);
        const std::uint16_t start = *reinterpret_cast<const std::uint16_t*>(smBytes + 0x0E);
        for (std::uint32_t b = 0; b < count; ++b) {
            std::uint16_t boneIdx = boneLookup[start + b];
            while (boneIdx != 0xFFFFu) {
                M2BoneRecord* bones = reinterpret_cast<M2BoneRecord*>(JoinPackedPtr(boneRef->ptrLo, boneRef->ptrHi));
                bones[boneIdx].flags |= 0x100000u;
                boneIdx = bones[boneIdx].parentBone;
            }
        }
    }

    if ((model->header->globalFlags & 0x80u) != 0 && section->tailFlag30 != 0) {
        model->runtimeFlags |= 0x2000u;
    }
    return 1u;
}

// 0x141B185B0 (98B)
void BuildChunkDoodadRefs(ChunkDoodadOwner* chunk) noexcept {
    Chunk_BuildDoodadCollision_141B18100(chunk);
    for (std::uint16_t i = 0; i < chunk->refCount; ++i) {
        DoodadRefEntry* entry = Doodad_FindRef_141B3D3E0(chunk->worldCtx, chunk->refIds[i]);
        if (entry != nullptr) {
            ++entry->useCount;
        }
    }
}

// 0x1419E4580 (158B)
void CartesianToSphericalDir(const SphericalVec3* vec, float* outDist, float* outYaw, float* outPitch) noexcept {
    const float dist = std::sqrt(vec->x * vec->x + vec->y * vec->y + vec->z * vec->z);
    *outDist = dist;
    if (dist > g_sphericalEps_142BC1030) {
        *outYaw = Math_WrapAngle_141599710(Crt_Atan2f_140542A74(vec->y, vec->x));
        *outPitch = Crt_Asinf_140538EB4(vec->z / *outDist);
    } else {
        *outYaw = 0.0f;
        *outPitch = 0.0f;
    }
}

// 0x141683150 (300B)
float FindSlotFloatByGuid(void* mgr, const GuidPair16* guid) noexcept {
    SlotBucket* first = nullptr;
    SlotBucket* unused = nullptr;
    SlotMgr_GetBuckets_141683F90(g_slotMgr_1431A6AC0, &first, &unused);
    if (first == nullptr) {
        return 0.0f;
    }

    bool found = false;
    std::uint32_t foundBucket = 0;
    std::uint32_t foundEntry = 0;
    SlotBucket* bucket = first;
    for (std::uint32_t b = 0; b < 2; ++b, ++bucket) {
        for (std::uint32_t e = 0; e < bucket->count; ++e) {
            SlotListEntry* entry = &bucket->entries[e];
            if (entry == nullptr) {
                continue;
            }
            if (entry->guid.low == guid->low && entry->guid.high == guid->high) {
                SlotFloatRecord* rec = SlotMgr_GetRecord_141685780(mgr, b, e);
                return (rec != nullptr) ? rec->value : 0.0f;
            }
            std::uint8_t* obj = static_cast<std::uint8_t*>(Slot_ResolveObj_141485370(entry, 8, g_slotTag_1427FD750, 0x84F));
            if (obj == nullptr) {
                continue;
            }
            const std::uint8_t* info = *reinterpret_cast<const std::uint8_t* const*>(obj + 0x188);
            const GuidPair16* resolvedGuid = ((*reinterpret_cast<const std::uint64_t*>(info + 8) >> 58) != 0)
                ? reinterpret_cast<const GuidPair16*>(info)
                : reinterpret_cast<const GuidPair16*>(info + 0x10);
            if (resolvedGuid->low == guid->low && resolvedGuid->high == guid->high) {
                foundBucket = b;
                foundEntry = e;
                found = true;
            }
        }
    }

    if (!found) {
        return 0.0f;
    }
    SlotFloatRecord* rec = SlotMgr_GetRecord_141685780(mgr, foundBucket, foundEntry);
    return (rec != nullptr) ? rec->value : 0.0f;
}

// 0x141681FD0 (252B)
void DispatchGuidStateFlag(const GuidStateMsg* msg) noexcept {
    GuidLookupResult* res = Guid_ResolveTarget_1412696F0(msg);
    if (res == nullptr) {
        return;
    }
    if (msg->guid.low != res->guid->low || msg->guid.high != res->guid->high) {
        return;
    }
    if (msg->enabled != 0 && Guid_CanDisable_14124A33C(res) != 0) {
        void* target = (res->target != nullptr) ? res->target->vtable->getTarget(res->target) : nullptr;
        Target_SetActive_141A50E60(target, 0);
        if (g_uiEventReady_1432545F8 != nullptr) {
            UiEventMgr_Dispatch_141963290(UiEventMgr_Get_141BA16D0(), 6, 2, 0);
            SlotMgr_Refresh_14168A850(g_slotMgr_1431A6AC0);
        }
        return;
    }
    void* target = (res->target != nullptr) ? res->target->vtable->getTarget(res->target) : nullptr;
    Target_SetActive_141A50E60(target, 1);
    if (g_uiEventReady_1432545F8 != nullptr) {
        UiEventMgr_Dispatch_141963290(UiEventMgr_Get_141BA16D0(), 1, 2, 0);
    }
}

// 0x1414290C0 (124B)
RenderNode1D0* DeletingDtorRenderNode1D0(RenderNode1D0* node, std::uint32_t deleteFlags) noexcept {
    node->vtable = &g_renderNodeVtbl_1427D33C8;
    RenderNode_ReleaseChild_141311870(node->child);
    node->child = nullptr;
    RenderNode_ReleaseAux_142363720(g_renderAuxPool_142FA71A8, node->auxHandle, 0, 0);
    node->auxHandle = nullptr;
    RenderNode_BaseDtor_141289D90(node);
    if ((deleteFlags & 1u) != 0) {
        SMemFreeSized_14020AE60(node, 0x1D0);
    }
    return node;
}

// 0x14134BBF0 (157B)
void InitAndAttachTimerChild(TimerOwnerObj* owner) noexcept {
    TimerOwner_Clear_141292390(owner, 1);
    owner->host->vtable->reset(owner->host, owner->handle, 0);
    const std::uint32_t tagHash = Fnv1aHash(g_slotTag_1427FD750);
    TimerChildObj* child = static_cast<TimerChildObj*>(
        SMemAlloc_14020BCA0(sizeof(TimerChildObj), 3, g_slotTag_1427FD750, tagHash, 0x1BD1, 0));
    child->vtable = &g_timerChildVtbl_1427CD400;
    child->owner = owner;
    child->stateFlags = 0x101u;
    child->interval = 5.0f;
    owner->child = child;
}

} // namespace wow
