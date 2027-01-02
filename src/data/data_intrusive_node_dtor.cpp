#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct IntrusiveNode {
    IntrusiveNode* next; // +0x00
    std::uintptr_t prev; // +0x08 (LSB=1 => sentinel/head)
};

struct IntrusiveList {
    i32 linkOffset; // +0x00
    i32 pad04;
    IntrusiveNode head; // +0x08
};

struct SubListHolder {
    u8 raw[0x28];
};

struct IntrusiveOwner {
    void* vtable; // +0x00
    u8 pad08[0x08];
    u8 headerBlock[0x180]; // +0x10
    IntrusiveList list0; // +0x190
    IntrusiveList list1; // +0x1a8
    IntrusiveList list2; // +0x1c0
    u8 pad1d8[0x20];
    SubListHolder subA; // +0x1f8
    SubListHolder subB; // +0x220
    SubListHolder subC; // +0x248
};

extern "C" {
void data_owner_init_sub(void* sub, u8 tag); // 0x1411ea270
void data_sub_holder_dtor(SubListHolder* sub); // 0x14125e950
IntrusiveNode* data_list_pop_head(IntrusiveList* list); // 0x141248918
void data_owner_base_dtor(void* owner); // 0x1412a2600
extern u8 g_intrusiveOwnerVtable[]; // 0x1427c16d8
}

static inline void unlinkNode(IntrusiveNode* node) {
    IntrusiveNode* next = node->next;
    if (next == nullptr) {
        return;
    }
    std::uintptr_t prevRaw = node->prev;
    IntrusiveNode** prevPtr = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0) {
        prevPtr = reinterpret_cast<IntrusiveNode**>(prevRaw & ~static_cast<std::uintptr_t>(1));
    } else {
        const i32 delta = static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) -
                          static_cast<i32>(prevRaw & 0);
        (void)delta;
        const i32 off = *reinterpret_cast<const i32*>(reinterpret_cast<const u8*>(next) + 8);
        prevPtr = reinterpret_cast<IntrusiveNode**>(
            prevRaw + static_cast<std::int64_t>(static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) - off));
    }
    *prevPtr = next;
    next->prev = node->prev;
    node->next = nullptr;
    node->prev = 0;
}

static void drainList(IntrusiveList* list) {
    while (IntrusiveNode* node = data_list_pop_head(list)) {
        unlinkNode(node);
    }
    unlinkNode(&list->head);
}

} // namespace

// 0x14125E9B0 (502B)
extern "C" void data_intrusive_node_dtor(IntrusiveOwner* owner) {
    owner->vtable = g_intrusiveOwnerVtable;
    data_owner_init_sub(owner->headerBlock, 0x0b);
    data_sub_holder_dtor(&owner->subC);
    data_sub_holder_dtor(&owner->subB);
    data_sub_holder_dtor(&owner->subA);

    drainList(&owner->list2);
    drainList(&owner->list1);
    drainList(&owner->list0);

    data_owner_base_dtor(owner);
}

} // namespace data
} // namespace wow
