#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t size, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
void sub_141B89540(void* boundsVec);
void sub_141B8B330(
    uint32_t idx,
    uint32_t baseCount,
    void* obj,
    void* outArg,
    const void* srcVec,
    void* boundsVec);
}

namespace {

struct AaBox24 {
    uint32_t words[6];
};
static_assert(sizeof(AaBox24) == 0x18, "AaBox24 size");

struct ParticulateBoundsElem {
    uint32_t tag00;
    AaBox24 box;
    uint8_t pad1C[0x20];
    uint8_t active;
    uint8_t pad3D[0x03];
};
static_assert(sizeof(ParticulateBoundsElem) == 0x40, "ParticulateBoundsElem size");

struct AaBoxVec {
    AaBox24* data;
    size_t count;
};

struct ParticulateBoundsVec {
    ParticulateBoundsElem* data;
    size_t count;
    size_t capacityAndOwned;
};

constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr size_t kHalfMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr size_t kOwnedFlag = 0x8000000000000000ULL;
constexpr const char* kBoundsTag = ".?AUSParticulateBounds@@";

inline uint32_t fnv1a_hash(const char* tag) {
    uint32_t hash = 0x811C9DC5u;
    while (*tag != '\0') {
        hash ^= static_cast<uint8_t>(*tag++);
        hash *= 0x1000193u;
    }
    return hash;
}

} // namespace

// 0x141b8b0c0 (608B) - ui_push_particulate_bounds
uint32_t ui_push_particulate_bounds(
    AaBoxVec* ownerVec,
    void* outArg,
    const AaBoxVec* srcBoxes,
    const AaBox24* finalBox,
    ParticulateBoundsVec* dstVec) {
    const AaBox24* endBox = srcBoxes->data + srcBoxes->count;
    for (const AaBox24* it = srcBoxes->data; it != endBox; ++it) {
        const size_t rawCap = dstVec->capacityAndOwned;
        const size_t curCap = rawCap & kCapMask;
        if (dstVec->count == curCap) {
            const size_t needed = curCap + 1;
            if (needed > curCap) {
                const size_t half = (rawCap >> 1) & kHalfMask;
                const size_t add = (curCap + half) >= needed ? half : 1;
                const size_t newCap = curCap + add;
                dstVec->capacityAndOwned = rawCap ^ ((rawCap ^ newCap) & kCapMask);
                const uint32_t hash = fnv1a_hash(kBoundsTag);
                ParticulateBoundsElem* newBuf = static_cast<ParticulateBoundsElem*>(
                    sub_14020B0A0(newCap * sizeof(ParticulateBoundsElem), 11, kBoundsTag, hash, -6, 0));
                ParticulateBoundsElem* src = dstVec->data;
                ParticulateBoundsElem* srcEnd = src + dstVec->count;
                ParticulateBoundsElem* dst = newBuf;
                while (src != srcEnd) {
                    *dst++ = *src++;
                }
                if ((dstVec->capacityAndOwned & kOwnedFlag) == 0) {
                    sub_14020B190(dstVec->data, kBoundsTag, -6, 0);
                }
                dstVec->data = newBuf;
                dstVec->capacityAndOwned &= kCapMask;
            }
        }

        ParticulateBoundsElem* slot = dstVec->data + dstVec->count;
        if (slot != nullptr) {
            *slot = {};
            slot->box = {};
            slot->active = 1;
        }
        dstVec->count += 1;
        dstVec->data[dstVec->count - 1].box = *it;
    }

    const uint32_t baseCount = static_cast<uint32_t>(dstVec->count);
    sub_141B89540(dstVec);
    dstVec->data[dstVec->count - 1].box = *finalBox;

    for (uint32_t i = 0; i < static_cast<uint32_t>(ownerVec->count); ++i) {
        sub_141B8B330(i, baseCount, ownerVec, outArg, srcBoxes, dstVec);
    }
    return baseCount;
}
