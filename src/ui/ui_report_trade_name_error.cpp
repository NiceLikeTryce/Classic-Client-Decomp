#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_1415DCCC0(char* out, size_t cap, const char* src, uint32_t realmId, uint32_t flag); // 0x1415dccc0
extern void sub_1415D8E00(uint32_t errorCode); // 0x1415d8e00
extern void sub_14109A2E0(uint32_t mode); // 0x14109a2e0
extern uint32_t g_uiChannelPending_1431F1A04; // 0x1431f1a04
}

namespace {
struct UITradeNameErrMsg {
    uint8_t pad00[0x20];
    uint8_t altFlag;        // +0x20
    uint8_t pad21[7];
    uint64_t guidLo;        // +0x28
    uint64_t guidHi;        // +0x30
    char nameA[0x34];       // +0x38
    uint32_t realmA;        // +0x6c
    uint8_t pad70[0x10];    // +0x70
    char nameB[0x34];       // +0x80
    uint32_t realmB;        // +0xb4
};
}

// 0x14190fd50 (192B) - ui_report_trade_or_guild_name_error
extern "C" void sub_14190FD50(const uint8_t* msgRaw) {
    const auto* msg = reinterpret_cast<const UITradeNameErrMsg*>(msgRaw);
    char nameA[0x132];
    char nameB[0x132];
    if (msg->guidLo == 0u && msg->guidHi == 0u) {
        nameA[0] = '\0';
    } else {
        sub_1415DCCC0(nameA, sizeof(nameA), msg->nameA, msg->realmA, 0u);
    }
    sub_1415DCCC0(nameB, sizeof(nameB), msg->nameB, msg->realmB, 0u);

    using ErrFn = void (*)(uint32_t, const char*, const char*);
    auto report = reinterpret_cast<ErrFn>(&sub_1415D8E00);
    if (nameA[0] == '\0') {
        report(0x77u, nameB, nullptr);
    } else {
        const uint32_t code = (msg->altFlag != 0u) ? 0x369u : 0x81u;
        report(code, nameA, nameB);
    }
    g_uiChannelPending_1431F1A04 = 0u;
    sub_14109A2E0(1u);
}
