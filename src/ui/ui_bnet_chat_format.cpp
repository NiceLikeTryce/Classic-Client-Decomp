#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_1406CDB60(const char*); // 0x1406CDB60
extern void sub_140D42760(uint8_t*, const uint8_t*); // 0x140D42760
extern void sub_140D432E0(uint8_t*); // 0x140D432E0
extern void sub_140D43A50(uint8_t*, const uint8_t*); // 0x140D43A50
extern uint8_t* sub_141921D20(void*, uint8_t*, void*, const uint8_t*, uint8_t); // 0x141921D20
extern const void* sub_141BC6DF0(const uint8_t*, uint8_t, uint32_t); // 0x141BC6DF0
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_1425E6230[]; // 0x1425E6230
}


namespace {

struct CvarInt {
    uint8_t pad00[0x5C];
    int32_t value;
};
static_assert(offsetof(CvarInt, value) == 0x5C, "CvarInt::value");

struct BnetOptString {
    uint8_t raw[0x1F0];
    uint8_t present;
    uint8_t pad1F1[0x07];
};
static_assert(offsetof(BnetOptString, present) == 0x1F0, "BnetOptString::present");
static_assert(sizeof(BnetOptString) == 0x1F8, "BnetOptString size");

struct BnetChatInput {
    uint64_t idLo;
    uint64_t idHi;
    uint8_t msgData[0x30];
    const uint8_t* entries;
    uint64_t entryCount;
    uint64_t pad50;
    uint8_t optData[0x30];
    uint8_t hasOptData;
    uint8_t pad89[0x07];
    uint8_t isSystem;
};
static_assert(offsetof(BnetChatInput, msgData) == 0x10, "BnetChatInput::msgData");
static_assert(offsetof(BnetChatInput, entries) == 0x40, "BnetChatInput::entries");
static_assert(offsetof(BnetChatInput, entryCount) == 0x48, "BnetChatInput::entryCount");
static_assert(offsetof(BnetChatInput, optData) == 0x58, "BnetChatInput::optData");
static_assert(offsetof(BnetChatInput, hasOptData) == 0x88, "BnetChatInput::hasOptData");
static_assert(offsetof(BnetChatInput, isSystem) == 0x90, "BnetChatInput::isSystem");

struct BnetChatView {
    uint64_t idLo;
    uint64_t idHi;
    const char* text;
    uint8_t f18;
    uint8_t pad19[0x03];
    uint32_t f1C;
    uint8_t pad20[0x28];
    uint8_t f48;
    uint8_t pad49[0x08];
    uint8_t f51;
    uint8_t f52;
    uint8_t pad53;
    uint8_t f54;
    uint8_t pad55[0x13];
    uint8_t f68;
    uint8_t pad69[0x0B];
    uint8_t f74;
    uint8_t pad75[0x2B];
    uint8_t fA0;
    uint8_t padA1[0x2F];
    uint8_t fD0;
    uint8_t padD1[0x0B];
    uint8_t fDC;
    uint8_t padDD[0x07];
    uint8_t fE4;
    uint8_t padE5[0x07];
    uint8_t fEC;
    uint8_t padED[0x2B];
    uint8_t f118;
    uint8_t pad119[0x0B];
    uint8_t f124;
    uint8_t pad125[0x07];
    uint8_t f12C;
    uint8_t pad12D[0x07];
    uint8_t f134;
    uint8_t pad135[0x2B];
    uint8_t f160;
    uint8_t pad161[0x0B];
    uint8_t f16C;
    uint8_t pad16D[0x07];
    uint8_t f174;
    uint8_t pad175[0x2B];
    uint8_t f1A0;
    uint8_t pad1A1[0x0B];
    uint8_t f1AC;
    uint8_t pad1AD[0x07];
    uint8_t f1B4;
    uint8_t pad1B5[0x07];
    uint8_t f1BC;
    uint8_t pad1BD[0x07];
    uint8_t f1C4;
    uint8_t pad1C5[0x2B];
    uint8_t f1F0;
    uint8_t pad1F1[0x0B];
    uint8_t f1FC;
    uint8_t pad1FD[0x04];
    uint8_t f201;
    uint8_t pad202[0x06];
    BnetOptString optStr;
    uint8_t flag400;
    uint8_t flag401;
};
static_assert(offsetof(BnetChatView, f201) == 0x201, "BnetChatView::f201");
static_assert(offsetof(BnetChatView, optStr) == 0x208, "BnetChatView::optStr");
static_assert(offsetof(BnetChatView, flag400) == 0x400, "BnetChatView::flag400");
static_assert(offsetof(BnetChatView, flag401) == 0x401, "BnetChatView::flag401");

}  // namespace

// 0x141922460 (685B) - BnetChat_BuildMessageView
extern "C" BnetChatView* __cdecl BnetChat_BuildMessageView(
    void* ctx,
    BnetChatView* out,
    void* target,
    const BnetChatInput* in) {
    using FormatMsgFn = uint8_t*(__cdecl*)(void*, uint8_t*, void*, const uint8_t*, uint8_t);
    using CopyStrFn = void(__cdecl*)(uint8_t*, const uint8_t*);
    using AssignStrFn = void(__cdecl*)(uint8_t*, const uint8_t*);
    using DestroyStrFn = void(__cdecl*)(uint8_t*);
    using FindCvarFn = CvarInt*(__cdecl*)(const char*);
    using GetEntryTextFn = const char* const*(__cdecl*)(const uint8_t*, uint8_t, uint32_t);

    const auto formatMsg = reinterpret_cast<FormatMsgFn>(&sub_141921D20);
    const auto copyStr = reinterpret_cast<CopyStrFn>(&sub_140D42760);
    const auto assignStr = reinterpret_cast<AssignStrFn>(&sub_140D43A50);
    const auto destroyStr = reinterpret_cast<DestroyStrFn>(&sub_140D432E0);
    const auto findCvar = reinterpret_cast<FindCvarFn>(&sub_1406CDB60);
    const auto getEntryText = reinterpret_cast<GetEntryTextFn>(&sub_141BC6DF0);
    const char* emptyStr = reinterpret_cast<const char*>(g_data_1425E2615);
    const char* profanityName = reinterpret_cast<const char*>(g_data_1425E6230);

    out->idLo = 0ULL;
    out->idHi = 0ULL;
    out->text = emptyStr;
    out->f48 = 0U;
    out->f51 = 0U;
    out->f52 = 0U;
    out->f18 = 0U;
    out->f1C = 0U;
    out->f54 = 0U;
    out->f68 = 0U;
    out->f74 = 0U;
    out->fA0 = 0U;
    out->fD0 = 0U;
    out->fDC = 0U;
    out->fE4 = 0U;
    out->fEC = 0U;
    out->f118 = 0U;
    out->f124 = 0U;
    out->f12C = 0U;
    out->f134 = 0U;
    out->f160 = 0U;
    out->f16C = 0U;
    out->f174 = 0U;
    out->f1A0 = 0U;
    out->f1AC = 0U;
    out->f1B4 = 0U;
    out->f1BC = 0U;
    out->f1C4 = 0U;
    out->f1F0 = 0U;
    out->f1FC = 0U;
    out->f201 = 0U;
    out->optStr.present = 0U;
    out->flag400 = 0U;
    out->flag401 = 0U;

    if (in->isSystem != 0U) {
        out->flag400 = 1U;
        if (in->hasOptData != 0U) {
            uint8_t formatted[0x1F8]{};
            uint8_t* src = formatMsg(ctx, formatted, target, in->optData, 1U);
            uint8_t tmp[0x1F0]{};
            copyStr(tmp, src);
            if (out->optStr.present == 0U) {
                copyStr(out->optStr.raw, tmp);
                out->optStr.present = 1U;
            } else {
                uint8_t swapBuf[0x1F0]{};
                copyStr(swapBuf, tmp);
                assignStr(tmp, out->optStr.raw);
                assignStr(out->optStr.raw, swapBuf);
                destroyStr(swapBuf);
            }
            destroyStr(tmp);
            destroyStr(formatted);
        }
    } else if (in->entryCount != 0ULL) {
        CvarInt* cvar = findCvar(profanityName);
        const uint8_t filterOn = (cvar != nullptr && cvar->value != 0) ? 1U : 0U;
        const uint8_t* lastEntry = in->entries + (in->entryCount - 1ULL) * 0xA8U;
        out->text = *getEntryText(lastEntry, filterOn, 0U);
        if (in->entryCount > 1ULL) {
            out->flag401 = 1U;
            uint8_t formatted[0x1F8]{};
            uint8_t* src = formatMsg(ctx, formatted, target, in->msgData, 1U);
            assignStr(&out->f18, src);
            destroyStr(formatted);
        }
    }

    out->idLo = in->idLo;
    out->idHi = in->idHi;
    return out;
}
