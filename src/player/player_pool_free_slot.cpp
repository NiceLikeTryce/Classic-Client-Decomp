#include "wow/player.h"

#include <cstdint>

extern "C" {
extern uint32_t sub_1411CEB70(); // 0x1411ceb70
extern void sub_1411F6860(void* pool); // 0x1411f6860
}

namespace {

struct SlotPoolPage {
    void* buffer;         // 0x00
    uint32_t* freeStack;  // 0x08
    uint32_t freeCount;   // 0x10
    uint32_t lastEmptyTs; // 0x14
};
static_assert(sizeof(SlotPoolPage) == 0x18, "SlotPoolPage size");

struct SlotPoolObj {
    uint64_t pad00;
    SlotPoolPage* pages;  // 0x08
    uint8_t pad10[0x14];
    uint32_t perPage;     // 0x24
    uint32_t fullPages;   // 0x28
    uint32_t tick;        // 0x2C
    uint8_t pad30[5];
    uint8_t dirty;        // 0x35
};

} // namespace

// 0x1411f6770 (185B) - player_pool_free_slot
extern "C" void sub_1411F6770(SlotPoolObj* pool, uint32_t index, uint8_t autoCompact) {
    const uint32_t perPage = pool->perPage;
    SlotPoolPage* page = &pool->pages[index / perPage];
    const uint32_t slotIdx = index % perPage;

    if (page->freeCount == perPage) {
        --pool->fullPages;
    }
    if (page->freeCount != 0u && page->freeStack != nullptr) {
        --page->freeCount;
        page->freeStack[page->freeCount] = slotIdx;
        if (page->freeCount == 0u) {
            page->lastEmptyTs = sub_1411CEB70();
        }
    }
    if (page->buffer != nullptr && page->freeCount == 0u) {
        pool->dirty = 1u;
    }
    if (autoCompact != 0u && pool->dirty != 0u) {
        const uint32_t tick = pool->tick;
        pool->tick = tick + 1u;
        if ((tick & ((perPage - 1u) >> 2)) == 0u) {
            sub_1411F6860(pool);
        }
    }
}
