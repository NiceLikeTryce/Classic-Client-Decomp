#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t sub_14070B8A0(const void*); // 0x14070B8A0
extern uint8_t sub_14070BFD0(const void*); // 0x14070BFD0
extern uint8_t* sub_1407911C0(int32_t, int32_t); // 0x1407911C0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern bool sub_14086A700(void*, uint32_t); // 0x14086A700
extern uint32_t sub_14124660C(uint32_t); // 0x14124660C
extern uint8_t sub_1419FD370(const void*); // 0x1419FD370
extern uint8_t sub_1419FD580(const void*); // 0x1419FD580
extern uint8_t g_data_142CC9FB0[]; // 0x142CC9FB0
extern uint8_t g_data_142CE8F60[]; // 0x142CE8F60
}

namespace wow {

struct ItemQuery_w403 {
    uint8_t  pad00[0x28];
    void*    itemRec;
    uint8_t* extra30;
    uint8_t  pad38[0x10];
    uint8_t* unit;
};
static_assert(offsetof(ItemQuery_w403, itemRec) == 0x28, "itemRec");
static_assert(offsetof(ItemQuery_w403, extra30) == 0x30, "extra30");
static_assert(offsetof(ItemQuery_w403, unit) == 0x48, "unit");

// 0x141A0FF90 (460B) - UI_Item_CheckUsableReason
const char* UI_Item_CheckUsableReason_w403(
    void*, const ItemQuery_w403* q, const uint8_t* req, uint8_t* outFlagA, uint8_t* outFlagB) {
    using ReadU8Fn   = uint8_t(__fastcall*)(const void*);
    using MaskFn     = uint32_t(__fastcall*)(uint32_t);
    using CheckIdFn  = bool(__fastcall*)(void*, uint32_t);
    using GetDbRecFn = uint8_t*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using FindStrFn  = const int32_t*(__fastcall*)(uint32_t, uint32_t);

    uint8_t cls = reinterpret_cast<ReadU8Fn>(&sub_14070BFD0)(q->itemRec);
    uint32_t mask = reinterpret_cast<MaskFn>(&sub_14124660C)(cls);
    if (!mask) {
        return nullptr;
    }
    uint8_t sub = reinterpret_cast<ReadU8Fn>(&sub_14070B8A0)(q->itemRec);
    if (mask & (1U << sub)) {
        return nullptr;
    }

    uint8_t c = reinterpret_cast<ReadU8Fn>(&sub_14070BFD0)(q->itemRec);
    if (c == 2) {
        uint8_t r1 = reinterpret_cast<ReadU8Fn>(&sub_1419FD370)(req + 8);
        if (r1 != 0xFF) {
            if (mask & (1U << r1)) {
                *outFlagA = 1;
                return nullptr;
            }
        }
        uint8_t r2 = reinterpret_cast<ReadU8Fn>(&sub_1419FD580)(req + 8);
        if (r2 != 0xFF && (mask & (1U << r2))) {
            *outFlagA = 1;
            return nullptr;
        }
        *outFlagB = 1;
        return nullptr;
    }

    if (c == 4) {
        uint8_t s = reinterpret_cast<ReadU8Fn>(&sub_14070B8A0)(q->itemRec);
        if (s == 4 || (s == 3 && reinterpret_cast<CheckIdFn>(&sub_14086A700)(
                reinterpret_cast<void*>(g_data_142CE8F60),
                *reinterpret_cast<const uint16_t*>(q->extra30 + 0x142)))) {
            uint8_t* uData = *reinterpret_cast<uint8_t**>(q->unit + 0x188);
            uint64_t dummy = 0;
            uint8_t* classRec = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(
                reinterpret_cast<void*>(g_data_142CC9FB0), uData[0xB5], 0, &dummy);
            if (classRec) {
                uint8_t s2 = reinterpret_cast<ReadU8Fn>(&sub_14070B8A0)(q->itemRec);
                uint32_t errIdx = 0;
                bool matched = false;
                if (s2 == 4 && (classRec[0x30] & 0x20)) {
                    errIdx = ((mask & 8) | 0x10) >> 3;
                    matched = true;
                } else if (s2 == 3 && (classRec[0x30] & 0x10) && (mask & 4)) {
                    errIdx = 2;
                    matched = true;
                }
                if (matched) {
                    const int32_t* p = reinterpret_cast<FindStrFn>(&sub_1407911C0)(4, errIdx);
                    if (p && *p != 0) {
                        const char* str = reinterpret_cast<const char*>(p) + *p;
                        if (*str != '\0') {
                            return str;
                        }
                    }
                    return nullptr;
                }
            }
        }
    }

    *outFlagB = 1;
    return nullptr;
}

} // namespace wow
