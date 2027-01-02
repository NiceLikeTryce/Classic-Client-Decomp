#include "wow/combat.h"

extern "C" {
extern void sub_141114EA0(); // 0x141114ea0
extern void sub_141115B50(); // 0x141115b50
extern void sub_1411159B0(); // 0x1411159b0
extern void sub_141115B70(); // 0x141115b70
extern void sub_141114540(void* node); // 0x141114540
extern void sub_141115B10(void* node); // 0x141115b10
}

namespace {
struct RelinkPrevHolder {
    uint8_t pad00[0x08];
    uint8_t* prev;
};

struct RelinkOwner {
    uint8_t pad00[0x60];
    uint32_t stamp;
};

struct RelinkNodeHeader {
    int32_t refCount;
    uint32_t pad04;
    uint8_t* owner;
};
} // namespace

static uint32_t ReleaseAndRelinkNode(uint8_t* nodeRaw, size_t stampOff, size_t linkOffField, size_t headOffField,
                                     void (*lockFn)(), void (*unlockFn)(), void (*destroyFn)(void*)) {
    lockFn();
    auto* hdr = reinterpret_cast<RelinkNodeHeader*>(nodeRaw);
    if (--hdr->refCount == 0) {
        uint8_t* ownerRaw = hdr->owner;
        if (ownerRaw == nullptr) {
            destroyFn(nodeRaw);
            unlockFn();
            return 0u;
        }
        auto* owner = reinterpret_cast<RelinkOwner*>(ownerRaw);
        *reinterpret_cast<uint32_t*>(nodeRaw + stampOff) = owner->stamp;
        auto** link = reinterpret_cast<uint8_t**>(nodeRaw + *reinterpret_cast<const int32_t*>(ownerRaw + linkOffField));
        if (link[0] != nullptr) {
            uint8_t* prevRaw = link[1];
            uint8_t** prevSlot = nullptr;
            if ((reinterpret_cast<uintptr_t>(prevRaw) & 1ULL) == 0ULL && prevRaw != nullptr) {
                int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                              *reinterpret_cast<const int32_t*>(&reinterpret_cast<RelinkPrevHolder*>(link[0])->prev);
                prevSlot = reinterpret_cast<uint8_t**>(prevRaw + off);
            } else {
                prevSlot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(prevRaw) & ~1ULL);
            }
            *prevSlot = link[0];
            reinterpret_cast<RelinkPrevHolder*>(link[0])->prev = link[1];
            link[0] = nullptr;
            link[1] = nullptr;
        }
        uint8_t** headSlot = reinterpret_cast<uint8_t**>(ownerRaw + headOffField);
        uint8_t* oldHead = *headSlot;
        link[0] = oldHead;
        link[1] = reinterpret_cast<RelinkPrevHolder*>(oldHead)->prev;
        reinterpret_cast<RelinkPrevHolder*>(oldHead)->prev = nodeRaw;
        *headSlot = reinterpret_cast<uint8_t*>(link);
    }
    unlockFn();
    return static_cast<uint32_t>(hdr->refCount);
}

// 0x14112a640 (175B) - combat_release_relink_node
extern "C" uint32_t sub_14112A640(uint8_t* node) {
    return ReleaseAndRelinkNode(node, 0x48u, 0x80u, 0x88u, &sub_141114EA0, &sub_1411159B0, &sub_141114540);
}

// 0x14116f000 (175B) - player_release_relink_node
extern "C" uint32_t sub_14116F000(uint8_t* node) {
    return ReleaseAndRelinkNode(node, 0x28u, 0x98u, 0xa0u, &sub_141115B50, &sub_141115B70, &sub_141115B10);
}
