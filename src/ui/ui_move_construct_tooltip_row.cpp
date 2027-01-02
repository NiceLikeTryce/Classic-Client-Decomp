#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_140200210(void* dstStr, const char* src, uint64_t len); // 0x140200210
extern void sub_1418F45A0(void* dstVec, const void* srcVec); // 0x1418f45a0
}

namespace {
struct UITooltipRow {
    uint32_t id;             // +0x00
    uint32_t pad04;          // +0x04
    uint64_t flags;          // +0x08
    char* textPtr;           // +0x10
    uint64_t textLen;        // +0x18
    uint64_t textCap;        // +0x20
    uint8_t inlineBuf[0x10]; // +0x28
    uint64_t vec[3];         // +0x38
};
static_assert(sizeof(UITooltipRow) == 0x50, "UITooltipRow size");
}

// 0x1418f36c0 (183B) - ui_move_construct_tooltip_row
extern "C" uint8_t* sub_1418F36C0(uint8_t* outRaw, uint8_t* srcRaw) {
    auto* out = reinterpret_cast<UITooltipRow*>(outRaw);
    auto* src = reinterpret_cast<UITooltipRow*>(srcRaw);
    out->id = src->id;
    out->flags = src->flags;

    const int64_t cap = static_cast<int64_t>(src->textCap);
    if (cap >= 0) {
        out->textPtr = src->textPtr;
        out->textCap &= 0x7fffffffffffffffULL;
        out->textLen = src->textLen;
        out->textCap = static_cast<uint64_t>(cap) & 0x7fffffffffffffffULL;

        src->textPtr = reinterpret_cast<char*>(src->inlineBuf);
        src->textCap = 0x800000000000000fULL;
        src->textLen = 0u;
        src->inlineBuf[0] = 0u;
    } else {
        sub_140200210(&out->textPtr, src->textPtr, src->textLen);
    }

    out->vec[0] = 0u;
    out->vec[1] = 0u;
    out->vec[2] = 0u;
    sub_1418F45A0(out->vec, src->vec);
    return outRaw;
}
