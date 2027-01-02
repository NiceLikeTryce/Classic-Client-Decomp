#include "wow/ui.h"

// 0x142F2FFA8
extern void* g_outbidCb0_142F2FFA8;
// 0x142F300C0
extern void* g_outbidCb1_142F300C0;
// 0x142F2EE60
extern void* g_outbidCb2_142F2EE60;
// 0x142F2FAE8
extern void* g_outbidCb3_142F2FAE8;
// 0x142F2FB40
extern void* g_outbidCb4_142F2FB40;
// 0x142F30118
extern void* g_outbidCb5_142F30118;
// 0x142F30160
extern void* g_outbidCb6_142F30160;
// 0x142F301B8
extern void* g_outbidCb7_142F301B8;
// 0x142F2E8C8
extern void* g_outbidCb8_142F2E8C8;
// 0x142F2E9B0
extern void* g_outbidCb9_142F2E9B0;
// 0x1431EFAF8
extern uint32_t g_outbidCount_1431EFAF8;
// 0x1431EFB00
extern void** g_outbidItems_1431EFB00;
// 0x1431EFB08
extern uint32_t g_outbidCapacity_1431EFB08;
// 0x1431EE70C
extern uint32_t g_outbidSelected_1431EE70C;

// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x14189db20 (196B) - ui_clear_outbid_items
extern "C" void sub_14189DB20() {
    g_outbidCb0_142F2FFA8 = nullptr;
    g_outbidCb1_142F300C0 = nullptr;
    g_outbidCb2_142F2EE60 = nullptr;
    g_outbidCb3_142F2FAE8 = nullptr;
    g_outbidCb4_142F2FB40 = nullptr;
    g_outbidCb5_142F30118 = nullptr;
    g_outbidCb6_142F30160 = nullptr;
    g_outbidCb7_142F301B8 = nullptr;
    g_outbidCb8_142F2E8C8 = nullptr;
    g_outbidCb9_142F2E9B0 = nullptr;

    for (uint32_t i = 0; i < g_outbidCount_1431EFAF8; ++i) {
        sub_14020A260(g_outbidItems_1431EFB00[i], 8u);
    }
    if (g_outbidItems_1431EFB00 != nullptr) {
        sub_14020B190(g_outbidItems_1431EFB00,
                      ".?AV?$TSFixedArray@PEAUOutbidItemInfo@@$07@@", -2, 0u);
    }
    g_outbidCapacity_1431EFB08 = 0;
    g_outbidCount_1431EFAF8 = 0;
    g_outbidItems_1431EFB00 = nullptr;
    g_outbidSelected_1431EE70C = 0;
}
