// 0x1416F6F20 (314B) - UiSlotBufResize
// 0x1416F7060 (28B) - UiSlotBufSet
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint32_t g_uiSlotCount_1431AEE88; // 0x1431AEE88
extern uint8_t* g_uiSlotData_1431AEE90; // 0x1431AEE90
extern uint32_t g_uiSlotCap_1431AEE98; // 0x1431AEE98
extern uint32_t g_uiSlotGran_1431AEEA0; // 0x1431AEEA0
extern char g_uiSlotTag_142BE79F0[]; // 0x142BE79F0
}

namespace {

struct Slot16 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(Slot16) == 0x10, "Slot16");

} // namespace

// 0x1416F6F20 (314B) - UiSlotBufResize
extern "C" void UiSlotBufResize(uint32_t newCount, const char* file) {
    if (newCount > g_uiSlotCount_1431AEE88 && newCount > g_uiSlotCap_1431AEE98) {
        uint32_t gran = g_uiSlotGran_1431AEEA0;
        if (gran == 0) {
            if (newCount >= 0x10u) {
                gran = 0x10u;
            } else {
                gran = newCount;
                uint32_t p = newCount - 1;
                if ((p & newCount) != 0) {
                    gran = p;
                    while ((gran & (gran - 1)) != 0) {
                        gran &= (gran - 1);
                    }
                    if (gran < 1u) {
                        gran = 1u;
                    }
                }
            }
            g_uiSlotGran_1431AEEA0 = gran;
        }
        uint32_t rem = newCount % gran;
        uint32_t newCap = rem ? (newCount + gran - rem) : newCount;
        Slot16* oldData = reinterpret_cast<Slot16*>(g_uiSlotData_1431AEE90);
        g_uiSlotCap_1431AEE98 = newCap;
        g_uiSlotData_1431AEE90 = nullptr;
        if (newCap != 0) {
            Slot16* fresh = static_cast<Slot16*>(w98d_alloc_z_14020b0a0(static_cast<int32_t>(newCap * 16u), 8, file, 0, -7, 0));
            g_uiSlotData_1431AEE90 = reinterpret_cast<uint8_t*>(fresh);
            if (oldData) {
                uint32_t copyN = newCap < g_uiSlotCount_1431AEE88 ? newCap : g_uiSlotCount_1431AEE88;
                for (uint32_t i = 0; i < copyN; ++i) {
                    fresh[i] = oldData[i];
                }
                w98d_free_14020b190(oldData, g_uiSlotTag_142BE79F0, -2);
            }
        }
    }
    g_uiSlotCount_1431AEE88 = newCount;
}

// 0x1416F7060 (28B) - UiSlotBufSet
extern "C" void UiSlotBufSet(const Slot16* val, uint32_t idx) {
    if (idx < g_uiSlotCount_1431AEE88) {
        reinterpret_cast<Slot16*>(g_uiSlotData_1431AEE90)[idx] = *val;
    }
}
