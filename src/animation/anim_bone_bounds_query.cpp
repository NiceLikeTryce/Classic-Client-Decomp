// Clean Tier 2 animation reconstruction: animation sequence lookup and bounds extraction.

#include "wow/animation.h"

#include <cmath>
#include <cstdint>

using namespace wow;

struct AnimSeqRef {
    u16 seqIndex;
    u8 variant;
    u8 pad03;
    u8 pad04;
    u8 isExternal;
};

struct AnimSeqTableHeader {
    u16 count;
    u16 offsetHi;
    u32 offsetLo;
};

struct AnimSeqBoundsBlock {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    float radius;
};

struct AnimSeqBoundsBox {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct AnimSeqRecord64 {
    u32 id;
    u32 flags;
    float moveSpeed;
    u32 durationMs;
    u8 pad10[0x10];
    AnimSeqBoundsBlock bounds;
    u32 tail3C;
};
static_assert(offsetof(AnimSeqRecord64, durationMs) == 0x0C, "durationMs");
static_assert(offsetof(AnimSeqRecord64, bounds) == 0x20, "bounds");
static_assert(sizeof(AnimSeqRecord64) == 0x40, "AnimSeqRecord64");

struct AnimSeqBoundsOut {
    u32 durationMs;
    u32 flags;
    float moveSpeed;
    AnimSeqBoundsBox bounds;
    float centerX;
    float centerY;
    float centerZ;
    float radius;
    u32 resolvedSeqIdx;
    u32 resolvedVariant;
};
static_assert(offsetof(AnimSeqBoundsOut, bounds) == 0x0C, "bounds");
static_assert(offsetof(AnimSeqBoundsOut, centerX) == 0x24, "centerX");
static_assert(offsetof(AnimSeqBoundsOut, resolvedSeqIdx) == 0x34, "resolvedSeqIdx");

struct AnimSkelDataHeader {
    u8 pad00[0x10];
    const AnimSeqTableHeader* mainSeqTable;
    const void* mainSeqLookup;
    u8 pad20[0x48];
    const AnimSeqTableHeader* extSeqTable;
    const void* extSeqLookup;
};
static_assert(offsetof(AnimSkelDataHeader, mainSeqTable) == 0x10, "mainSeqTable");
static_assert(offsetof(AnimSkelDataHeader, extSeqTable) == 0x68, "extSeqTable");

struct AnimModelMeta {
    u8 pad00[0x420];
    const AnimSeqTableHeader* extBoundsTable;
    const void* extSeqMeta;
};

struct AnimInstance {
    void** vtable;
    u32 flags;
    u8 pad0C[0x04];
    const void* parentAttach;
    u8 pad18[0xA8];
    float scaleA[3];
    u8 padCC[0x34];
    float scaleB[3];
    u8 pad10C[0x2C4];
    const AnimModelMeta* modelMeta;
    u8 pad3D8[0x228];
    const AnimSkelDataHeader* skelHeader;
};
static_assert(offsetof(AnimInstance, scaleA) == 0xC0, "scaleA");
static_assert(offsetof(AnimInstance, scaleB) == 0x100, "scaleB");
static_assert(offsetof(AnimInstance, modelMeta) == 0x3D0, "modelMeta");
static_assert(offsetof(AnimInstance, skelHeader) == 0x600, "skelHeader");

extern "C" void AnimResolveSeqById(
    u32 animId,
    AnimSeqRef* outRef,
    const AnimSeqTableHeader* table,
    const void* lookup,
    const void* meta); // 0x1411863B0
extern "C" u16 AnimSelectSeqVariation(
    u16 seqIndex,
    u32 variationSeed,
    const AnimSeqTableHeader* table,
    const void* lookup); // 0x141186110

static inline const u8* ResolveSeqTablePtr(const AnimSeqTableHeader* hdr) {
    const u64 addr = (static_cast<u64>(hdr->offsetHi) << 32u) | hdr->offsetLo;
    return reinterpret_cast<const u8*>(addr);
}

static inline void EnsureAnimReady(AnimInstance* inst) {
    if ((inst->flags & 1u) == 0) {
        using InitFn = void (*)(AnimInstance*, i32);
        reinterpret_cast<InitFn>(inst->vtable[1])(inst, 0);
    }
}

// 0x14113F9C0 (215B)
u32 GetAnimSequenceDurationMs(AnimInstance* inst, u32 animId, u32 variationSeed) {
    EnsureAnimReady(inst);
    const AnimSkelDataHeader* skel = inst->skelHeader;
    AnimSeqRef ref = {};
    AnimResolveSeqById(animId, &ref, skel->mainSeqTable, skel->mainSeqLookup, inst->modelMeta->extSeqMeta);

    const AnimSeqTableHeader* table = (ref.isExternal == 1u) ? inst->skelHeader->extSeqTable : skel->mainSeqTable;
    const void* lookup = (ref.isExternal == 1u) ? inst->skelHeader->extSeqLookup : skel->mainSeqLookup;
    const u16 idx = AnimSelectSeqVariation(ref.seqIndex, variationSeed, table, lookup);
    if (idx == 0xFFFFu) {
        return 0u;
    }
    const auto* records = reinterpret_cast<const AnimSeqRecord64*>(ResolveSeqTablePtr(table));
    return records[idx].durationMs;
}

// 0x14113FAA0 (606B)
void QueryAnimSequenceBounds(
    AnimInstance* inst,
    u32 animId,
    u32 variationSeed,
    AnimSeqBoundsOut* outBounds) {
    EnsureAnimReady(inst);
    const AnimSkelDataHeader* skel = inst->skelHeader;
    AnimSeqRef ref = {};
    AnimResolveSeqById(animId, &ref, skel->mainSeqTable, skel->mainSeqLookup, inst->modelMeta->extSeqMeta);

    const AnimSeqTableHeader* table = (ref.isExternal == 1u) ? inst->skelHeader->extSeqTable : skel->mainSeqTable;
    const void* lookup = (ref.isExternal == 1u) ? inst->skelHeader->extSeqLookup : skel->mainSeqLookup;
    const u16 idx = AnimSelectSeqVariation(ref.seqIndex, variationSeed, table, lookup);

    outBounds->resolvedSeqIdx = ref.seqIndex;
    outBounds->resolvedVariant = ref.variant;

    if (idx == 0xFFFFu) {
        *outBounds = {};
        outBounds->resolvedSeqIdx = ref.seqIndex;
        outBounds->resolvedVariant = ref.variant;
        return;
    }

    const auto* records = reinterpret_cast<const AnimSeqRecord64*>(ResolveSeqTablePtr(table));
    const AnimSeqRecord64& rec = records[idx];
    outBounds->durationMs = rec.durationMs;
    outBounds->flags = rec.flags;
    outBounds->moveSpeed = rec.moveSpeed;

    if (((inst->flags >> 2u) & 1u) != 0) {
        const float* sc = (inst->parentAttach != nullptr) ? inst->scaleA : inst->scaleB;
        const float len = std::sqrt(sc[0] * sc[0] + sc[1] * sc[1] + sc[2] * sc[2]);
        outBounds->moveSpeed *= len;
    }

    outBounds->bounds = {
        rec.bounds.minX,
        rec.bounds.minY,
        rec.bounds.minZ,
        rec.bounds.maxX,
        rec.bounds.maxY,
        rec.bounds.maxZ,
    };
    float radius = rec.bounds.radius;
    if (ref.isExternal == 1u && inst->modelMeta->extBoundsTable != nullptr) {
        const auto* extBoxes = reinterpret_cast<const AnimSeqBoundsBlock*>(
            ResolveSeqTablePtr(inst->modelMeta->extBoundsTable));
        outBounds->bounds = {
            extBoxes[idx].minX,
            extBoxes[idx].minY,
            extBoxes[idx].minZ,
            extBoxes[idx].maxX,
            extBoxes[idx].maxY,
            extBoxes[idx].maxZ,
        };
        radius = extBoxes[idx].radius;
    }

    outBounds->centerX = (outBounds->bounds.minX + outBounds->bounds.maxX) * 0.5f;
    outBounds->centerY = (outBounds->bounds.minY + outBounds->bounds.maxY) * 0.5f;
    outBounds->centerZ = (outBounds->bounds.minZ + outBounds->bounds.maxZ) * 0.5f;
    outBounds->radius = radius;
}
