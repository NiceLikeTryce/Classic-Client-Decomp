// Real 1-to-1 C++ rebuild of 0x141167C80 (908B, world):
// M2 render batch texture-key comparator and pass sort comparator.
#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct M2BatchTexArray {
    std::uint16_t count; // +0x00
    std::uint16_t ptrHi; // +0x02
    std::uint32_t ptrLo; // +0x04

    const std::uint16_t* indices() const noexcept {
        return reinterpret_cast<const std::uint16_t*>((static_cast<std::uintptr_t>(ptrHi) << 32) | ptrLo);
    }
};

struct M2BatchGeomDesc {
    std::uint8_t  pad00[0x14];
    std::uint16_t texCount;     // +0x14
    std::uint16_t texPtrHi;     // +0x16
    std::uint32_t texPtrLo;     // +0x18

    const std::uint16_t* texIndices() const noexcept {
        return reinterpret_cast<const std::uint16_t*>((static_cast<std::uintptr_t>(texPtrHi) << 32) | texPtrLo);
    }
};

struct M2SkinProfileRef {
    std::uint8_t  pad00[0x122];
    std::uint16_t batchPtrHi;   // +0x122
    std::uint32_t batchPtrLo;   // +0x124

    const std::uint8_t* batches() const noexcept {
        return reinterpret_cast<const std::uint8_t*>((static_cast<std::uintptr_t>(batchPtrHi) << 32) | batchPtrLo);
    }
};
static_assert(offsetof(M2SkinProfileRef, batchPtrLo) == 0x124, "batchPtrLo offset");

struct M2SharedRenderRef {
    std::uint8_t      pad00[0x1D8];
    M2SkinProfileRef* skinProfile; // +0x1D8
};

struct M2ModelRenderOwner {
    std::uint8_t       pad00[0x0E];
    std::uint16_t      flags;         // +0x0E
    std::uint8_t       pad10[0x3C0];
    M2SharedRenderRef* shared;        // +0x3D0
    std::uint8_t       pad3D8[0xD8];
    std::uint64_t*     texLookup;     // +0x4B0
};
static_assert(offsetof(M2ModelRenderOwner, shared) == 0x3D0, "shared offset");
static_assert(offsetof(M2ModelRenderOwner, texLookup) == 0x4B0, "texLookup offset");

struct M2RenderBatchRef {
    std::uint8_t        pad00[0x10];
    M2ModelRenderOwner* owner;      // +0x10
    std::uint8_t        pad18[0x18];
    std::uint32_t       batchIndex; // +0x30
};
static_assert(offsetof(M2RenderBatchRef, batchIndex) == 0x30, "batchIndex offset");

struct M2DrawSortSub {
    std::uint8_t  pad00[0x0C];
    std::uint16_t priority; // +0x0C
};

struct M2DrawSortEntry {
    std::uint64_t  keyBits;       // +0x00 (bits 31..34 = layer)
    std::uint8_t   pad08[0x08];
    std::uint64_t  materialKey;   // +0x10
    std::uint32_t  flags1C;       // +0x1C
    std::uint32_t  pad20;
    float          distSq;        // +0x24
    float          depthBias;     // +0x28
    std::uint8_t   pad2C[0x10];
    std::int32_t   sortOrder;     // +0x3C
    M2DrawSortSub* sub;           // +0x40
    std::uint8_t   pad48[0x08];
    std::uint64_t  pipelineKey;   // +0x50
    std::uint8_t   pad58[0x0C];
    std::int32_t   passBucket;    // +0x64
    std::uint8_t   pad68[0x20];
};
static_assert(sizeof(M2DrawSortEntry) == 0x88, "M2DrawSortEntry size");

// 0x141167A80
extern "C" int m2_draw_entry_compare_fallback(std::uint32_t idxA, std::uint32_t idxB) noexcept;

// 0x141167C80 (908B) - M2RenderBatch_CompareTexturesAndKeys
std::int32_t __fastcall M2RenderBatch_CompareTextures(
    const M2RenderBatchRef* a,
    const M2RenderBatchRef* b) noexcept {
    M2ModelRenderOwner* ownerA = (a->owner->flags == 0u) ? a->owner : nullptr;
    M2ModelRenderOwner* ownerB = (b->owner->flags == 0u) ? b->owner : nullptr;

    const auto* descA = reinterpret_cast<const M2BatchGeomDesc*>(
        ownerA->shared->skinProfile->batches() + static_cast<std::size_t>(a->batchIndex) * 0xB0u);
    const auto* descB = reinterpret_cast<const M2BatchGeomDesc*>(
        ownerB->shared->skinProfile->batches() + static_cast<std::size_t>(b->batchIndex) * 0xB0u);

    const std::uint16_t countA = descA->texCount;
    const std::uint16_t countB = descB->texCount;
    const std::uint32_t minCount = (countA < countB) ? countA : countB;

    if (minCount != 0u) {
        const std::uint16_t* idxA = descA->texIndices();
        const std::uint16_t* idxB = descB->texIndices();
        for (std::uint32_t i = 0; i < minCount; ++i) {
            const std::uint64_t tA = ownerA->texLookup[idxA[i]];
            const std::uint64_t tB = ownerB->texLookup[idxB[i]];
            if (tA < tB) return -1;
            if (tA > tB) return 1;
        }
    }
    if (countA < countB) return -1;
    if (countA > countB) return 1;
    if (a->batchIndex < b->batchIndex) return -1;
    if (a->batchIndex > b->batchIndex) return 1;
    return 0;
}

std::int32_t __fastcall M2DrawEntry_CompareSortKey(
    std::uint32_t idxA,
    std::uint32_t idxB,
    const M2DrawSortEntry* entries) noexcept {
    const M2DrawSortEntry& a = entries[idxA];
    const M2DrawSortEntry& b = entries[idxB];
    const std::uint32_t layerA = static_cast<std::uint32_t>((a.keyBits >> 31) & 0x0Fu);
    const std::uint32_t layerB = static_cast<std::uint32_t>((b.keyBits >> 31) & 0x0Fu);

    if (layerA == 0u && layerB != 0u) return 1;
    if (layerA != 0u && layerB == 0u) return -1;

    if (a.distSq > b.distSq) return 1;
    if (a.distSq < b.distSq) return -1;
    if (a.sortOrder < b.sortOrder) return 1;
    if (a.sortOrder > b.sortOrder) return -1;
    if (a.depthBias > b.depthBias) return 1;
    if (a.depthBias < b.depthBias) return -1;
    if ((a.flags1C & 1u) > (b.flags1C & 1u)) return 1;
    if ((a.flags1C & 1u) < (b.flags1C & 1u)) return -1;
    if (a.passBucket > b.passBucket) return 1;
    if (a.passBucket < b.passBucket) return -1;

    if (layerA != layerB || a.materialKey != b.materialKey) {
        if (a.pipelineKey < b.pipelineKey) return 1;
        if (a.pipelineKey > b.pipelineKey) return -1;
        if (a.materialKey < b.materialKey) return 1;
        if (a.materialKey > b.materialKey) return -1;
        if (layerA < layerB) return 1;
        if (layerA > layerB) return -1;
    }
    if (layerA <= 3u) {
        if (a.sub->priority < b.sub->priority) return 1;
        if (a.sub->priority > b.sub->priority) return -1;
        if (a.pipelineKey < b.pipelineKey) return 1;
        if (a.pipelineKey > b.pipelineKey) return -1;
    }
    return m2_draw_entry_compare_fallback(idxA, idxB);
}

} // namespace wow
