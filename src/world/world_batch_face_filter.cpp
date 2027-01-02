// Clean Tier 2 world reconstruction: triangle material/flag filter and packed index writer.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct WorldSurfaceOwner {
    u8 pad00[0x2B0];
    const u8* materialTable;
};

struct WorldMeshGroup {
    u8 pad00[0x18];
    const WorldSurfaceOwner* owner;
    u8 pad20[0x0C];
    u32 flags;
    u8 pad30[0x1E0];
    const u16* batchIndices;
    u8 pad218[0x88];
    const u8* faceFlags;
    const u16* triIndices;
};
static_assert(offsetof(WorldMeshGroup, owner) == 0x18, "owner");
static_assert(offsetof(WorldMeshGroup, flags) == 0x2C, "flags");
static_assert(offsetof(WorldMeshGroup, batchIndices) == 0x210, "batchIndices");
static_assert(offsetof(WorldMeshGroup, faceFlags) == 0x2A0, "faceFlags");
static_assert(offsetof(WorldMeshGroup, triIndices) == 0x2A8, "triIndices");

struct WorldMeshBatch {
    u8 pad00[0x06];
    u16 triCount;
    u32 firstIndex;
};

struct WorldFilterParams {
    u32 reserved;
    u32 excludeMask;
};

struct WorldPackedFaces {
    u32 count;
    u8 flags[0x400];
    u16 indices[1];
};
static_assert(offsetof(WorldPackedFaces, indices) == 0x404, "indices");

// 0x141AC86F0 (685B)
void FilterWorldMeshBatchFaces(
    const WorldMeshGroup* mesh,
    const WorldMeshBatch* batch,
    const WorldFilterParams* params,
    WorldPackedFaces* outFaces) {
    const u32 excludeMask = params->excludeMask;
    const bool checkMaterial = (mesh->flags & 8u) != 0;
    const u8* matTable = checkMaterial ? mesh->owner->materialTable : nullptr;
    const u16* batchIndices = mesh->batchIndices + batch->firstIndex;
    const u8* faceFlags = mesh->faceFlags;
    const u16* triIndices = mesh->triIndices;
    u16* outTris = outFaces->indices;

    outFaces->count = 0u;
    for (u32 i = 0; i < batch->triCount; ++i) {
        const u16 faceIdx = batchIndices[i];
        const u8 flagByte = faceFlags[faceIdx * 2u];
        if (excludeMask != 0 && ((flagByte & excludeMask) & 0x7Fu) != 0) {
            continue;
        }
        const u32 dstIdx = outFaces->count;
        u8 packedFlag = static_cast<u8>(flagByte & 0x7Fu);
        if (checkMaterial) {
            const u8 matId = faceFlags[faceIdx * 2u + 1u];
            if (matId != 0xFFu) {
                const u32 matKind = *reinterpret_cast<const u32*>(matTable + (static_cast<std::size_t>(matId) << 6u) + 4u);
                if (matKind == 0x10u) {
                    packedFlag |= 0x80u;
                }
            }
        }
        outFaces->flags[dstIdx] = packedFlag;
        const u32 triBase = static_cast<u32>(faceIdx) * 3u;
        outTris[0] = triIndices[triBase];
        outTris[1] = triIndices[triBase + 1u];
        outTris[2] = triIndices[triBase + 2u];
        outTris += 3;
        outFaces->count = dstIdx + 1u;
    }
}
