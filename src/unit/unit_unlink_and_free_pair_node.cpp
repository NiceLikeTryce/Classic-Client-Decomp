#include "wow/unit.h"

#include <cstdint>
#include <intrin.h>

extern "C" {
void sub_14131A4E0(void* visual, uint32_t flag, const uint64_t* zeroGuid); // 0x14131A4E0
void sub_141317C30(void* visual); // 0x141317C30
void sub_1411F7040(uint32_t poolId, uint32_t blockIdx); // 0x1411F7040

void* g_unitPairPool_142FA5CF8; // 0x142FA5CF8
void* g_unitPairHead_142FA5D18; // 0x142FA5D18
void* g_unitPairTail_142FA5D20; // 0x142FA5D20
}

namespace {

struct PoolHeader {
    uint8_t pad00[0x08];
    uint32_t metaOffset; // +0x08
    uint8_t pad0C[0x04];
    volatile int64_t count; // +0x10
    uint8_t pad18[0x10];
    uint32_t poolId; // +0x28
};

struct PairNode {
    PairNode* prev; // +0x00
    PairNode* next; // +0x08
    uint8_t pad10[0x108];
    void* visualA; // +0x118
    void* visualB; // +0x120
};

} // namespace

// 0x1413CA260 (240B) - unit_unlink_and_free_pair_node
void unit_unlink_and_free_pair_node(PairNode* node) {
    if (node == g_unitPairHead_142FA5D18) {
        PairNode* next = node->next;
        g_unitPairHead_142FA5D18 = next;
        if (next != nullptr) {
            next->prev = nullptr;
        }
    } else if (node == g_unitPairTail_142FA5D20) {
        PairNode* prev = node->prev;
        g_unitPairTail_142FA5D20 = prev;
        if (prev != nullptr) {
            prev->next = nullptr;
        }
    } else {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    if (node->visualA != nullptr) {
        uint64_t zero[2] = {0, 0};
        sub_14131A4E0(node->visualA, 0u, zero);
        sub_141317C30(node->visualA);
        node->visualA = nullptr;
    }
    if (node->visualB != nullptr) {
        uint64_t zero[2] = {0, 0};
        sub_14131A4E0(node->visualB, 0u, zero);
        sub_141317C30(node->visualB);
        node->visualB = nullptr;
    }

    PoolHeader* pool = static_cast<PoolHeader*>(g_unitPairPool_142FA5CF8);
    uint8_t* meta = reinterpret_cast<uint8_t*>(node) + pool->metaOffset;
    _InterlockedExchangeAdd64(&pool->count, -1);
    sub_1411F7040(pool->poolId, *reinterpret_cast<uint32_t*>(meta - 4));
}
