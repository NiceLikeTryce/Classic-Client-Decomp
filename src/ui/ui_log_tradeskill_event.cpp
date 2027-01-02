// 0x1416088e0 (328B) - ui_log_tradeskill_event  [real=0x1416088e0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiTradeSkillGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiTradeSkillCtx {
    uint8_t head[0x08];
    UiTradeSkillGuid ownerGuid;
};

struct UiTradeSkillQuery {
    void* vtbl;
    UiTradeSkillGuid ownerGuid;
};

extern void* g_uiTradeSkillQueryVtbl;
extern uint8_t g_uiTradeSkillMap[];

void sub_1407E4C60(void* itemRec);
void sub_1407E4E60(void* itemRec);
void sub_1409AAFC0(void* map, uint32_t itemId, const void* query, uint32_t zeroA, uint32_t zeroB);
const UiTradeSkillGuid* sub_141268770();
const char* sub_14070DE90(void* itemRec, uint32_t zeroFlag);
const char* sub_140962A00(const char* key, int32_t mode, uint32_t zeroA, uint32_t zeroB);
void sub_14020C390(char* dst, uint32_t maxLen, const char* fmt, ...);
const char* sub_141277680(const UiTradeSkillGuid* guid);
void sub_1416068E0(const char* text, uint32_t channelType, uint32_t zeroFlag);
}

void ui_log_tradeskill_event(
    const void* ctxPtr,
    const uint32_t* itemIdPtr,
    void* const* itemRecPtr,
    const uint32_t* resultPtr) {
    const auto* ctx = static_cast<const UiTradeSkillCtx*>(ctxPtr);
    void* const itemRec = *itemRecPtr;
    const uint32_t result = *resultPtr;

    if (itemRec != nullptr) {
        sub_1407E4C60(itemRec);
    }

    if (result == 2u) {
        UiTradeSkillQuery query = { g_uiTradeSkillQueryVtbl, ctx->ownerGuid };
        sub_1409AAFC0(g_uiTradeSkillMap, *itemIdPtr, &query, 0u, 0u);
    } else if (result == 0u) {
        const UiTradeSkillGuid* const selfGuid = sub_141268770();
        char msgBuf[0xbb8];
        if (selfGuid->lo == ctx->ownerGuid.lo && selfGuid->hi == ctx->ownerGuid.hi) {
            const char* const itemName = sub_14070DE90(itemRec, 0u);
            const char* const fmt = sub_140962A00("TRADESKILL_LOG_FIRSTPERSON", -1, 0u, 0u);
            sub_14020C390(msgBuf, sizeof(msgBuf), fmt, itemName);
        } else {
            const char* const itemName = sub_14070DE90(itemRec, 0u);
            const char* const playerName = sub_141277680(&ctx->ownerGuid);
            const char* const fmt = sub_140962A00("TRADESKILL_LOG_THIRDPERSON", -1, 0u, 0u);
            sub_14020C390(msgBuf, sizeof(msgBuf), fmt, playerName, itemName);
        }
        sub_1416068E0(msgBuf, 0x1eu, 0u);
    }

    if (itemRec != nullptr) {
        sub_1407E4E60(itemRec);
    }
}
