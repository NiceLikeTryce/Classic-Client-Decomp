// 0x141608780 (347B) - ui_log_feed_pet_event  [real=0x141608780]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiFeedPetGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiFeedPetCtx {
    uint8_t head[0x08];
    UiFeedPetGuid ownerGuid;
};

struct UiFeedPetQuery {
    void* vtbl;
    UiFeedPetGuid ownerGuid;
};

extern void* g_uiFeedPetQueryVtbl;
extern uint8_t g_uiFeedPetMap[];
extern uint8_t g_uiFeedPetNameCache[];

void sub_1407E4C60(void* itemRec);
void sub_1407E4E60(void* itemRec);
void sub_1409AAFC0(void* map, uint32_t itemId, const void* query, uint32_t zeroA, uint32_t zeroB);
const UiFeedPetGuid* sub_141268770();
const char* sub_14070DE90(void* itemRec, uint32_t zeroFlag);
const char* sub_140962A00(const char* key, int32_t mode, uint32_t zeroA, uint32_t zeroB);
void sub_14020C390(char* dst, uint32_t maxLen, const char* fmt, ...);
const uint8_t* sub_1409BC490(void* cache, const UiFeedPetGuid* guid, uint32_t zeroA, uint32_t zeroB);
void sub_1416068E0(const char* text, uint32_t channelType, uint32_t zeroFlag);
}

void ui_log_feed_pet_event(
    const void* ctxPtr,
    const uint32_t* itemIdPtr,
    void* const* itemRecPtr,
    const uint32_t* resultPtr) {
    const auto* ctx = static_cast<const UiFeedPetCtx*>(ctxPtr);
    void* const itemRec = *itemRecPtr;
    const uint32_t result = *resultPtr;

    if (itemRec != nullptr) {
        sub_1407E4C60(itemRec);
    }

    if (result == 2u) {
        UiFeedPetQuery query = { g_uiFeedPetQueryVtbl, ctx->ownerGuid };
        sub_1409AAFC0(g_uiFeedPetMap, *itemIdPtr, &query, 0u, 0u);
    } else if (result == 0u) {
        const UiFeedPetGuid* const selfGuid = sub_141268770();
        char msgBuf[0xbb8];
        if (selfGuid->lo == ctx->ownerGuid.lo && selfGuid->hi == ctx->ownerGuid.hi) {
            const char* const itemName = sub_14070DE90(itemRec, 0u);
            const char* const fmt = sub_140962A00("FEEDPET_LOG_FIRSTPERSON", -1, 0u, 0u);
            sub_14020C390(msgBuf, sizeof(msgBuf), fmt, itemName);
            sub_1416068E0(msgBuf, 0x1fu, 0u);
        } else {
            const uint8_t* const cacheEntry = sub_1409BC490(g_uiFeedPetNameCache, &ctx->ownerGuid, 0u, 0u);
            if (cacheEntry != nullptr) {
                const char* const itemName = sub_14070DE90(itemRec, 0u);
                const char* const fmt = sub_140962A00("FEEDPET_LOG_THIRDPERSON", -1, 0u, 0u);
                sub_14020C390(msgBuf, sizeof(msgBuf), fmt, reinterpret_cast<const char*>(cacheEntry + 1), itemName);
                sub_1416068E0(msgBuf, 0x1fu, 0u);
            }
        }
    }

    if (itemRec != nullptr) {
        sub_1407E4E60(itemRec);
    }
}
