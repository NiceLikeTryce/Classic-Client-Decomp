#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct M2PackedArray {
    uint16_t count;
    uint16_t ptrHigh;
    uint32_t ptrLow;

    uintptr_t GetAddress() const {
        return static_cast<uintptr_t>(ptrLow) | (static_cast<uintptr_t>(ptrHigh) << 32);
    }

    void SetAddress(uintptr_t addr) {
        ptrLow = static_cast<uint32_t>(addr & 0xFFFFFFFFu);
        ptrHigh = static_cast<uint16_t>((addr >> 32) & 0xFFFFu);
    }
};

static_assert(sizeof(M2PackedArray) == 8, "M2PackedArray size mismatch");

struct M2PackedTrack {
    uint16_t interpolationType;
    int16_t globalSequence;
    M2PackedArray timestamps;
    M2PackedArray values;
};

static_assert(sizeof(M2PackedTrack) == 20, "M2PackedTrack size mismatch");

struct M2PackedSequence {
    uint8_t pad00[12];
    uint8_t flags;
    uint8_t pad0D[51];
};

static_assert(sizeof(M2PackedSequence) == 64, "M2PackedSequence size mismatch");

struct M2PackedBone {
    uint8_t pad00[16];
    M2PackedTrack translation;
    M2PackedTrack rotation;
    M2PackedTrack scale;
    uint8_t pad4C[12];
};

static_assert(sizeof(M2PackedBone) == 88, "M2PackedBone size mismatch");
static_assert(offsetof(M2PackedBone, translation) == 16, "M2PackedBone::translation offset mismatch");
static_assert(offsetof(M2PackedBone, rotation) == 36, "M2PackedBone::rotation offset mismatch");
static_assert(offsetof(M2PackedBone, scale) == 56, "M2PackedBone::scale offset mismatch");

struct M2PackedAttachment {
    uint8_t pad00[20];
    M2PackedTrack visibility;
};

static_assert(sizeof(M2PackedAttachment) == 40, "M2PackedAttachment size mismatch");
static_assert(offsetof(M2PackedAttachment, visibility) == 20, "M2PackedAttachment::visibility offset mismatch");

struct M2SkeletonHeaderData {
    uint8_t pad00[20];
    M2PackedArray globalSequences;
    M2PackedArray sequences;
    M2PackedArray sequenceLookups;
    M2PackedArray bones;
    M2PackedArray keyBoneLookups;
    uint8_t pad3C[180];
    M2PackedArray attachments;
    M2PackedArray attachmentLookups;
};

static_assert(offsetof(M2SkeletonHeaderData, globalSequences) == 20, "M2SkeletonHeaderData::globalSequences offset mismatch");
static_assert(offsetof(M2SkeletonHeaderData, sequences) == 28, "M2SkeletonHeaderData::sequences offset mismatch");
static_assert(offsetof(M2SkeletonHeaderData, sequenceLookups) == 36, "M2SkeletonHeaderData::sequenceLookups offset mismatch");
static_assert(offsetof(M2SkeletonHeaderData, bones) == 44, "M2SkeletonHeaderData::bones offset mismatch");
static_assert(offsetof(M2SkeletonHeaderData, keyBoneLookups) == 52, "M2SkeletonHeaderData::keyBoneLookups offset mismatch");
static_assert(offsetof(M2SkeletonHeaderData, attachments) == 240, "M2SkeletonHeaderData::attachments offset mismatch");
static_assert(offsetof(M2SkeletonHeaderData, attachmentLookups) == 248, "M2SkeletonHeaderData::attachmentLookups offset mismatch");

struct M2SkeletonExtraEntry {
    uint16_t field0;
    uint16_t field2;
    uint32_t field4;
};

static_assert(sizeof(M2SkeletonExtraEntry) == 8, "M2SkeletonExtraEntry size mismatch");

struct M2ModelSharedData {
    uint8_t pad00[472];
    const M2SkeletonHeaderData* skeletonHeader;
    uint8_t pad1E0[32];
    const M2SkeletonExtraEntry* extraEntries;
    uint32_t extraEntryCount;
    uint8_t pad20C[52];
    const uint32_t* remapIds;
};

static_assert(offsetof(M2ModelSharedData, skeletonHeader) == 472, "M2ModelSharedData::skeletonHeader offset mismatch");
static_assert(offsetof(M2ModelSharedData, extraEntries) == 512, "M2ModelSharedData::extraEntries offset mismatch");
static_assert(offsetof(M2ModelSharedData, extraEntryCount) == 520, "M2ModelSharedData::extraEntryCount offset mismatch");
static_assert(offsetof(M2ModelSharedData, remapIds) == 576, "M2ModelSharedData::remapIds offset mismatch");

struct M2SkeletonSequenceBlock {
    M2PackedArray globalSequences;
    M2PackedArray sequences;
    M2PackedArray sequenceLookups;
};

static_assert(sizeof(M2SkeletonSequenceBlock) == 24, "M2SkeletonSequenceBlock size mismatch");

struct M2SkeletonBoneBlock {
    M2PackedArray bones;
    M2PackedArray keyBoneLookups;
};

static_assert(sizeof(M2SkeletonBoneBlock) == 16, "M2SkeletonBoneBlock size mismatch");

struct M2SkeletonAttachmentBlock {
    M2PackedArray attachments;
    M2PackedArray attachmentLookups;
};

static_assert(sizeof(M2SkeletonAttachmentBlock) == 16, "M2SkeletonAttachmentBlock size mismatch");

struct M2SkeletonArenaHeader {
    uint64_t reserved00;
    M2SkeletonSequenceBlock* sequenceBlock;
    M2SkeletonBoneBlock* boneBlock;
    M2SkeletonAttachmentBlock* attachmentBlock;
};

static_assert(sizeof(M2SkeletonArenaHeader) == 32, "M2SkeletonArenaHeader size mismatch");

struct M2SkeletonRemapTable {
    uint64_t pad00;
    uint16_t* boneRemap;
    void* invBindMatrices;
    void* invBindMatricesCopy;
};

static_assert(sizeof(M2SkeletonRemapTable) == 32, "M2SkeletonRemapTable size mismatch");

struct M2SkeletonSourceRemap {
    uint64_t pad00;
    const uint16_t* boneRemap;
    const void* invBindMatrices;
};

struct M2SkeletonShared {
    uint8_t pad00[16];
    uint32_t flags;
    uint8_t isChildSkeleton;
    uint8_t pad15[387];
    void* arenaMemory;
    uint32_t arenaSize;
    uint32_t pad1A4;
    M2SkeletonArenaHeader* arenaHeader;
    uint32_t pad1B0;
    uint32_t sequenceSectionSize;
    uint32_t boneSectionSize;
    uint32_t attachmentSectionSize;
    M2SkeletonExtraEntry* extraEntries;
    uint32_t extraEntryCount;
    uint32_t pad1CC;
    uint32_t* remapIds;
    uint8_t pad1D8[40];
    uint32_t remapCount;
    uint32_t pad204;
    M2SkeletonRemapTable* remapTables;
};

static_assert(offsetof(M2SkeletonShared, flags) == 16, "M2SkeletonShared::flags offset mismatch");
static_assert(offsetof(M2SkeletonShared, isChildSkeleton) == 20, "M2SkeletonShared::isChildSkeleton offset mismatch");
static_assert(offsetof(M2SkeletonShared, arenaMemory) == 408, "M2SkeletonShared::arenaMemory offset mismatch");
static_assert(offsetof(M2SkeletonShared, arenaSize) == 416, "M2SkeletonShared::arenaSize offset mismatch");
static_assert(offsetof(M2SkeletonShared, arenaHeader) == 424, "M2SkeletonShared::arenaHeader offset mismatch");
static_assert(offsetof(M2SkeletonShared, sequenceSectionSize) == 436, "M2SkeletonShared::sequenceSectionSize offset mismatch");
static_assert(offsetof(M2SkeletonShared, boneSectionSize) == 440, "M2SkeletonShared::boneSectionSize offset mismatch");
static_assert(offsetof(M2SkeletonShared, attachmentSectionSize) == 444, "M2SkeletonShared::attachmentSectionSize offset mismatch");
static_assert(offsetof(M2SkeletonShared, extraEntries) == 448, "M2SkeletonShared::extraEntries offset mismatch");
static_assert(offsetof(M2SkeletonShared, extraEntryCount) == 456, "M2SkeletonShared::extraEntryCount offset mismatch");
static_assert(offsetof(M2SkeletonShared, remapIds) == 464, "M2SkeletonShared::remapIds offset mismatch");
static_assert(offsetof(M2SkeletonShared, remapCount) == 512, "M2SkeletonShared::remapCount offset mismatch");
static_assert(offsetof(M2SkeletonShared, remapTables) == 520, "M2SkeletonShared::remapTables offset mismatch");

int64_t M2SkeletonSharedBuildFromModel(M2SkeletonShared* skel,
                                       const M2ModelSharedData* model,
                                       uint32_t loadFlags,
                                       uint8_t isChildSkeleton);

} // namespace wow
