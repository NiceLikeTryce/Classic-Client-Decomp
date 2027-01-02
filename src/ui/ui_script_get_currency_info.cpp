// 0x1417B03D0 (441B) - Script_GetCurrencyInfo  [real=0x1417B0FD0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int32_t sub_1405914A0(void* L, int32_t idx); // 0x1405914A0
extern void* sub_1406F4EC0(void*, const uint32_t*, const uint32_t*, const void*, void*, void*); // 0x1406F4EC0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern void sub_140590700(void*, uint64_t); // 0x140590700
extern void sub_140590810(void* L, const char* str); // 0x140590810
extern uint8_t sub_1417C38D0(uint32_t id); // 0x1417C38D0
extern int8_t sub_1417B6180(void* rec); // 0x1417B6180
extern uint8_t sub_140835010(void* rec, uint8_t mask); // 0x140835010
extern void sub_140590540(void* L, int32_t val); // 0x140590540
extern uint16_t sub_1417B6E70(void* rec); // 0x1417B6E70
extern int32_t sub_141651580(uint32_t id); // 0x141651580
extern int32_t sub_1416505B0(); // 0x1416505B0
extern void sub_1405907D0(void* L); // 0x1405907D0
extern void sub_1417C5220(); // 0x1417C5220

extern uint8_t g_uiCurrencyDb_142B8EC40[]; // 0x142B8EC40
extern uint8_t g_uiCurrencyNameDb_142D10040[]; // 0x142D10040
extern const char g_uiCurrencyUsage_142808E90[]; // 0x142808E90
extern const char g_uiCurrencyEmpty_1425E2640[]; // 0x1425E2640
}

namespace {

struct CurrencyEntry {
    uint8_t  pad00[0x20];
    uint32_t nameId;
};

struct CurrencyNameRec {
    int32_t nameOff;
    uint8_t subRec[0x20];
};

} // namespace

// 0x1417B03D0 (441B) - Script_GetCurrencyInfo
extern "C" int32_t Script_GetCurrencyInfo(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_uiCurrencyUsage_142808E90);
        return 0;
    }

    uint32_t currencyId = static_cast<uint32_t>(sub_1405914A0(L, 1));
    uint64_t keyBuf[2]{ 0, 0 };
    auto* entry = reinterpret_cast<CurrencyEntry*>(reinterpret_cast<void* (*)(void*, uint32_t*, void*, void*, void*, void*)>(&sub_1406F4EC0)(
        g_uiCurrencyDb_142B8EC40, &currencyId, keyBuf, reinterpret_cast<void*>(&sub_1417C5220), nullptr, nullptr));
    if (!entry) {
        return 0;
    }

    uint32_t found = 0;
    auto* rec = reinterpret_cast<CurrencyNameRec*>(w98b_db2_get_1408638b0(g_uiCurrencyNameDb_142D10040, entry->nameId, 0, &found));
    if (!rec) {
        return 0;
    }

    sub_140590700(L, static_cast<int32_t>(entry->nameId));
    const char* name = (rec->nameOff != 0) ? (reinterpret_cast<const char*>(rec) + rec->nameOff) : g_uiCurrencyEmpty_1425E2640;
    sub_140590810(L, name);

    if (!sub_1417C38D0(currencyId)) {
        return 2;
    }

    sub_140590700(L, sub_1417B6180(rec->subRec));
    if (sub_140835010(rec, 4u)) {
        sub_140590700(L, 3);
    } else {
        sub_140590700(L, sub_140835010(rec, 1u) ? 2 : 1);
    }

    sub_140590540(L, sub_140835010(rec, 2u));
    if (sub_1417B6180(rec->subRec) == 1) {
        int32_t idx = sub_141651580(sub_1417B6E70(rec->subRec));
        if (idx != sub_1416505B0()) {
            sub_140590700(L, idx + 1);
        } else {
            sub_1405907D0(L);
        }
    } else {
        sub_1405907D0(L);
    }
    sub_140590540(L, sub_140835010(rec, 0x40u) ? 0 : 1);
    return 7;
}
