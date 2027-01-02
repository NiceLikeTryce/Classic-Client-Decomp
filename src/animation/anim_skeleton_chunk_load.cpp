// Clean Tier 2 animation reconstruction: skeleton BIDA/BOMT chunk loader and bone hierarchy test.

#include "wow/animation.h"

#include <cstdint>

using namespace wow;

struct AnimBoneChunkHeader {
    u32 tag;
    u32 size;
};

struct AnimBoneEntrySlot {
    u32 flags;
    u32 pad04;
    u16* boneIdRemap;
    void* boneMatrixTable;
    void* rawChunkData;
};
static_assert(sizeof(AnimBoneEntrySlot) == 0x20, "AnimBoneEntrySlot");

struct AnimChunkArrayRef {
    u32 count;
    u32 pad04;
    u32 offsetLo;
    u16 offsetHi;
    u16 pad0E;
};

struct AnimBoneMetaHeader {
    u8 pad00[0x08];
    const u16* boneCountPtr;
};

struct AnimSkelArrayDesc {
    u8 pad00[0x08];
    AnimChunkArrayRef* header;
};

struct AnimSkelOwner {
    u8 pad00[0x1A8];
    AnimSkelArrayDesc* skelDesc;
    u8 pad1B0[0x30];
    u32* boneActiveFlags;
    u8 pad1E8[0x20];
    AnimBoneEntrySlot* entrySlots;
    u8 pad210[0x28];
    void* animDataReady;
};
static_assert(offsetof(AnimSkelOwner, skelDesc) == 0x1A8, "skelDesc");
static_assert(offsetof(AnimSkelOwner, boneActiveFlags) == 0x1E0, "boneActiveFlags");
static_assert(offsetof(AnimSkelOwner, entrySlots) == 0x208, "entrySlots");
static_assert(offsetof(AnimSkelOwner, animDataReady) == 0x238, "animDataReady");

struct AnimChunkRequest {
    u64 prevPtr;
    u64 nextTagged;
    u64 pendingHandle;
    AnimSkelOwner* owner;
    u32 slotIndex;
};

extern "C" void w97m_obj_free_14150c090(void* ptr);                                          // 0x14150CC90
extern "C" void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
static inline void Call_w93_memset_140500610(void* a0, i32 a1, std::size_t a2) { w93_memset_140500610(a0, a1, a2); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, i32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
static inline void Call_w57a_SMemFree(void* a0, const char* a1, i32 a2, i32 a3) { Adapt_w57a_SMemFree(a0, a1, a2, a3); }
extern "C" u16 AnimResolveBoneIndex(u16 rawBoneId);                                      // 0x141186000
extern const char g_animChunkFileName[];                                                 // 0x142C272C0

static inline u8* ResolveBoneTableBase(const AnimSkelOwner* owner) {
    const AnimChunkArrayRef* ref = owner->skelDesc->header;
    const u64 rawAddr = (static_cast<u64>(ref->offsetHi) << 32u) | ref->offsetLo;
    return reinterpret_cast<u8*>(rawAddr);
}

// 0x141178C10 (416B)
void FinishAnimBoneChunkLoad(AnimChunkRequest* req, u8* buffer, u32 bufferSize) {
    AnimSkelOwner* owner = req->owner;
    if (buffer != nullptr && bufferSize != 0) {
        AnimBoneEntrySlot& slot = owner->entrySlots[req->slotIndex];
        if (slot.rawChunkData != nullptr) {
            w97m_obj_free_14150c090(slot.rawChunkData);
        }
        slot.rawChunkData = buffer;

        const u8* end = buffer + bufferSize;
        u8* cursor = buffer + 4;
        while (cursor < end) {
            const auto* hdr = reinterpret_cast<const AnimBoneChunkHeader*>(cursor);
            u8* payload = cursor + 8;
            if (hdr->tag == 0x41444942u) { // 'BIDA'
                const auto* meta = reinterpret_cast<const u8*>(owner->skelDesc);
                const u16 boneCount = *reinterpret_cast<const u16*>(*reinterpret_cast<const u8* const*>(meta + 0x10));
                Call_w93_memset_140500610(slot.boneIdRemap, 0xFFFF, static_cast<std::size_t>(boneCount) * 2u);
                const u32 remapCount = hdr->size >> 1u;
                const auto* ids = reinterpret_cast<const u16*>(payload);
                for (u32 i = 0; i < remapCount; ++i) {
                    slot.boneIdRemap[ids[i]] = static_cast<u16>(i);
                }
            } else if (hdr->tag == 0x544D4F42u) { // 'BOMT'
                slot.boneMatrixTable = payload;
            }
            cursor = payload + hdr->size;
        }
    }

    AnimBoneEntrySlot& slot = owner->entrySlots[req->slotIndex];
    slot.flags = (slot.flags & ~1u) | 2u;
    req->pendingHandle = 0;

    if (req->prevPtr != 0) {
        const u64 next = req->nextTagged;
        u64* backLink = nullptr;
        if ((next & 1ull) == 0 && next != 0) {
            const i32 rel = static_cast<i32>(reinterpret_cast<std::uintptr_t>(req)) -
                            *reinterpret_cast<const i32*>(req->prevPtr + 8u);
            backLink = reinterpret_cast<u64*>(next + static_cast<std::intptr_t>(rel));
        } else {
            backLink = reinterpret_cast<u64*>(next & ~1ull);
        }
        *backLink = req->prevPtr;
        *reinterpret_cast<u64*>(req->prevPtr + 8u) = req->nextTagged;
        req->prevPtr = 0;
        req->nextTagged = 0;
    }

    Call_w57a_SMemFree(req, g_animChunkFileName, -2, 0);
}

// 0x141178DB0 (206B)
bool HasActiveAnimBoneChain(AnimSkelOwner* owner, u32 startBone) {
    if (owner->animDataReady == nullptr) {
        return false;
    }
    u32 curBone = startBone;
    for (;;) {
        const u8* boneTable = ResolveBoneTableBase(owner);
        const u8* boneRecord = boneTable + (static_cast<std::size_t>(curBone) << 6u);
        u16 resolved = AnimResolveBoneIndex(*reinterpret_cast<const u16*>(boneRecord));
        for (;;) {
            if (owner->boneActiveFlags[resolved] != 0) {
                return false;
            }
            const u8* nextTable = ResolveBoneTableBase(owner);
            const u16 parent = *reinterpret_cast<const u16*>(nextTable + (static_cast<std::size_t>(resolved) << 6u) + 0x3Cu);
            if (parent == 0xFFFFu) {
                break;
            }
            resolved = parent;
        }
        curBone = *reinterpret_cast<const u16*>(boneRecord + 0x3Eu);
        if (curBone == startBone) {
            return true;
        }
    }
}