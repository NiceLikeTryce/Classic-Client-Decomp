#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1402BD910(void*); // 0x1402BD910
extern void sub_140500610(void*, int, size_t); // 0x140500610
extern void sub_140A5BA50(void*); // 0x140A5BA50
extern uint8_t g_data_142BB74E4[]; // 0x142BB74E4
extern uint8_t g_data_142BB74E8[]; // 0x142BB74E8
extern uint8_t g_data_1431A6980[]; // 0x1431A6980
extern uint8_t g_data_1431A6A50[]; // 0x1431A6A50
extern uint8_t g_data_1431A6A58[]; // 0x1431A6A58
extern uint8_t g_data_1431A6A60[]; // 0x1431A6A60
extern uint8_t g_data_1431A6A70[]; // 0x1431A6A70
extern uint8_t g_data_1431A6A78[]; // 0x1431A6A78
extern uint8_t g_data_1431A6A80[]; // 0x1431A6A80
}

namespace wow {

// 0x14167A4F0 (511B) - Talent_RebuildAndSync
void Talent_RebuildAndSync_w334() {
    using MemsetFn  = void(__fastcall*)(void*, int, size_t);
    using InitPktFn = void(__fastcall*)(void*);
    using SendPktFn = void(__fastcall*)(void*);

    const auto memsetFn = reinterpret_cast<MemsetFn>(&sub_140500610);
    if (*reinterpret_cast<const uint32_t*>(g_data_1431A6A50) != 0) {
        uint32_t cnt = *reinterpret_cast<const uint32_t*>(g_data_1431A6A58);
        void* buf    = *reinterpret_cast<void**>(g_data_1431A6A60);
        memsetFn(buf, 0xFF, static_cast<size_t>(cnt) * 4u);
    }
    if (*reinterpret_cast<const uint32_t*>(g_data_1431A6A70) != 0) {
        uint32_t cnt = *reinterpret_cast<const uint32_t*>(g_data_1431A6A78);
        void* buf    = *reinterpret_cast<void**>(g_data_1431A6A80);
        memsetFn(buf, 0xFF, static_cast<size_t>(cnt) * 4u);
    }

    uint32_t hasBits   = *reinterpret_cast<const uint32_t*>(g_data_1431A6A70);
    const auto* bits   = *reinterpret_cast<const uint32_t* const*>(g_data_1431A6A80);
    uint32_t curActive = *reinterpret_cast<const uint32_t*>(g_data_142BB74E4);
    const auto* known  = reinterpret_cast<const uint32_t*>(g_data_142BB74E8);
    auto* slots        = reinterpret_cast<uint32_t*>(g_data_1431A6980);

    for (int32_t idx = 0; idx < 0x33; ++idx) {
        uint32_t val = static_cast<uint32_t>(idx + 1);
        if (hasBits != 0 && (bits[static_cast<uint32_t>(idx) >> 5] & (1u << (idx & 31))) != 0) {
            continue;
        }
        if (curActive == static_cast<uint32_t>(idx)) {
            continue;
        }
        bool found = false;
        if (curActive != 0x33u) {
            for (int32_t j = 0; j < 0x33; ++j) {
                if (known[j] == static_cast<uint32_t>(idx)) {
                    found = true;
                    break;
                }
            }
        }
        if (found) {
            continue;
        }
        for (int32_t s = 0; s < 0x33; ++s) {
            if (slots[s] == val) {
                break;
            }
            if (slots[s] == 0) {
                slots[s] = val;
                break;
            }
        }
    }

    uint8_t pkt[0x30]{};
    reinterpret_cast<InitPktFn>(&sub_140A5BA50)(pkt);
    *reinterpret_cast<uint32_t*>(pkt + 0x20) = 1u;
    reinterpret_cast<SendPktFn>(&sub_1402BD910)(pkt);
}

} // namespace wow
