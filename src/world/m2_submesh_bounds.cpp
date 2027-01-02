// Real 1-to-1 C++ rebuild of 0x14113F3A0 (959B, world):
// M2 submesh/attachment combined world-space AABB calculation.
#include "wow/world.h"
#include "wow/math.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct M2Aabb {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};
static_assert(sizeof(M2Aabb) == 0x18, "M2Aabb size");

struct M2CompactArray {
    std::uint16_t count; // +0x00
    std::uint16_t ptrHi; // +0x02
    std::uint32_t ptrLo; // +0x04

    template <typename T>
    const T* data() const noexcept {
        return reinterpret_cast<const T*>((static_cast<std::uintptr_t>(ptrHi) << 32) | ptrLo);
    }
};
static_assert(sizeof(M2CompactArray) == 0x08, "M2CompactArray size");

struct M2BoneBoundsEntry {
    std::uint8_t pad00[0x20];
    M2Aabb       bounds; // +0x20
    std::uint8_t pad38[0x08];
};
static_assert(sizeof(M2BoneBoundsEntry) == 0x40, "M2BoneBoundsEntry size");

struct M2TightBoundsEntry {
    float  bounds[6]; // +0x00
    float  radius;    // +0x18
};
static_assert(sizeof(M2TightBoundsEntry) == 0x1C, "M2TightBoundsEntry size");

struct M2SubmeshDef {
    std::uint8_t    pad00[0x08];
    std::uint16_t   boneIndex; // +0x08
    std::uint8_t    pad0A[0x2E];
    M2CompactArray* boneTable; // +0x38
    std::uint8_t    pad40[0x18];
    std::uint8_t    flags58;   // +0x58 (bit 0 = use tight bounds)
};
static_assert(offsetof(M2SubmeshDef, flags58) == 0x58, "flags58 offset");

struct M2AttachmentLookup {
    std::uint8_t    pad00[0x08];
    M2CompactArray* indexMap;   // +0x08
    std::uint8_t    pad10[0x20];
    M2SubmeshDef**  submeshes;  // +0x30 (base for slot array at +0x40)
};

struct M2HeaderSkinInfo {
    std::uint8_t  pad00[0x128];
    std::uint16_t useExternalSkin; // +0x128
};

struct M2SharedBoundsData {
    std::uint8_t      pad00[0x1D8];
    M2HeaderSkinInfo* skinInfo;    // +0x1D8
    std::uint8_t      pad1E0[0x240];
    M2CompactArray*   tightBounds; // +0x420
};
static_assert(offsetof(M2SharedBoundsData, tightBounds) == 0x420, "tightBounds offset");

struct M2ModelBoundsObj {
    void**              vtbl;      // +0x00
    std::uint32_t       flags;     // +0x08 (bits 0 and 2 required)
    std::uint32_t       pad0C;
    void*               parentPtr; // +0x10
    std::uint8_t        pad18[0xA8];
    std::uint8_t        matC0[0x40]; // +0xC0
    std::uint8_t        mat100[0x40];// +0x100
    std::uint8_t        pad140[0x290];
    M2SharedBoundsData* shared;    // +0x3D0
    std::uint8_t        pad3D8[0x228];
    M2AttachmentLookup* lookup;    // +0x600
};
static_assert(offsetof(M2ModelBoundsObj, shared) == 0x3D0, "shared offset");
static_assert(offsetof(M2ModelBoundsObj, lookup) == 0x600, "lookup offset");

// 0x1415A6950
extern "C" const M2Aabb* m2_transform_aabb(M2Aabb* out, const M2Aabb* in, const void* mat) noexcept;
// 0x14113BA20
extern "C" const M2Aabb* m2_model_apply_world_aabb(M2ModelBoundsObj* self, const M2Aabb* local) noexcept;

static __forceinline void aabb_union(M2Aabb& dst, const M2Aabb& src) noexcept {
    if (src.minX < dst.minX) dst.minX = src.minX;
    if (src.minY < dst.minY) dst.minY = src.minY;
    if (src.minZ < dst.minZ) dst.minZ = src.minZ;
    if (src.maxX > dst.maxX) dst.maxX = src.maxX;
    if (src.maxY > dst.maxY) dst.maxY = src.maxY;
    if (src.maxZ > dst.maxZ) dst.maxZ = src.maxZ;
}

// 0x14113F3A0 (959B) - M2Model_ComputeSubmeshWorldBounds
M2Aabb* __fastcall M2Model_ComputeSubmeshWorldBounds(
    M2ModelBoundsObj* self,
    M2Aabb* outBounds,
    std::uint16_t slotIndex) noexcept {
    using FallbackFn = M2Aabb* (__fastcall*)(M2ModelBoundsObj*, M2Aabb*);
    auto fallback = reinterpret_cast<FallbackFn>(self->vtbl[0x10 / sizeof(void*)]);

    if (slotIndex == 0xFFFFu) {
        return fallback(self, outBounds);
    }
    if ((self->flags & 5u) != 5u) {
        outBounds->minX = 3.402823466e+38f;
        outBounds->minY = 3.402823466e+38f;
        outBounds->minZ = 3.402823466e+38f;
        outBounds->maxX = -3.402823466e+38f;
        outBounds->maxY = -3.402823466e+38f;
        outBounds->maxZ = -3.402823466e+38f;
        return outBounds;
    }

    M2AttachmentLookup* lk = self->lookup;
    auto** slots = reinterpret_cast<M2SubmeshDef**>(reinterpret_cast<std::uint8_t*>(lk->submeshes) + 0x40);
    M2SubmeshDef* rootDef = slots[0];
    const M2CompactArray* rootTable = rootDef->boneTable;

    if (rootTable->count <= 1u || self->shared->skinInfo->useExternalSkin != 0u || slotIndex >= lk->indexMap->count) {
        return fallback(self, outBounds);
    }

    const std::uint16_t mapped = lk->indexMap->data<std::uint16_t>()[slotIndex];
    if (mapped == 0u || mapped > 0xFFFDu) {
        return fallback(self, outBounds);
    }

    M2SubmeshDef* subDef = slots[mapped * 18u];
    if (subDef == nullptr || rootDef->boneIndex == 0xFFFFu) {
        return fallback(self, outBounds);
    }

    const std::uint16_t rootBone = rootDef->boneIndex;
    const std::uint16_t subBone = subDef->boneIndex;
    const M2CompactArray* tight = self->shared->tightBounds;

    M2Aabb boxA = rootTable->data<M2BoneBoundsEntry>()[rootBone].bounds;
    if (tight != nullptr && (rootDef->flags58 & 1u) != 0u) {
        const auto& tb = tight->data<M2TightBoundsEntry>()[rootBone];
        boxA = {tb.bounds[0], tb.bounds[1], tb.bounds[2], tb.bounds[3], tb.bounds[4], tb.bounds[5]};
    }

    M2Aabb boxB = subDef->boneTable->data<M2BoneBoundsEntry>()[subBone].bounds;
    if (tight != nullptr && (subDef->flags58 & 1u) != 0u) {
        const auto& tb = tight->data<M2TightBoundsEntry>()[subBone];
        boxB = {tb.bounds[0], tb.bounds[1], tb.bounds[2], tb.bounds[3], tb.bounds[4], tb.bounds[5]};
    }

    aabb_union(boxA, boxB);
    if (boxA.minX < boxA.maxX && boxA.minY < boxA.maxY && boxA.minZ < boxA.maxZ) {
        const void* mat = (self->parentPtr != nullptr) ? self->matC0 : self->mat100;
        M2Aabb xformed{};
        boxA = *m2_transform_aabb(&xformed, &boxA, mat);
        const M2Aabb* worldRef = m2_model_apply_world_aabb(self, &xformed);
        aabb_union(boxA, *worldRef);
        *outBounds = boxA;
        return outBounds;
    }

    return fallback(self, outBounds);
}

} // namespace wow
