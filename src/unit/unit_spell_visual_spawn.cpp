#include "wow/unit.h"
#include <cstdint>
#include <windows.h>

extern "C" {
extern uint8_t* sub_1411F79E0(uint32_t, uint32_t*, int); // 0x1411F79E0
extern void sub_141390B80(uint8_t*, void*, uint8_t*); // 0x141390B80
extern void* sub_141393BA0(uint32_t, int, uint32_t, uint32_t, uint32_t, uint32_t); // 0x141393BA0
extern uint8_t g_data_142BAAFC0[]; // 0x142BAAFC0
extern uint8_t g_data_142BAAFC8[]; // 0x142BAAFC8
extern uint8_t g_data_142BAAFD0[]; // 0x142BAAFD0
extern uint8_t g_data_142BAAFE0[]; // 0x142BAAFE0
}

namespace wow {

// 0x141391D50 (153B) - SpellVisual_SpawnById
void SpellVisual_SpawnById_w341(uint32_t a, uint32_t b, uint32_t c, uint32_t d) {
    using CreateFn  = void*(__fastcall*)(uint32_t, int, uint32_t, uint32_t, uint32_t, uint32_t);
    using AllocFn   = uint8_t*(__fastcall*)(uint32_t, uint32_t*, int);
    using AttachFn  = void(__fastcall*)(uint8_t*, void*, uint8_t*);

    void* vis = reinterpret_cast<CreateFn>(&sub_141393BA0)(a, -1, b, c, d, 0);
    if (!vis) {
        return;
    }

    uint32_t handle = 0;
    uint32_t poolId = *reinterpret_cast<const uint32_t*>(g_data_142BAAFE0);
    uint8_t* node   = reinterpret_cast<AllocFn>(&sub_1411F79E0)(poolId, &handle, 0);
    if (node) {
        uint32_t off = *reinterpret_cast<const uint32_t*>(g_data_142BAAFC0);
        *reinterpret_cast<uint32_t*>(node + off - 4) = handle;
        _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(g_data_142BAAFC8), 1);
        _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(g_data_142BAAFD0), 1);
        reinterpret_cast<AttachFn>(&sub_141390B80)(node, vis, node);
    } else {
        reinterpret_cast<AttachFn>(&sub_141390B80)(nullptr, vis, nullptr);
    }
}

} // namespace wow
