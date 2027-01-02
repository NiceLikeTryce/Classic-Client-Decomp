#include "wow/player.h"
#include <cstdint>
#include <cstddef>
#include <atomic>

extern "C" {
extern uint8_t* g_pool_142F8FD48;
uint8_t* sub_1411F6DE0(uint32_t bucket, uint32_t* outIndex, uint32_t flags);
void sub_141195980(void* node, void* slot);
}

// 0x141286680 (96B) - player_alloc_pool_node_141286680
extern "C" void player_alloc_pool_node_141286680() {
    uint8_t* pool = g_pool_142F8FD48;
    uint32_t index = 0u;
    uint8_t* slot = sub_1411F6DE0(*reinterpret_cast<const uint32_t*>(pool + 0x28), &index, 0u);
    if (slot != nullptr) {
        uint32_t tagOff = *reinterpret_cast<const uint32_t*>(pool + 0x08);
        *reinterpret_cast<uint32_t*>(slot + tagOff - 4) = index;
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x10)->fetch_add(1ull);
        reinterpret_cast<std::atomic<uint64_t>*>(pool + 0x18)->fetch_add(1ull);
        sub_141195980(slot, slot);
    } else {
        sub_141195980(nullptr, nullptr);
    }
}
