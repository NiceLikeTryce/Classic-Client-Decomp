#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace {

struct BnetPtrKey8Node {
    std::uint64_t pad00;
    std::uint64_t key8; // 0x08
};

struct TsLinkD {
    TsLinkD* prev;
    std::uintptr_t next;
};

inline void TsLinkUnlinkD(TsLinkD* link) {
    if (link->prev == nullptr) {
        return;
    }
    TsLinkD* nextNode = nullptr;
    if ((link->next & 1u) != 0 || link->next == 0) {
        nextNode = reinterpret_cast<TsLinkD*>(link->next & ~static_cast<std::uintptr_t>(1u));
    } else {
        const std::int32_t off =
            static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) -
            static_cast<std::int32_t>(link->prev->next);
        nextNode = reinterpret_cast<TsLinkD*>(link->next + static_cast<std::int64_t>(off));
    }
    nextNode->prev = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = 0;
}

struct BnetUnlinkOwnerD {
    std::uint8_t pad00[0x148];
    std::int32_t count148; // 0x148
};

struct BnetUnlinkNodeD {
    std::uint8_t pad00[0x18];
    std::uint64_t handle18; // 0x18
    std::uint8_t pad20[0x90];
    TsLinkD linkB0;         // 0xB0
    TsLinkD linkC0;         // 0xC0
    std::uint64_t payloadD0; // 0xD0
};

inline std::int32_t UnpackSentinelField(std::uint32_t bits, unsigned shift, std::uint32_t mask) {
    const std::uint32_t v = (bits >> shift) & mask;
    return (v == mask) ? -1 : static_cast<std::int32_t>(v);
}

} // namespace

// 0x141A7DFC0 (210B)
void BnetHeap_PopHolePtrKey8_141A7DFC0(
    void* firstPtr,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    const void* valPtrPtr) {
    auto** first = reinterpret_cast<BnetPtrKey8Node**>(firstPtr);
    auto* val = *reinterpret_cast<BnetPtrKey8Node* const*>(valPtrPtr);
    const std::ptrdiff_t topHole = hole;
    std::ptrdiff_t idx = hole;
    const std::ptrdiff_t maxSeqNonLeaf = (bottom - 1) / 2;

    while (idx < maxSeqNonLeaf) {
        idx = 2 * idx + 2;
        if (first[idx]->key8 < first[idx - 1]->key8) {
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
        if (!(first[parent]->key8 < val->key8)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}

// 0x141C46AB0 (206B)
void BnetBits_Unpack7Fields_141C46AB0(std::uint32_t packed, std::int32_t* outFields) {
    if (outFields != nullptr) {
        outFields[0] = UnpackSentinelField(packed, 0, 0x3Fu);
        outFields[1] = UnpackSentinelField(packed, 6, 0x1Fu);
        outFields[2] = UnpackSentinelField(packed, 11, 0x07u);
        outFields[3] = UnpackSentinelField(packed, 14, 0x3Fu);
        outFields[4] = UnpackSentinelField(packed, 20, 0x0Fu);
        outFields[5] = UnpackSentinelField(packed, 24, 0x1Fu);
        outFields[6] = UnpackSentinelField(packed, 29, 0x03u);
    }
}

// 0x141AB1B00 (194B)
void BnetTsList_UnlinkB0C0_141AB1B00(void* ownerPtr, void* nodePtr) {
    auto* owner = reinterpret_cast<BnetUnlinkOwnerD*>(ownerPtr);
    auto* node = reinterpret_cast<BnetUnlinkNodeD*>(nodePtr);

    node->handle18 = 0;
    if (node->linkB0.next != 0) {
        TsLinkUnlinkD(&node->linkB0);
        TsLinkUnlinkD(&node->linkC0);
        node->payloadD0 = 0;
        --owner->count148;
    }
}
