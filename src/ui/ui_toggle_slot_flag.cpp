#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern void sub_140A9AEE0(void*); // 0x140A9AEE0
extern void sub_141095590(); // 0x141095590
extern void sub_14109BEC0(); // 0x14109BEC0
extern void sub_14109BED0(); // 0x14109BED0
extern uint8_t w98a_cursor_mode_14168d600(int32_t mode); // 0x14168E200
extern int32_t sub_1416F55A0(uint32_t, uint32_t); // 0x1416F55A0
extern uint8_t g_data_142BB89D0[]; // 0x142BB89D0
extern uint8_t g_data_142BB89D8[]; // 0x142BB89D8
extern uint8_t g_data_1431AEE68[]; // 0x1431AEE68
extern uint8_t g_data_1431AEE88[]; // 0x1431AEE88
extern uint8_t g_data_1431AEE90[]; // 0x1431AEE90
extern uint8_t g_data_1431AEEA8[]; // 0x1431AEEA8
}

namespace wow {

struct RoleNode_w393 {
    RoleNode_w393* next;
    uint32_t       pad08;
    uint32_t       packedId;
};
static_assert(offsetof(RoleNode_w393, packedId) == 0x0C, "packedId");

// 0x1416F6980 (407B) - UI_ToggleSlotFlag
void UI_ToggleSlotFlag_w393(uint32_t slotIdx, int32_t flagState) {
    using CheckAFn  = bool(__fastcall*)(uint32_t);
    using CheckBFn  = int32_t(__fastcall*)(uint32_t, uint32_t);
    using InitPktFn = void(__fastcall*)(void*);
    using SendPktFn = void(__fastcall*)(void*);
    using RefreshFn = void(__fastcall*)();

    if (!reinterpret_cast<CheckAFn>(&w98a_cursor_mode_14168d600)(2) ||
        !reinterpret_cast<CheckBFn>(&sub_1416F55A0)(0, 0)) {
        return;
    }

    uint32_t* slot = reinterpret_cast<uint32_t*>(g_data_1431AEEA8) + slotIdx;
    uint32_t val = *slot;
    if ((val >> 31) == 0) {
        return;
    }
    if (flagState < 0) {
        val = ((val >> 30) & 1) ? (val & ~0x40000000U) : (val | 0x40000000U);
        *slot = val;
    }

    if ((val & 0x3F000000U) == 0x01000000U) {
        auto** buckets = *reinterpret_cast<RoleNode_w393***>(g_data_142BB89D8);
        if (buckets) {
            uint64_t bcount = *reinterpret_cast<const uint64_t*>(g_data_142BB89D0);
            RoleNode_w393** end = buckets + bcount;
            RoleNode_w393** bp = buckets;
            RoleNode_w393* node = nullptr;
            while (bp < end) {
                if (*bp) {
                    node = *bp;
                    break;
                }
                ++bp;
            }
            uint32_t maskId = *slot & 0x3FFFFFFFU;
            while (node) {
                if ((node->packedId & 0x3FFFFFFFU) == maskId) {
                    node->packedId = *slot;
                    break;
                }
                node = node->next;
                while (!node && ++bp < end) {
                    node = *bp;
                }
            }
        }
    }

    uint8_t pkt[0x50]{};
    reinterpret_cast<InitPktFn>(&sub_140A9AEE0)(pkt);
    uint64_t g0 = 0, g1 = 0;
    if (*reinterpret_cast<const uint32_t*>(g_data_1431AEE88) > 0) {
        const uint64_t* gp = *reinterpret_cast<const uint64_t* const*>(g_data_1431AEE90);
        g0 = gp[0];
        g1 = gp[1];
    }
    *reinterpret_cast<uint64_t*>(pkt + 0x20) = g0;
    *reinterpret_cast<uint64_t*>(pkt + 0x28) = g1;
    *reinterpret_cast<uint32_t*>(pkt + 0x3C) = slotIdx;
    *reinterpret_cast<uint32_t*>(pkt + 0x40) = *slot;
    reinterpret_cast<SendPktFn>(&sub_1402BD910)(pkt);
    reinterpret_cast<RefreshFn>(&sub_141095590)();
}

// 0x1416F6B20 (46B) - UI_SetGuildBankMode
void UI_SetGuildBankMode_w393(int32_t mode) {
    using CallFn = void(__fastcall*)();
    if (mode) {
        reinterpret_cast<CallFn>(&sub_14109BEC0)();
    } else {
        reinterpret_cast<CallFn>(&sub_14109BED0)();
    }
    *reinterpret_cast<int32_t*>(g_data_1431AEE68) = mode;
}

} // namespace wow
