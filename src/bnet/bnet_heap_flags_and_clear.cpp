#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace {

struct BnetFloatHeapItem16 {
    std::uint64_t pad00;
    float key; // 0x08
    std::uint32_t pad0C;
};
static_assert(sizeof(BnetFloatHeapItem16) == 0x10, "BnetFloatHeapItem16 size");

inline void PopHeapFloat16(
    BnetFloatHeapItem16* first,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    BnetFloatHeapItem16 val) {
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

struct BnetKeyedItem88 {
    std::uint64_t key[4]; // 0x00..0x1F
    std::uint8_t data[0x38];
};
static_assert(sizeof(BnetKeyedItem88) == 0x58, "BnetKeyedItem88 size");

inline bool LessKey32(const BnetKeyedItem88& a, const BnetKeyedItem88& b) {
    for (int i = 0; i < 4; ++i) {
        if (a.key[i] != b.key[i]) {
            return a.key[i] < b.key[i];
        }
    }
    return false;
}

struct BnetNormalSrc {
    std::uint8_t pad00[0x18];
    std::uint16_t flags18; // 0x18
    std::uint8_t pad1A[0x16];
    float normalY30;       // 0x30
};

struct BnetNormalDst {
    std::uint8_t pad00[0x18];
    std::uint16_t flags18; // 0x18
    std::uint8_t pad1A[0xEE];
    float outVec108[4];    // 0x108
};

struct TsLinkC {
    TsLinkC* prev;
    std::uintptr_t next;
};

inline void TsLinkUnlinkC(TsLinkC* link) {
    if (link->prev == nullptr) {
        return;
    }
    TsLinkC* nextNode = nullptr;
    if ((link->next & 1u) != 0 || link->next == 0) {
        nextNode = reinterpret_cast<TsLinkC*>(link->next & ~static_cast<std::uintptr_t>(1u));
    } else {
        const std::int32_t off =
            static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) -
            static_cast<std::int32_t>(link->prev->next);
        nextNode = reinterpret_cast<TsLinkC*>(link->next + static_cast<std::int64_t>(off));
    }
    nextNode->prev = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = 0;
}

struct BnetListClearHead {
    std::uint8_t pad00[0x20];
    std::int32_t linkOffset20; // 0x20
    std::uint8_t pad24[0x0C];
    std::uintptr_t first30;    // 0x30
};

struct BnetListClearNode {
    std::uint8_t pad00[0x30];
    std::uint32_t state30; // 0x30
    std::uint8_t pad34[0x1C];
    TsLinkC link50;        // 0x50
    TsLinkC link60;        // 0x60
};

} // namespace

// 0x141B02E40 (244B)
void BnetSort_HeapSortFloat16_141B02E40(void* firstPtr, void* lastPtr) {
    auto* first = reinterpret_cast<BnetFloatHeapItem16*>(firstPtr);
    auto* last = reinterpret_cast<BnetFloatHeapItem16*>(lastPtr);

    while (last - first > 1) {
        --last;
        const BnetFloatHeapItem16 val = *last;
        *last = *first;
        PopHeapFloat16(first, 0, last - first, val);
    }
}

// 0x141B60970 (241B)
void BnetHeap_PushHole88_141B60970(
    void* firstPtr,
    std::ptrdiff_t topHole,
    std::ptrdiff_t hole,
    const void* valPtr) {
    auto* first = reinterpret_cast<BnetKeyedItem88*>(firstPtr);
    const auto& val = *reinterpret_cast<const BnetKeyedItem88*>(valPtr);

    while (topHole < hole) {
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (!LessKey32(first[parent], val)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}

// 0x141B69BC0 (240B)
void BnetFlag_ApplyNormalY_141B69BC0(const void* srcPtr, void* dstPtr) {
    const auto* src = reinterpret_cast<const BnetNormalSrc*>(srcPtr);
    auto* dst = reinterpret_cast<BnetNormalDst*>(dstPtr);
    const std::uint16_t sf = src->flags18;

    if ((sf & 2u) != 0) {
        if ((sf & 4u) != 0) {
            dst->flags18 = static_cast<std::uint16_t>((dst->flags18 | 0x20u | 0x40u) & ~1u);
            dst->outVec108[0] = 0.0f;
            dst->outVec108[1] = -src->normalY30;
            dst->outVec108[2] = 0.0f;
            dst->outVec108[3] = 1.0f;
            return;
        }
        if ((sf & 1u) != 0) {
            dst->flags18 = static_cast<std::uint16_t>((dst->flags18 & ~(0x20u | 1u)) | 0x40u);
            dst->outVec108[0] = 0.0f;
            dst->outVec108[1] = -src->normalY30;
            dst->outVec108[2] = 0.0f;
            dst->outVec108[3] = 1.0f;
            return;
        }
    }

    dst->flags18 = static_cast<std::uint16_t>((dst->flags18 | 0x20u) & ~0x40u);
}

// 0x141AF8150 (235B)
void BnetTsList_ClearAndUnlink_141AF8150(const void* headPtr) {
    const auto* head = reinterpret_cast<const BnetListClearHead*>(headPtr);
    std::uintptr_t curRaw = ((head->first30 & 1u) != 0 || head->first30 == 0) ? 0u : head->first30;

    while ((curRaw & 1u) == 0 && curRaw != 0) {
        auto* bytes = reinterpret_cast<std::uint8_t*>(curRaw);
        auto* node = reinterpret_cast<BnetListClearNode*>(bytes);
        const auto* link = reinterpret_cast<const TsLinkC*>(bytes + head->linkOffset20);
        const std::uintptr_t nextRaw = link->next;

        node->state30 = 0;
        TsLinkUnlinkC(&node->link50);
        TsLinkUnlinkC(&node->link60);
        curRaw = nextRaw;
    }
}
