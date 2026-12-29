#include "wow/m2_skeleton_shared.h"

#include <cstring>

namespace wow {

namespace {

constexpr const char* kM2SkelSourceFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonShared.cpp";

uint32_t MeasureTrackBytes(const M2PackedTrack& track, uint32_t valueStride) {
    uint32_t total = 8u * (static_cast<uint32_t>(track.values.count) + track.timestamps.count);
    if (track.values.count != 0) {
        const auto* tsArr = reinterpret_cast<const M2PackedArray*>(track.timestamps.GetAddress());
        const auto* valArr = reinterpret_cast<const M2PackedArray*>(track.values.GetAddress());
        for (uint16_t i = 0; i < track.values.count; ++i) {
            total += 4u * tsArr[i].count + valueStride * valArr[i].count;
        }
    }
    return total;
}

uintptr_t CopyTrackData(M2PackedTrack& dstTrack,
                        const M2PackedTrack& srcTrack,
                        uintptr_t cursor,
                        const M2PackedSequence* sequences,
                        uint32_t valueStride,
                        bool zeroEmptySubtracks) {
    const uint32_t valArrayBytes = 8u * srcTrack.values.count;
    dstTrack.values.count = srcTrack.values.count;
    dstTrack.values.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(srcTrack.values.GetAddress()),
                valArrayBytes);
    cursor += valArrayBytes;

    const uint32_t tsArrayBytes = 8u * srcTrack.timestamps.count;
    dstTrack.timestamps.count = srcTrack.timestamps.count;
    dstTrack.timestamps.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(srcTrack.timestamps.GetAddress()),
                tsArrayBytes);
    cursor += tsArrayBytes;

    const auto* srcValSub = reinterpret_cast<const M2PackedArray*>(srcTrack.values.GetAddress());
    auto* dstValSub = reinterpret_cast<M2PackedArray*>(dstTrack.values.GetAddress());
    const auto* srcTsSub = reinterpret_cast<const M2PackedArray*>(srcTrack.timestamps.GetAddress());
    auto* dstTsSub = reinterpret_cast<M2PackedArray*>(dstTrack.timestamps.GetAddress());

    for (uint16_t i = 0; i < dstTrack.values.count; ++i) {
        const uint16_t valCount = srcValSub[i].count;
        if (!zeroEmptySubtracks || valCount != 0) {
            dstValSub[i].count = valCount;
            dstValSub[i].SetAddress(cursor);
            const uint32_t valBytes = valueStride * valCount;
            if (srcValSub[i].GetAddress() != 0) {
                std::memcpy(reinterpret_cast<void*>(cursor),
                            reinterpret_cast<const void*>(srcValSub[i].GetAddress()),
                            valBytes);
            }
            cursor += valBytes;

            const uint16_t tsCount = srcTsSub[i].count;
            dstTsSub[i].count = tsCount;
            dstTsSub[i].SetAddress(cursor);
            const uint32_t tsBytes = 4u * tsCount;
            if (srcTsSub[i].GetAddress() != 0) {
                std::memcpy(reinterpret_cast<void*>(cursor),
                            reinterpret_cast<const void*>(srcTsSub[i].GetAddress()),
                            tsBytes);
            }
            cursor += tsBytes;

            if ((sequences[i].flags & 0x20u) == 0) {
                dstValSub[i].ptrLow = srcValSub[i].ptrLow;
                dstTsSub[i].ptrLow = srcTsSub[i].ptrLow;
            }
        } else {
            std::memset(&dstValSub[i], 0, sizeof(M2PackedArray));
            std::memset(&dstTsSub[i], 0, sizeof(M2PackedArray));
        }
    }

    return cursor;
}

} // namespace

extern uint32_t M2ModelGetRemapCount(const M2ModelSharedData* model);
extern const M2SkeletonSourceRemap* M2ModelGetSourceRemap(const M2ModelSharedData* model);
extern void M2SkeletonInitRemapTable(M2SkeletonRemapTable* table, uint16_t* boneRemapStorage);
extern void* M2SkeletonAllocMemory(uint32_t bytes, const char* file, int32_t line, int32_t tag, int32_t flags);

int64_t M2SkeletonSharedBuildFromModel(M2SkeletonShared* skel,
                                       const M2ModelSharedData* model,
                                       uint32_t loadFlags,
                                       uint8_t isChildSkeleton) {
    skel->isChildSkeleton = isChildSkeleton;
    skel->flags = (skel->flags & 0xFFFFF3DFu) | ((loadFlags & 4u) << 9) | ((loadFlags >> 2) & 0x400u);

    const M2SkeletonHeaderData* hdr = model->skeletonHeader;
    const uint32_t globalSeqBytes = 4u * hdr->globalSequences.count;
    const uint32_t sequenceBytes = static_cast<uint32_t>(hdr->sequences.count) << 6;
    const uint32_t seqLookupBytes = 2u * hdr->sequenceLookups.count;
    const uint32_t sequenceSectionSize = seqLookupBytes + sequenceBytes + globalSeqBytes + sizeof(M2SkeletonSequenceBlock);

    const uint32_t boneCount = hdr->bones.count;
    const uint32_t boneArrayBytes = sizeof(M2PackedBone) * boneCount;
    uint32_t boneDataBytes = boneArrayBytes;
    if (boneCount != 0) {
        const auto* bones = reinterpret_cast<const M2PackedBone*>(hdr->bones.GetAddress());
        for (uint32_t b = 0; b < boneCount; ++b) {
            boneDataBytes += MeasureTrackBytes(bones[b].translation, 12u);
            boneDataBytes += MeasureTrackBytes(bones[b].rotation, 8u);
            boneDataBytes += MeasureTrackBytes(bones[b].scale, 12u);
        }
    }
    const uint32_t keyBoneLookupBytes = 2u * hdr->keyBoneLookups.count;
    const uint32_t boneSectionSize = boneDataBytes + keyBoneLookupBytes + sizeof(M2SkeletonBoneBlock);

    const uint32_t attachCount = hdr->attachments.count;
    const uint32_t attachArrayBytes = sizeof(M2PackedAttachment) * attachCount;
    uint32_t attachDataBytes = attachArrayBytes;
    if (attachCount != 0) {
        const auto* attachments = reinterpret_cast<const M2PackedAttachment*>(hdr->attachments.GetAddress());
        for (uint32_t a = 0; a < attachCount; ++a) {
            attachDataBytes += MeasureTrackBytes(attachments[a].visibility, 1u);
        }
    }
    const uint32_t attachLookupBytes = 2u * hdr->attachmentLookups.count;
    const uint32_t attachSectionSize = attachDataBytes + attachLookupBytes + sizeof(M2SkeletonAttachmentBlock);

    const uint32_t remapCount = M2ModelGetRemapCount(model);
    const uint32_t remapMetaBytes = remapCount ? (36u * remapCount) : 0u;
    const uint32_t remapIndexBytes = remapCount ? (2u * remapCount * boneCount) : 0u;
    const uint32_t extraBytes = model->extraEntryCount ? (8u * model->extraEntryCount) : 0u;

    const uint32_t totalBytes =
        boneSectionSize + attachSectionSize + remapMetaBytes + extraBytes + remapIndexBytes +
        sequenceSectionSize + sizeof(M2SkeletonArenaHeader);

    skel->arenaSize = totalBytes;
    void* mem = M2SkeletonAllocMemory(totalBytes, kM2SkelSourceFile, 488, 18, 0);
    skel->arenaMemory = mem;
    if (!mem) {
        return 0;
    }

    std::memset(mem, 0, totalBytes);
    auto* arenaHdr = static_cast<M2SkeletonArenaHeader*>(mem);
    skel->arenaHeader = arenaHdr;

    uintptr_t cursor = reinterpret_cast<uintptr_t>(mem) + sizeof(M2SkeletonArenaHeader);
    arenaHdr->sequenceBlock = reinterpret_cast<M2SkeletonSequenceBlock*>(cursor);
    cursor += sizeof(M2SkeletonSequenceBlock);

    arenaHdr->sequenceBlock->globalSequences.count = hdr->globalSequences.count;
    arenaHdr->sequenceBlock->globalSequences.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(hdr->globalSequences.GetAddress()),
                globalSeqBytes);
    cursor += globalSeqBytes;

    arenaHdr->sequenceBlock->sequences.count = hdr->sequences.count;
    arenaHdr->sequenceBlock->sequences.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(hdr->sequences.GetAddress()),
                sequenceBytes);
    const auto* copiedSequences = reinterpret_cast<const M2PackedSequence*>(cursor);
    cursor += sequenceBytes;

    arenaHdr->sequenceBlock->sequenceLookups.count = hdr->sequenceLookups.count;
    arenaHdr->sequenceBlock->sequenceLookups.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(hdr->sequenceLookups.GetAddress()),
                seqLookupBytes);
    cursor += seqLookupBytes;
    skel->sequenceSectionSize = sequenceSectionSize;

    arenaHdr->boneBlock = reinterpret_cast<M2SkeletonBoneBlock*>(cursor);
    cursor += sizeof(M2SkeletonBoneBlock);
    arenaHdr->boneBlock->bones.count = hdr->bones.count;
    arenaHdr->boneBlock->bones.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(hdr->bones.GetAddress()),
                boneArrayBytes);
    auto* dstBones = reinterpret_cast<M2PackedBone*>(cursor);
    const auto* srcBones = reinterpret_cast<const M2PackedBone*>(hdr->bones.GetAddress());
    cursor += boneArrayBytes;
    skel->boneSectionSize = boneSectionSize;

    for (uint32_t b = 0; b < boneCount; ++b) {
        cursor = CopyTrackData(dstBones[b].translation, srcBones[b].translation, cursor, copiedSequences, 12u, true);
        cursor = CopyTrackData(dstBones[b].rotation, srcBones[b].rotation, cursor, copiedSequences, 8u, true);
        cursor = CopyTrackData(dstBones[b].scale, srcBones[b].scale, cursor, copiedSequences, 12u, true);
    }

    arenaHdr->boneBlock->keyBoneLookups.count = hdr->keyBoneLookups.count;
    arenaHdr->boneBlock->keyBoneLookups.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(hdr->keyBoneLookups.GetAddress()),
                keyBoneLookupBytes);
    cursor += keyBoneLookupBytes;

    arenaHdr->attachmentBlock = reinterpret_cast<M2SkeletonAttachmentBlock*>(cursor);
    cursor += sizeof(M2SkeletonAttachmentBlock);
    arenaHdr->attachmentBlock->attachments.count = hdr->attachments.count;
    arenaHdr->attachmentBlock->attachments.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(hdr->attachments.GetAddress()),
                attachArrayBytes);
    auto* dstAttachments = reinterpret_cast<M2PackedAttachment*>(cursor);
    const auto* srcAttachments = reinterpret_cast<const M2PackedAttachment*>(hdr->attachments.GetAddress());
    cursor += attachArrayBytes;
    skel->attachmentSectionSize = attachSectionSize;

    for (uint32_t a = 0; a < attachCount; ++a) {
        cursor = CopyTrackData(dstAttachments[a].visibility, srcAttachments[a].visibility, cursor, copiedSequences, 1u, false);
    }

    arenaHdr->attachmentBlock->attachmentLookups.count = hdr->attachmentLookups.count;
    arenaHdr->attachmentBlock->attachmentLookups.SetAddress(cursor);
    std::memcpy(reinterpret_cast<void*>(cursor),
                reinterpret_cast<const void*>(hdr->attachmentLookups.GetAddress()),
                attachLookupBytes);
    cursor += attachLookupBytes;

    int64_t lastResult = static_cast<int64_t>(attachLookupBytes);

    if (remapMetaBytes != 0) {
        const uint32_t actualRemapCount = M2ModelGetRemapCount(model);
        skel->remapCount = actualRemapCount;
        skel->remapTables = reinterpret_cast<M2SkeletonRemapTable*>(cursor);
        cursor += sizeof(M2SkeletonRemapTable) * actualRemapCount;
        skel->remapIds = reinterpret_cast<uint32_t*>(cursor);
        cursor += sizeof(uint32_t) * actualRemapCount;
        auto* remapStorage = reinterpret_cast<uint16_t*>(cursor);
        cursor += remapIndexBytes;

        for (uint32_t i = 0; i < actualRemapCount; ++i) {
            M2SkeletonInitRemapTable(&skel->remapTables[i], remapStorage);
            remapStorage += boneCount;
            skel->remapIds[i] = model->remapIds[i];
        }

        for (uint32_t i = 0; i < skel->remapCount; ++i) {
            M2SkeletonRemapTable& table = skel->remapTables[i];
            const M2SkeletonSourceRemap* srcRemap = M2ModelGetSourceRemap(model);
            std::memcpy(table.boneRemap, srcRemap->boneRemap, sizeof(uint16_t) * boneCount);

            uint32_t maxBoneIdx = 0;
            for (uint32_t b = 0; b < boneCount; ++b) {
                const uint16_t mapped = table.boneRemap[b];
                if (mapped != 0xFFFFu && mapped > maxBoneIdx) {
                    maxBoneIdx = mapped;
                }
            }

            const uint32_t invBindBytes = (maxBoneIdx + 1u) << 6;
            void* invBindMem = M2SkeletonAllocMemory(invBindBytes, kM2SkelSourceFile, 783, 18, 0);
            table.invBindMatrices = invBindMem;
            table.invBindMatricesCopy = invBindMem;
            std::memcpy(invBindMem, srcRemap->invBindMatrices, invBindBytes);
            lastResult = reinterpret_cast<int64_t>(invBindMem);
        }
    }

    if (extraBytes != 0) {
        skel->extraEntryCount = model->extraEntryCount;
        skel->extraEntries = reinterpret_cast<M2SkeletonExtraEntry*>(cursor);
        for (uint32_t i = 0; i < skel->extraEntryCount; ++i) {
            skel->extraEntries[i] = model->extraEntries[i];
            lastResult = skel->extraEntries[i].field2;
        }
    }

    skel->flags |= 1u;
    return lastResult;
}

} // namespace wow
