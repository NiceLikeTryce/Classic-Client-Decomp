// Clean Tier 2 animation reconstruction: M2 shared skeleton buffer allocation and initialization.

#include "wow/animation.h"

#include <cstdint>

using namespace wow;

struct M2SkelBoneTable {
    u8 pad00[0x08];
    u16 boneCount;
};

struct M2SkelSequenceTable {
    u16 trackCount;
};

struct M2SkelHeaderBlock {
    u64 qword00;
    M2SkelBoneTable* boneTable;       // +0x08
    M2SkelSequenceTable* seqTable;    // +0x10
    u64 qword18;
};

struct M2SkelSharedState {
    u8 pad00[0x1A8];
    M2SkelHeaderBlock* headerPtr;     // +0x1A8
    u8 pad1B0[0x28];
    void* allocBase;                  // +0x1D8
    u32* boneIndices;                 // +0x1E0
    u8 pad1E8[0x18];
    u32 trackGroupCount;              // +0x200
    u32 pad204;
    u8* trackGroupData;               // +0x208
};
static_assert(offsetof(M2SkelSharedState, headerPtr) == 0x1A8, "headerPtr");
static_assert(offsetof(M2SkelSharedState, allocBase) == 0x1D8, "allocBase");
static_assert(offsetof(M2SkelSharedState, boneIndices) == 0x1E0, "boneIndices");
static_assert(offsetof(M2SkelSharedState, trackGroupCount) == 0x200, "trackGroupCount");
static_assert(offsetof(M2SkelSharedState, trackGroupData) == 0x208, "trackGroupData");

extern const char g_m2SkelSharedFile[];  // 0x1427BA6D0

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void cfg2_1411225d0(void* dst, const void* src);                                          // 0x1411225D0

static inline u32 HashM2SkelFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x14117A850 (417B)
i32 InitM2SkeletonSharedBuffers(M2SkelSharedState* self, const M2SkelHeaderBlock* srcHeader) {
    u32 groupCount = self->trackGroupCount;
    M2SkelHeaderBlock* curHdr = self->headerPtr;

    u32 groupBytes = 0;
    u32 keyBytes = 0;
    if (groupCount != 0) {
        groupBytes = groupCount << 5;
        keyBytes = static_cast<u32>(curHdr->seqTable->trackCount) * groupCount * 2u;
    }

    u32 boneBytes = static_cast<u32>(curHdr->boneTable->boneCount) * 4u;
    u32 totalBytes = sizeof(M2SkelHeaderBlock) + boneBytes + groupBytes + keyBytes;
    if (totalBytes == 0) {
        return 1;
    }

    auto* base = static_cast<u8*>(
        w57a_AllocTagged(totalBytes, 0x12, g_m2SkelSharedFile, HashM2SkelFile(g_m2SkelSharedFile + 1), 0x7A8, 8));
    self->allocBase = base;
    auto* newHdr = reinterpret_cast<M2SkelHeaderBlock*>(base);
    *newHdr = *srcHeader;
    self->headerPtr = newHdr;

    u8* cursor = base + sizeof(M2SkelHeaderBlock);
    if (boneBytes != 0) {
        self->boneIndices = reinterpret_cast<u32*>(cursor);
        u16 numBones = newHdr->boneTable->boneCount;
        for (u32 i = 0; i < numBones; ++i) {
            self->boneIndices[i] = 0;
        }
        cursor += boneBytes;
    }

    if (groupBytes != 0) {
        self->trackGroupData = cursor;
        u8* keyCursor = cursor + groupBytes;
        for (u32 i = 0; i < self->trackGroupCount; ++i) {
            cfg2_1411225d0(self->trackGroupData + (static_cast<u64>(i) << 5), keyCursor);
            keyCursor += static_cast<u64>(self->headerPtr->seqTable->trackCount) * 2u;
        }
    }

    return 1;
}
