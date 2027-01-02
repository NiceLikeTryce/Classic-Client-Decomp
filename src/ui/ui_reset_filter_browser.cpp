#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1416C25A0(void*); // 0x1416C25A0
extern void sub_1415E9270(const void*); // 0x1415E9270
extern void sub_141897EB0(); // 0x141897EB0
extern void sub_141896750(void*); // 0x141896750
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1415F3A00(void*, uint32_t); // 0x1415F3A00
extern void sub_1410957E0(); // 0x1410957E0
extern void sub_141095780(); // 0x141095780
extern uint8_t g_data_142BBE410[]; // 0x142BBE410
extern uint8_t g_data_142C37B68[]; // 0x142C37B68
extern uint8_t g_data_1431EF120[]; // 0x1431EF120
extern uint8_t g_data_1431EF124[]; // 0x1431EF124
extern uint8_t g_data_1431EF1CC[]; // 0x1431EF1CC
extern uint8_t g_data_1431EF26C[]; // 0x1431EF26C
extern uint8_t g_data_1431EF310[]; // 0x1431EF310
extern uint8_t g_data_1431EF318[]; // 0x1431EF318
extern uint8_t g_data_1431EF320[]; // 0x1431EF320
extern uint8_t g_data_1431EF328[]; // 0x1431EF328
extern uint8_t g_data_1431EF32C[]; // 0x1431EF32C
extern uint8_t g_data_1431EF330[]; // 0x1431EF330
extern uint8_t g_data_1431F0668[]; // 0x1431F0668
extern uint8_t g_data_1431F0678[]; // 0x1431F0678
extern uint8_t g_data_1431F0680[]; // 0x1431F0680
extern uint8_t g_data_1431F0688[]; // 0x1431F0688
extern uint8_t g_data_1431F06B8[]; // 0x1431F06B8
extern uint8_t g_data_1431F06C0[]; // 0x1431F06C0
extern uint8_t g_data_1431F06C8[]; // 0x1431F06C8
extern uint8_t g_data_1431F06D8[]; // 0x1431F06D8
extern uint8_t g_data_1431F06E0[]; // 0x1431F06E0
extern uint8_t g_data_1431F06E8[]; // 0x1431F06E8
extern uint8_t g_data_1431F0718[]; // 0x1431F0718
}

namespace wow {

struct Guid128Pair {
    uint64_t lo;
    uint64_t hi;
};

// 0x14189E370 (436B) - UI_ResetFilterBrowserState
void UI_ResetFilterBrowserState(const Guid128Pair* guid, uint32_t filterMode) {
    sub_1416C25A0(nullptr);
    sub_1415E9270(guid);

    *reinterpret_cast<uint32_t*>(g_data_1431EF120) = filterMode;
    *reinterpret_cast<uint64_t*>(g_data_1431EF310) = 0;
    *reinterpret_cast<Guid128Pair*>(g_data_1431F0668) = *guid;
    *reinterpret_cast<uint64_t*>(g_data_1431EF320) = 0;
    *reinterpret_cast<uint32_t*>(g_data_1431EF318) = 0;
    *reinterpret_cast<uint32_t*>(g_data_1431EF328) = 0;
    *reinterpret_cast<uint32_t*>(g_data_142BBE410) = 0x1388;
    *reinterpret_cast<uint32_t*>(g_data_1431EF32C) = 1;
    *reinterpret_cast<uint32_t*>(g_data_1431EF330) = 1;

    sub_141897EB0();

    const char* tag = reinterpret_cast<const char*>(g_data_142C37B68);
    uint32_t cnt1 = *reinterpret_cast<const uint32_t*>(g_data_1431F06B8);
    uint8_t* arr1 = *reinterpret_cast<uint8_t**>(g_data_1431F06C0);
    for (uint32_t i = 0; i < cnt1; ++i) {
        sub_141896750(arr1 + i * 0x288);
    }
    if (arr1) {
        w98d_free_14020b190(arr1, tag, -2);
    }
    *reinterpret_cast<uint32_t*>(g_data_1431F06C8) = 0;
    *reinterpret_cast<uint32_t*>(g_data_1431F06B8) = 0;
    *reinterpret_cast<uint8_t**>(g_data_1431F06C0) = nullptr;
    *reinterpret_cast<uint32_t*>(g_data_1431EF1CC) = 0;

    uint32_t cnt2 = *reinterpret_cast<const uint32_t*>(g_data_1431F06D8);
    uint8_t* arr2 = *reinterpret_cast<uint8_t**>(g_data_1431F06E0);
    for (uint32_t i = 0; i < cnt2; ++i) {
        sub_141896750(arr2 + i * 0x288);
    }
    if (arr2) {
        w98d_free_14020b190(arr2, tag, -2);
    }
    *reinterpret_cast<uint32_t*>(g_data_1431F06E8) = 0;
    *reinterpret_cast<uint32_t*>(g_data_1431F06D8) = 0;
    *reinterpret_cast<uint8_t**>(g_data_1431F06E0) = nullptr;
    *reinterpret_cast<uint32_t*>(g_data_1431EF26C) = 0;
    *reinterpret_cast<uint32_t*>(g_data_1431F0718) = 0;

    if (((*reinterpret_cast<const uint64_t*>(g_data_1431F0680)) >> 0x3A) & 0xFF) {
        sub_1415F3A00(g_data_1431F0678, 1);
    }
    *reinterpret_cast<Guid128Pair*>(g_data_1431F0688) = Guid128Pair{};
    *reinterpret_cast<Guid128Pair*>(g_data_1431F0678) = Guid128Pair{};
    *g_data_1431EF124 = 0;
    sub_1410957E0();
    sub_141095780();
}

} // namespace wow
