#include "wow/combat.h"

namespace {

struct RefLink {
    RefLink* next;
    uintptr_t prevTagged;
};

struct RefPoolOwner {
    uint8_t pad00[0x60];
    uint32_t generation;
    uint8_t pad64[0x1C];
    int32_t linkOffset;
    uint8_t pad84[0x04];
    RefLink* head;
};

struct RefNode {
    int32_t refCount;
    int32_t lockCount;
    RefPoolOwner* owner;
    uint8_t pad10[0x38];
    uint32_t generation;
};

static inline void UnlinkRefLink(RefLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    RefLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<RefLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<RefLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x141114EA0
extern "C" void sub_141114EA0();
// 0x1411159B0
extern "C" void sub_1411159B0();
// 0x141114540
extern "C" void sub_141114540(void* node);

// 0x14112a580 (192B) - combat_release_ref_node
extern "C" int32_t sub_14112A580(void* rawNode) {
    auto* node = static_cast<RefNode*>(rawNode);
    --node->lockCount;
    sub_141114EA0();
    if (--node->refCount != 0) {
        sub_1411159B0();
        return node->refCount;
    }
    RefPoolOwner* owner = node->owner;
    if (owner == nullptr) {
        sub_141114540(node);
        sub_1411159B0();
        return 0;
    }
    node->generation = owner->generation;
    auto* link = reinterpret_cast<RefLink*>(reinterpret_cast<uint8_t*>(node) + owner->linkOffset);
    UnlinkRefLink(link);
    RefLink* oldHead = owner->head;
    link->next = oldHead;
    link->prevTagged = oldHead->prevTagged;
    oldHead->prevTagged = reinterpret_cast<uintptr_t>(node);
    owner->head = link;
    sub_1411159B0();
    return node->refCount;
}
