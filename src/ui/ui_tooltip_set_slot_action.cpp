// 0x1419F2E40 (578B) - Script_GameTooltip_SetSlotAction  [real=0x1419F3A40]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_141A17730(); // 0x141A17730
extern void* sub_140964320(const void* outErr, void* L, uint32_t typeTag, uint32_t argIdx, uint8_t flagA, uint8_t flagB); // 0x140964320
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_1407CF590(uint32_t id); // 0x1407CF590
extern uint32_t sub_1410AE140(void* rec, int64_t idx); // 0x1410AE140
extern int16_t sub_1410ADFB0(void* rec, int64_t idx); // 0x1410ADFB0
extern void sub_141A107C0(void* vec); // 0x141A107C0
extern void sub_1419FC510(void*, uint32_t, uint64_t*, uint64_t*); // 0x1419FC510
extern void sub_141A1E050(void* tooltip, void* slot); // 0x141A1E050
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern uint32_t g_ttSlotCount_1431C1FC0; // 0x1431C1FC0
extern uint32_t* g_ttSlotEntries_1431C2000; // 0x1431C2000
extern char g_ttSlotErrMsg_142825FA0[]; // 0x142825FA0
}

namespace {

struct SboVtbl {
    void (*destroy)(void* self, int32_t freeFlag);
};

struct SboSlot {
    uint64_t raw;
    uint8_t  buf[0x28];
};

static void FreeSbo(SboSlot& slot) {
    uint64_t r = slot.raw;
    if ((r & 1ULL) != 0) {
        auto* p = reinterpret_cast<void*>(r & ~1ULL);
        if (!p) {
            return;
        }
        auto* vtbl = *reinterpret_cast<SboVtbl* const*>(p);
        vtbl->destroy(p, 0);
        if ((slot.raw & 1ULL) != 0) {
            w98d_free_14020b190(reinterpret_cast<void*>(slot.raw & ~1ULL), nullptr, 0);
        }
    }
}

} // namespace

// 0x1419F2E40 (578B) - Script_GameTooltip_SetSlotAction
extern "C" int32_t Script_GameTooltip_SetSlotAction(void* L) {
    const char* err = nullptr;
    uint8_t* tooltip = static_cast<uint8_t*>(sub_140964320(&err, L, sub_141A17730(), 1, 0, 0));
    if (err) {
        sub_140592120(L, err);
        tooltip = nullptr;
    }

    if (!sub_140590100(L, 2) || !sub_140590100(L, 3)) {
        sub_140592120(L, g_ttSlotErrMsg_142825FA0);
        return 0;
    }

    uint32_t entryIdx = static_cast<uint32_t>(static_cast<int32_t>(sub_1405915C0(L, 2)) - 1);
    if (entryIdx >= g_ttSlotCount_1431C1FC0) {
        sub_140592120(L, g_ttSlotErrMsg_142825FA0);
        return 0;
    }
    uint32_t* entry = g_ttSlotEntries_1431C2000 + entryIdx * 5;
    if (!entry) {
        sub_140592120(L, g_ttSlotErrMsg_142825FA0);
        return 0;
    }

    int32_t targetRank = static_cast<int32_t>(sub_1405915C0(L, 3));
    void* rec = sub_1407CF590(*entry);
    if (!rec) {
        sub_140592120(L, g_ttSlotErrMsg_142825FA0);
        return 0;
    }

    int32_t matched = 0;
    int32_t foundSlot = -1;
    for (int32_t i = 0; i < 8; ++i) {
        if (sub_1410AE140(rec, i) != 0) {
            ++matched;
            if (matched == targetRank) {
                foundSlot = i;
                break;
            }
        }
    }
    if (foundSlot < 0) {
        sub_140592120(L, g_ttSlotErrMsg_142825FA0);
        return 0;
    }

    sub_141A107C0(tooltip + 0x608);
    *reinterpret_cast<int32_t*>(tooltip + 0x86C) = static_cast<int32_t>(sub_1410ADFB0(rec, foundSlot));
    uint64_t zeroGuid[2]{ 0, 0 };
    uint64_t ctxPair[2]{ *entry, 0x8800000000000000ULL };
    uint32_t spellId = sub_1410AE140(rec, foundSlot);
    SboSlot slot{};
    sub_1419FC510(&slot, spellId, ctxPair, zeroGuid);
    sub_141A1E050(tooltip, &slot);
    FreeSbo(slot);
    return 0;
}
