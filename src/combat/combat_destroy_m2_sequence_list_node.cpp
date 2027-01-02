// 0x1411226b0 (265B) - combat_destroy_m2_sequence_list_node  [real=0x1411226b0]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CombatIntrusiveLink {
    CombatIntrusiveLink* next;
    uintptr_t prevEncoded;
};

struct CombatListOwner {
    CombatIntrusiveLink selfLink;
    uint8_t pad10[0x10];
    uint8_t seqList[0x20];
};

void* sub_140210D80(void* listHead);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_140255FC0(void* listHead);
void sub_14020A260(void* ptr, size_t size);
}

namespace {

static_assert(offsetof(CombatListOwner, seqList) == 0x20, "seqList offset");
static_assert(sizeof(CombatListOwner) == 0x40, "owner size");

inline void unlink_intrusive_node(CombatIntrusiveLink* node) {
    CombatIntrusiveLink* const next = node->next;
    if (next == nullptr) {
        return;
    }

    uintptr_t prevRaw = node->prevEncoded;
    CombatIntrusiveLink* prevPtr = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0u) {
        prevPtr = reinterpret_cast<CombatIntrusiveLink*>(prevRaw & ~uintptr_t(1));
    } else {
        const auto rel = static_cast<int32_t>(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)) -
            static_cast<uint32_t>(next->prevEncoded));
        prevPtr = reinterpret_cast<CombatIntrusiveLink*>(prevRaw + rel);
    }
    prevPtr->next = next;
    node->next->prevEncoded = node->prevEncoded;
    node->next = nullptr;
    node->prevEncoded = 0u;
}

} // namespace

void* combat_destroy_m2_sequence_list_node(void* ownerPtr, uint32_t deleteFlags) {
    auto* owner = static_cast<CombatListOwner*>(ownerPtr);

    while (auto* item = static_cast<CombatIntrusiveLink*>(sub_140210D80(owner->seqList))) {
        unlink_intrusive_node(item);
        sub_14020B190(
            item,
            ".?AV?$TSList@UCM2SequencePlayBack@@V?$TSGetLink@UCM2SequencePlayBack@@@@$07@@",
            -2,
            0u);
    }

    sub_140255FC0(owner->seqList);
    unlink_intrusive_node(&owner->selfLink);

    if ((deleteFlags & 1u) != 0) {
        sub_14020A260(owner, sizeof(CombatListOwner));
    }
    return owner;
}
