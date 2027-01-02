#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace {

struct BnetFloatEntry16 {
    std::uint64_t pad00;
    float key; // 0x08
    std::uint32_t pad0C;
};
static_assert(sizeof(BnetFloatEntry16) == 0x10, "BnetFloatEntry16 size");

inline BnetFloatEntry16* Med3BnetFloat16(BnetFloatEntry16* a, BnetFloatEntry16* b, BnetFloatEntry16* c) {
    if (a->key < b->key) {
        if (b->key < c->key) return b;
        return (a->key < c->key) ? c : a;
    }
    if (a->key < c->key) return a;
    return (b->key < c->key) ? c : b;
}

struct TsLink {
    TsLink* prev;        // 0x00
    std::uintptr_t next; // 0x08 (low bit set => sentinel)
};

inline void TsLinkUnlink(TsLink* link) {
    if (link->prev == nullptr) {
        return;
    }
    TsLink* nextNode = nullptr;
    if ((link->next & 1u) != 0 || link->next == 0) {
        nextNode = reinterpret_cast<TsLink*>(link->next & ~static_cast<std::uintptr_t>(1u));
    } else {
        const std::int32_t off =
            static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) -
            static_cast<std::int32_t>(link->prev->next);
        nextNode = reinterpret_cast<TsLink*>(link->next + static_cast<std::int64_t>(off));
    }
    nextNode->prev = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = 0;
}

struct BnetListOwner {
    std::uint8_t pad00[0x198];
    std::int32_t activeCount; // 0x198
    std::uint8_t pad19C[0x4C];
    std::int32_t offsetB;     // 0x1E8
    std::uint8_t pad1EC[0x14];
    std::int32_t offsetA;     // 0x200
};

struct BnetListItem {
    std::uint8_t pad00[0x18];
    TsLink linkA;           // 0x18
    TsLink linkB;           // 0x28
    std::uint64_t payload;  // 0x38
};

} // namespace

// 0x141B028A0 (328B)
void* BnetSort_TukeyNintherFloat16_141B028A0(void* firstPtr, void* lastPtr) {
    auto* first = reinterpret_cast<BnetFloatEntry16*>(firstPtr);
    auto* last = reinterpret_cast<BnetFloatEntry16*>(lastPtr);
    auto* back = last - 1;
    auto* mid = first + ((last - first) / 2);
    const std::ptrdiff_t step = (back - first + 1) / 8;

    first = Med3BnetFloat16(first, first + step, first + step * 2);
    mid = Med3BnetFloat16(mid - step, mid, mid + step);
    back = Med3BnetFloat16(back - step * 2, back - step, back);
    return Med3BnetFloat16(first, mid, back);
}

// 0x141AB1C90 (329B)
void BnetTsList_UnlinkAll_141AB1C90(void* ownerPtr, void* itemPtr) {
    auto* owner = reinterpret_cast<BnetListOwner*>(ownerPtr);
    auto* item = reinterpret_cast<BnetListItem*>(itemPtr);
    auto* itemBytes = reinterpret_cast<std::uint8_t*>(itemPtr);

    if (item->linkA.next != 0) {
        TsLinkUnlink(&item->linkA);
        TsLinkUnlink(&item->linkB);
        item->payload = 0;
        --owner->activeCount;
    }
    TsLinkUnlink(reinterpret_cast<TsLink*>(itemBytes + owner->offsetA));
    TsLinkUnlink(reinterpret_cast<TsLink*>(itemBytes + owner->offsetB));
}
