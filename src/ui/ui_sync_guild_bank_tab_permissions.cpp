// 0x1416759C0 (427B) - UI_SyncGuildBankTabPermissions  [real=0x1416765C0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_140A54D70(void* pkt); // 0x140A54D70
extern void sub_1402BD910(void* pkt); // 0x1402BD910
extern void sub_140475290(void* it); // 0x140475290
extern void sub_142368AD0(void* endIt); // 0x142368AD0
extern uint8_t sub_1406D8860(void* it, void* endIt); // 0x1406D8860
extern void* sub_140228F80(void*); // 0x140228F80
extern void sub_1423688D0(void* it); // 0x1423688D0
extern void sub_1406EF440(void*, void*, const void*); // 0x1406EF440
extern void sub_141678180(const void* guid); // 0x141678180
extern int32_t sub_141672C90(void* rec, uint8_t idx); // 0x141672C90

extern uint8_t g_uiTabPermEntries_1431A6900[]; // 0x1431A6900
extern uint8_t g_uiTabPermDb_142BB7460[]; // 0x142BB7460
}

namespace {

struct TabPermEntry {
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t pad10;
    int32_t  values[8];
};

struct TabPermPacket {
    uint8_t  header[0x20];
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t  tabIdx;
    uint8_t  pad31[7];
};

} // namespace

// 0x1416759C0 (427B) - UI_SyncGuildBankTabPermissions
extern "C" void UI_SyncGuildBankTabPermissions(int8_t tabIdx, const uint64_t* guidPtr, int32_t fetchFlag) {
    auto* entry = reinterpret_cast<TabPermEntry*>(g_uiTabPermEntries_1431A6900 + static_cast<int64_t>(tabIdx) * 40);
    TabPermPacket pkt{};
    sub_140A54D70(&pkt);
    pkt.guidLo = guidPtr[0];
    pkt.guidHi = guidPtr[1];
    pkt.tabIdx = static_cast<uint8_t>(tabIdx);
    sub_1402BD910(&pkt);

    entry->guidLo = guidPtr[0];
    entry->guidHi = guidPtr[1];

    uint64_t it = 0;
    uint64_t endIt = 0;
    sub_140475290(&it);
    sub_142368AD0(&endIt);
    while (sub_1406D8860(&it, &endIt)) {
        int8_t slot = static_cast<int8_t>(*static_cast<uint8_t*>(sub_140228F80(&it)));
        entry->values[slot] = 0;
        sub_1423688D0(&it);
    }

    if (((guidPtr[1] >> 58) & 0xFF) == 0) {
        return;
    }

    uint8_t* rec = nullptr;
    sub_1406EF440(g_uiTabPermDb_142BB7460, reinterpret_cast<void**>(&rec), guidPtr);
    if (!rec) {
        return;
    }
    uint8_t* permRec = rec + 0x18;
    if (fetchFlag != 0 && tabIdx == 0) {
        sub_141678180(guidPtr);
    }

    sub_140475290(&it);
    sub_142368AD0(&endIt);
    while (sub_1406D8860(&it, &endIt)) {
        int8_t slot = static_cast<int8_t>(*static_cast<uint8_t*>(sub_140228F80(&it)));
        entry->values[slot] = sub_141672C90(permRec, static_cast<uint8_t>(slot));
        sub_1423688D0(&it);
    }
}
