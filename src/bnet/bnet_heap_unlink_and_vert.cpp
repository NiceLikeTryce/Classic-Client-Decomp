#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace {

struct BnetHeapItem12 {
    std::uint32_t key;
    std::uint32_t payload0;
    std::uint32_t payload1;
};
static_assert(sizeof(BnetHeapItem12) == 0x0C, "BnetHeapItem12 size");

struct TsLinkB {
    TsLinkB* prev;
    std::uintptr_t next;
};

inline void TsLinkUnlinkB(TsLinkB* link) {
    if (link->prev == nullptr) {
        return;
    }
    TsLinkB* nextNode = nullptr;
    if ((link->next & 1u) != 0 || link->next == 0) {
        nextNode = reinterpret_cast<TsLinkB*>(link->next & ~static_cast<std::uintptr_t>(1u));
    } else {
        const std::int32_t off =
            static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) -
            static_cast<std::int32_t>(link->prev->next);
        nextNode = reinterpret_cast<TsLinkB*>(link->next + static_cast<std::int64_t>(off));
    }
    nextNode->prev = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = 0;
}

struct BnetListOwnerB {
    std::uint8_t pad00[0x198];
    std::int32_t activeCount; // 0x198
    std::uint8_t pad19C[0x64];
    std::int32_t offsetA;     // 0x200
};

struct BnetListItemB {
    std::uint8_t pad00[0x18];
    TsLinkB linkA;           // 0x18
    TsLinkB linkB;           // 0x28
    std::uint64_t payload;   // 0x38
};

struct BnetVertOrigin {
    std::uint8_t pad00[0x368];
    float originX; // 0x368
    float originY; // 0x36C
};

struct BnetVertex32 {
    float x, y, z;       // 0x00..0x0B
    std::uint32_t color; // 0x0C
    float u, v;          // 0x10..0x17
    float depth;         // 0x18
    float alpha;         // 0x1C
};
static_assert(sizeof(BnetVertex32) == 0x20, "BnetVertex32 size");

} // namespace

// 0x141B72120 (258B)
void BnetHeap_PopHole12_141B72120(
    void* firstPtr,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    const void* valPtr) {
    auto* first = reinterpret_cast<BnetHeapItem12*>(firstPtr);
    const auto& val = *reinterpret_cast<const BnetHeapItem12*>(valPtr);
    const std::ptrdiff_t topHole = hole;
    std::ptrdiff_t idx = hole;
    const std::ptrdiff_t maxSeqNonLeaf = (bottom - 1) / 2;

    while (idx < maxSeqNonLeaf) {
        idx = 2 * idx + 2;
        if (first[idx].key < first[idx - 1].key) {
            --idx;
        }
        first[hole] = first[idx];
        hole = idx;
    }

    if (idx == maxSeqNonLeaf && bottom % 2 == 0) {
        first[hole] = first[bottom - 1];
        hole = bottom - 1;
    }

    while (topHole < hole) {
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (!(first[parent].key < val.key)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}

// 0x141AB1DE0 (254B)
void BnetTsList_UnlinkPrimaryAndA_141AB1DE0(void* ownerPtr, void* itemPtr) {
    auto* owner = reinterpret_cast<BnetListOwnerB*>(ownerPtr);
    auto* item = reinterpret_cast<BnetListItemB*>(itemPtr);
    auto* itemBytes = reinterpret_cast<std::uint8_t*>(itemPtr);

    if (item->linkA.next != 0) {
        TsLinkUnlinkB(&item->linkA);
        TsLinkUnlinkB(&item->linkB);
        item->payload = 0;
        --owner->activeCount;
    }
    TsLinkUnlinkB(reinterpret_cast<TsLinkB*>(itemBytes + owner->offsetA));
}

// 0x141AC2310 (245B)
void BnetVert_EmitPolyAlpha_141AC2310(
    const void* ctxPtr,
    const float* pos,
    const float* coeffs,
    const std::uint8_t* alphaByte,
    const std::uint32_t* colorPtr,
    float depth,
    void** cursorPtr,
    bool worldSpaceUv) {
    const auto* ctx = reinterpret_cast<const BnetVertOrigin*>(ctxPtr);
    auto* v = reinterpret_cast<BnetVertex32*>(*cursorPtr);

    v->x = pos[0];
    v->y = pos[1];
    v->z = pos[2];
    v->color = *colorPtr;

    if (worldSpaceUv) {
        v->u = pos[0] * 0.06f;
        v->v = pos[1] * 0.06f;
    } else {
        v->u = (pos[0] - ctx->originX) * 0.24f;
        v->v = (pos[1] - ctx->originY) * 0.24f;
    }

    const float t = static_cast<float>(*alphaByte) * (1.0f / 255.0f);
    const float t2 = t * t;
    float alpha = coeffs[0] + coeffs[1] * t + coeffs[2] * t2 + coeffs[3] * t2 * t;
    if (alpha > 1.0f) {
        alpha = 1.0f;
    }
    v->depth = depth;
    v->alpha = alpha;
    *cursorPtr = v + 1;
}
