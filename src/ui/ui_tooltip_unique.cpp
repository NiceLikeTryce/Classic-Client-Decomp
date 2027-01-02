#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t w98c_item_flag_1407e5090(void* r, uint32_t f); // 0x1407E5C90
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_140963940(const char*, char*, size_t, int32_t, int32_t, uint8_t); // 0x140963940
extern int sub_141245B24(uint16_t); // 0x141245B24
extern uint8_t sub_141328530(const void*); // 0x141328530
extern void sub_1417B4790(char*, const char*, int); // 0x1417B4790
extern void sub_141A0ABD0(void* frame, const char* text, uint32_t zero, const void* tag, uint8_t flag, float extra); // 0x141A0ABD0
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_142BC1740[]; // 0x142BC1740
extern uint8_t g_data_142CDB090[]; // 0x142CDB090
}

namespace wow {

struct ItemStatRec_w279 {
    uint8_t  pad00[0xC0];
    int32_t  maxCount;       // +0xC0
    uint8_t  padC4[0x36];
    uint16_t limitCategory;  // +0xFA
};
static_assert(offsetof(ItemStatRec_w279, maxCount) == 0xC0, "maxCount");
static_assert(offsetof(ItemStatRec_w279, limitCategory) == 0xFA, "limitCategory");

struct ItemCtx_w279 {
    uint8_t          pad00[0x30];
    ItemStatRec_w279* stat; // +0x30
};

struct TooltipReq_w279 {
    uint8_t  pad00[0x70];
    uint32_t itemId; // +0x70
    uint32_t flag74; // +0x74
};
static_assert(offsetof(TooltipReq_w279, itemId) == 0x70, "itemId");
static_assert(offsetof(TooltipReq_w279, flag74) == 0x74, "flag74");

// 0x141A0D7D0 (572B) - Tooltip_AddUniqueAndLimitLines
void Tooltip_AddUniqueAndLimitLines_w279(void* tip, const TooltipReq_w279* req, const ItemCtx_w279* item) {
    using HasFlagFn  = bool(__fastcall*)(const ItemStatRec_w279*, uint32_t);
    using GetLocFn   = void(__fastcall*)(const char*, char*, int, int, uint8_t);
    using FormatFn   = void(__fastcall*)(char*, const char*, int);
    using AddLineFn  = void(__fastcall*)(void*, const char*, int, void*, void*, uint8_t, float);
    using GetDb2Fn   = const int32_t*(__fastcall*)(void*, uint32_t, int, int*);
    using GetByteFn  = uint8_t(__fastcall*)(const void*);
    using GetLimitFn = int(__fastcall*)(uint16_t);
    using Format2Fn  = void(__fastcall*)(char*, const char*, const char*, int);

    if (req->flag74 != 0) {
        return;
    }

    void* white = reinterpret_cast<void*>(g_data_142BC1740);
    const auto getLoc  = reinterpret_cast<GetLocFn>(&sub_140963940);
    const auto addLine = reinterpret_cast<AddLineFn>(&sub_141A0ABD0);

    char lineBuf[0x1000]{};
    char fmtBuf[0x800]{};

    if (req->itemId != 0x1DD9Eu && req->itemId != 0x1DDACu) {
        if (reinterpret_cast<HasFlagFn>(&w98c_item_flag_1407e5090)(item->stat, 0x80000u)) {
            getLoc("ITEM_UNIQUE_EQUIPPABLE", lineBuf, 0x1000, -1, 0);
            addLine(tip, lineBuf, 0, white, white, 0, 0.0f);
        } else if (item->stat->maxCount > 0) {
            if (item->stat->maxCount == 1) {
                getLoc("ITEM_UNIQUE", lineBuf, 0x1000, -1, 0);
            } else {
                getLoc("ITEM_UNIQUE_MULTIPLE", fmtBuf, 0x800, -1, 0);
                reinterpret_cast<FormatFn>(&sub_1417B4790)(lineBuf, fmtBuf, item->stat->maxCount);
            }
            addLine(tip, lineBuf, 0, white, white, 0, 0.0f);
        }
    }

    uint16_t cat = item->stat->limitCategory;
    if (cat != 0) {
        int dummy = 0;
        const int32_t* rec = reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0)(
            reinterpret_cast<void*>(g_data_142CDB090), cat, 0, &dummy);
        if (rec) {
            uint8_t flags = reinterpret_cast<GetByteFn>(&sub_141328530)(rec + 1);
            const char* key = ((flags & 1u) != 0)
                ? "ITEM_LIMIT_CATEGORY_MULTIPLE"
                : "ITEM_LIMIT_CATEGORY";
            getLoc(key, fmtBuf, 0x800, -1, 0);
            int limitCount = reinterpret_cast<GetLimitFn>(&sub_141245B24)(item->stat->limitCategory);
            const char* catName = (*rec != 0)
                ? (reinterpret_cast<const char*>(rec) + *rec)
                : reinterpret_cast<const char*>(g_data_1425E2615);
            reinterpret_cast<Format2Fn>(&sub_1417B4790)(lineBuf, fmtBuf, catName, limitCount);
            addLine(tip, lineBuf, 0, white, white, 0, 0.0f);
        }
    }
}

} // namespace wow
