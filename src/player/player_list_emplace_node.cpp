#include "wow/player.h"

#include <cstdint>

extern "C" {
void* sub_14125D394(uint8_t* tag, size_t count); // 0x14125D394
void* sub_14125D400(uint8_t* tag, size_t count); // 0x14125D400
void* sub_14125D544(uint8_t* tag, size_t count); // 0x14125D544
void* sub_14125D5B0(uint8_t* tag, size_t count); // 0x14125D5B0
void* sub_141203B00(size_t size, uint8_t zero, void* node); // 0x141203B00
void* sub_1411F8094(void* payload); // 0x1411F8094
void* sub_1411F80EC(void* payload); // 0x1411F80EC
void* sub_1411F8128(void* payload); // 0x1411F8128
}

namespace {

struct ListNode48 {
    ListNode48* next; // +0x00
    ListNode48* prev; // +0x08
    uint8_t payload[0x38];
};

struct ListHead {
    ListNode48* head; // +0x00
    ListNode48* tail; // +0x08
    size_t count;     // +0x10
};

using AllocNodeFn = void* (*)(uint8_t*, size_t);
using InitPayloadFn = void* (*)(void*);

static inline void* list_emplace_node(ListHead* list, AllocNodeFn allocFn, InitPayloadFn initFn) {
    uint8_t tag = 0;
    auto* node = static_cast<ListNode48*>(allocFn(&tag, 1u));
    void* mem = sub_141203B00(0x48u, 0u, node);
    if (mem != nullptr) {
        initFn(mem);
    }

    auto* sentinel = reinterpret_cast<ListNode48*>(list);
    node->next = sentinel->next;
    node->prev = sentinel;
    sentinel->next = node;
    node->next->prev = node;
    ++list->count;
    return node->payload;
}

} // namespace

// 0x1411F8FD4 (211B) - player_list_emplace_node_a
void* player_list_emplace_node_a(ListHead* list) {
    return list_emplace_node(list, &sub_14125D394, &sub_1411F8094);
}

// 0x1411F90A8 (211B) - player_list_emplace_node_b
void* player_list_emplace_node_b(ListHead* list) {
    return list_emplace_node(list, &sub_14125D400, &sub_1411F80EC);
}

// 0x1411F9324 (211B) - player_list_emplace_node_c
void* player_list_emplace_node_c(ListHead* list) {
    return list_emplace_node(list, &sub_14125D544, &sub_1411F8128);
}

// 0x1411F93F8 (211B) - player_list_emplace_node_d
void* player_list_emplace_node_d(ListHead* list) {
    return list_emplace_node(list, &sub_14125D5B0, &sub_1411F8094);
}
