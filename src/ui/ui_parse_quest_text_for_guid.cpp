// 0x141636c70 (302B) - ui_parse_quest_text_for_guid  [real=0x141636c70]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiQuestTextGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiQuestTextCtx {
    void* unitObj;
    UiQuestTextGuid targetGuid;
    void* nameCacheEntry;
    uint64_t argA;
    uint32_t argB;
    uint32_t pad2C;
    uint64_t argC;
    uint32_t argD;
    uint32_t pad3C;
    uint64_t argE;
    uint32_t argF;
    uint32_t pad4C;
};

extern uint8_t g_uiQuestTextNameCache[];

void* sub_1404FF180(const char* src, int32_t ch);
void* sub_141484770(const UiQuestTextGuid* guid, uint32_t typeMask, const char* file, int32_t line);
void* sub_1409BC490(void* cache, const UiQuestTextGuid* guid, uint32_t zeroA, uint32_t zeroB);
void sub_1417F9390(
    UiQuestTextCtx* ctx,
    void* callback,
    char* outBuf,
    uint32_t outCap,
    const char* srcText,
    void* const* matchPosPtr,
    uint8_t marker,
    uint8_t extraFlag);
void sub_141636DA0(void*);
}

namespace {

constexpr const char kParserFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Common\\QuestTextParserWOW.cpp";

} // namespace

void ui_parse_quest_text_for_guid(
    const char* srcText,
    char* outBuf,
    uint32_t outCap,
    const void* guidPtr,
    uint64_t argA,
    uint32_t argB,
    uint64_t argC,
    uint32_t argD,
    uint64_t argE,
    uint32_t argF,
    uint8_t extraFlag) {
    const auto* guid = static_cast<const UiQuestTextGuid*>(guidPtr);
    outBuf[0] = '\0';

    void* const matchPos = sub_1404FF180(srcText, '$');
    void* const unitObj = sub_141484770(guid, 8u, kParserFile, 0x5bb);
    void* cacheEntry = nullptr;
    if (unitObj == nullptr && ((guid->hi >> 58) & 0xffu) == 2u) {
        cacheEntry = sub_1409BC490(g_uiQuestTextNameCache, guid, 0u, 0u);
    }

    UiQuestTextCtx ctx = {};
    ctx.unitObj = unitObj;
    ctx.targetGuid = *guid;
    ctx.nameCacheEntry = cacheEntry;
    ctx.argA = argA;
    ctx.argB = argB;
    ctx.argC = argC;
    ctx.argD = argD;
    ctx.argE = argE;
    ctx.argF = argF;

    sub_1417F9390(
        &ctx,
        reinterpret_cast<void*>(&sub_141636DA0),
        outBuf,
        outCap,
        srcText,
        &matchPos,
        '$',
        extraFlag);
}
