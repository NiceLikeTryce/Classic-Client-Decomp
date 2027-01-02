// 0x1417FA940 (383B) - UI_FormatTooltipTokenString  [real=0x1417FB540]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_141638C30(uint32_t id, uint8_t flagA, uint8_t flagB); // 0x141638C30
extern uint8_t* sub_141636940(uint32_t id); // 0x141636940
extern const char* sub_1404FFD80(const char* s, int ch); // 0x1404FFD80
extern void sub_1417FC380(void* ctx, const char** tokenPtr); // 0x1417FC380
extern uint8_t sub_1417F9F90(
    void* ctx, void* handler, char* outBuf, uint32_t bufSize,
    const char* fmtStr, const char** tokenPtr, uint8_t sep, uint8_t flag); // 0x1417F9F90
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1417FAB40(); // 0x1417FAB40

extern const char g_uiTokenEmpty_1425E2640[]; // 0x1425E2640
extern const char g_uiTokenFreeTag_142C36000[]; // 0x142C36000
}

namespace {

struct TokenVec {
    uint32_t count;
    uint32_t pad04;
    void*    items;
    uint32_t cap;
    uint32_t pad14;
    uint32_t extra;
};

struct TokenCtx {
    uint32_t  id;
    uint32_t  pad04;
    uint64_t  argA;
    uint64_t  argB;
    uint64_t  argC;
    uint32_t  resolvedId;
    uint32_t  extraVal;
    uint8_t   flagA;
    uint8_t   flagB;
    uint8_t   flagC;
    uint8_t   pad2B;
    uint32_t  mode;
    uint32_t  oneVal;
    float     zeroF;
    uint32_t  zeroU;
    int32_t   negOne;
    uint8_t   zeroB;
    uint8_t   pad41[7];
    TokenVec* vecPtr;
    uint32_t  tailA;
    uint32_t  tailB;
};

} // namespace

// 0x1417FA940 (383B) - UI_FormatTooltipTokenString
extern "C" uint8_t UI_FormatTooltipTokenString(
    uint32_t id, char* outBuf, uint32_t bufSize, const char* fmtStr,
    uint8_t flagA, uint8_t flagB, uint32_t overrideVal, uint32_t extraVal,
    uint8_t flagC, uint64_t argA, uint64_t argC, uint32_t mode,
    uint32_t tailA, uint32_t tailB) {
    outBuf[0] = '\0';
    TokenCtx ctx{};
    TokenVec vec{};
    ctx.id = id;
    ctx.resolvedId = (overrideVal != 0) ? overrideVal : sub_141638C30(id, flagA, flagB);
    ctx.extraVal = extraVal;
    ctx.flagC = flagC;
    ctx.mode = mode;
    ctx.tailA = tailA;
    ctx.tailB = tailB;
    ctx.argA = argA;
    ctx.argC = argC;
    ctx.vecPtr = &vec;
    ctx.zeroF = 0.0f;
    ctx.argB = 0;
    ctx.zeroU = 0;
    ctx.negOne = -1;
    ctx.zeroB = 0;
    ctx.flagA = flagA;
    ctx.flagB = flagB;
    ctx.oneVal = 1u;

    uint8_t* rec = sub_141636940(id);
    if (rec) {
        int32_t off = *reinterpret_cast<const int32_t*>(rec);
        const char* str = (off != 0) ? (reinterpret_cast<const char*>(rec) + off) : g_uiTokenEmpty_1425E2640;
        const char* tok = sub_1404FFD80(str, '$');
        sub_1417FC380(&ctx, &tok);
    }

    const char* fmtTok = sub_1404FFD80(fmtStr, '$');
    uint8_t ok = sub_1417F9F90(&ctx, reinterpret_cast<void*>(&sub_1417FAB40), outBuf, bufSize, fmtStr, &fmtTok, '$', 0);
    if (vec.items) {
        w98d_free_14020b190(vec.items, g_uiTokenFreeTag_142C36000, -2);
    }
    return ok;
}
