#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct PoolSlot {
    PoolSlot* nextFree; // +0x00
    u8 payload[0xC0]; // +0x08
};

extern "C" PoolSlot g_coreFixedPoolSlots[16]; // 0x1432F4A78
extern "C" PoolSlot* g_coreFixedPoolHead; // 0x1432F4910
extern "C" u8 g_coreFixedPoolLock; // 0x1432F5640
extern "C" void* g_coreFixedPoolReserved; // 0x1432F5638
extern "C" void* g_coreFixedPoolTail; // 0x1432F5570
extern "C" const void* g_coreFixedPoolDtor; // 0x1425CE210

extern void BnlMutexInit6(void* obj); // 0x1404E0D20
extern int CoreCrt_AtExit_1404FDD34(void (*func)()); // 0x1404FDD34

} // namespace

// 0x1401F8420 (315B)
extern "C" void core_init_fixed_pool16() {
    for (u32 i = 0; i < 16; ++i) {
        g_coreFixedPoolSlots[i].nextFree = nullptr;
    }

    g_coreFixedPoolReserved = nullptr;
    BnlMutexInit6(&g_coreFixedPoolLock);
    g_coreFixedPoolTail = nullptr;

    for (u32 i = 0; i < 15; ++i) {
        g_coreFixedPoolSlots[i].nextFree = &g_coreFixedPoolSlots[i + 1];
    }
    g_coreFixedPoolHead = &g_coreFixedPoolSlots[0];
    CoreCrt_AtExit_1404FDD34(reinterpret_cast<void (*)()>(&g_coreFixedPoolDtor));
}
