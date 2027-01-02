// 0x1417839F0 (554B) - UI_ApplyGuildEventSnapshot  [real=0x1417845F0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1402C7DE0(void* vec, uint32_t grow, void* callerHint); // 0x1402C7DE0
extern void sub_14178D520(void* vec, int32_t newCount); // 0x14178D520
extern void sub_1402BB9C0(uint64_t* outGuid); // 0x1402BB9C0
extern void w98b_ui_err_1415d8e00(uint32_t eventId, ...); // 0x1415D9A00
extern void sub_141549280(uint32_t msgId, uint32_t arg1, uint8_t flag, uint32_t arg2); // 0x141549280

extern uint32_t g_uiGuildStateA_1431B73A0; // 0x1431B73A0
extern uint32_t g_uiGuildStateB_1431B73A4; // 0x1431B73A4
extern uint32_t g_uiGuildIntCount_1431B73A8; // 0x1431B73A8
extern uint32_t* g_uiGuildIntData_1431B73B0; // 0x1431B73B0
extern uint64_t g_uiGuildMetaLo_1431B73C8; // 0x1431B73C8
extern uint32_t g_uiGuildMetaHi_1431B73D0; // 0x1431B73D0
extern uint8_t g_uiGuildMemberVec_1431B73D0[]; // 0x1431B73D0
extern uint8_t* g_uiGuildMemberData_1431B73D8; // 0x1431B73D8
}

namespace {

struct GuildMemberRaw {
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t  role;
    uint8_t  pad11[3];
    uint32_t flags;
    uint8_t  confirmed;
    uint8_t  pad19[7];
};

struct GuildMemberOut {
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t role;
    uint32_t flags;
    uint8_t  confirmed;
    uint8_t  pad19[7];
};

struct GuildSnapshot {
    uint8_t         pad00[0x20];
    uint8_t         stateA;
    uint8_t         stateB;
    uint8_t         notifyFlag;
    uint8_t         pad23[5];
    uint32_t*       intItems;
    uint32_t        intCount;
    uint8_t         pad34[0xC];
    uint64_t        metaLo;
    uint32_t        metaHi;
    uint32_t        pad4C;
    GuildMemberRaw* members;
    int32_t         memberCount;
};

} // namespace

// 0x1417839F0 (554B) - UI_ApplyGuildEventSnapshot
extern "C" void UI_ApplyGuildEventSnapshot(uint8_t* snapPtr) {
    auto* snap = reinterpret_cast<GuildSnapshot*>(snapPtr);
    g_uiGuildStateA_1431B73A0 = snap->stateA;
    g_uiGuildStateB_1431B73A4 = snap->stateB;

    if (snap->intCount > g_uiGuildIntCount_1431B73A8) {
        sub_1402C7DE0(&g_uiGuildIntCount_1431B73A8, snap->intCount - g_uiGuildIntCount_1431B73A8, nullptr);
        g_uiGuildIntCount_1431B73A8 = snap->intCount;
    }
    for (int32_t i = 0; i < static_cast<int32_t>(snap->intCount); ++i) {
        g_uiGuildIntData_1431B73B0[i] = snap->intItems[i];
    }

    g_uiGuildMetaLo_1431B73C8 = snap->metaLo;
    g_uiGuildMetaHi_1431B73D0 = snap->metaHi;
    sub_14178D520(g_uiGuildMemberVec_1431B73D0, snap->memberCount);

    uint64_t localGuid[2]{ 0, 0 };
    sub_1402BB9C0(localGuid);
    int32_t localIdx = 0;
    auto* dst = reinterpret_cast<GuildMemberOut*>(g_uiGuildMemberData_1431B73D8);
    for (int32_t i = 0; i < snap->memberCount; ++i) {
        const GuildMemberRaw& src = snap->members[i];
        dst[i].guidLo = src.guidLo;
        dst[i].guidHi = src.guidHi;
        dst[i].role = src.role;
        dst[i].flags = src.flags;
        dst[i].confirmed = src.confirmed;
        if (dst[i].guidLo == localGuid[0] && dst[i].guidHi == localGuid[1]) {
            localIdx = i;
        }
    }

    if (snap->notifyFlag != 0) {
        w98b_ui_err_1415d8e00(0x325u);
    }

    if (dst[localIdx].role == 0) {
        switch (g_uiGuildStateB_1431B73A4) {
            case 3:
                sub_141549280(0x43BDu, 0, 1, 0);
                w98b_ui_err_1415d8e00(0x30Au);
                break;
            case 4:
                sub_141549280(0x43BDu, 0, 1, 0);
                w98b_ui_err_1415d8e00(0x30Bu);
                break;
            case 5:
                sub_141549280(0x43BDu, 0, 1, 0);
                w98b_ui_err_1415d8e00(0x332u);
                break;
            case 6:
                sub_141549280(0x43BDu, 0, 1, 0);
                break;
            default:
                break;
        }
    }
}
