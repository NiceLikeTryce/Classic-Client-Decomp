// 0x1416306A0 (348B) - UiParseFormatTokens
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14027DD60(void* dst, const void* src); // 0x14027DD60
extern const char* sub_1404FFD80(const char* s, int ch); // 0x1404FFD80
extern void sub_1416391B0(void* vec, uint64_t newCap); // 0x1416391B0
extern char g_fmtTokenTag_142BE55A0[]; // 0x142BE55A0
}

namespace {

struct FmtToken {
    uint32_t kind;
    uint32_t pad04;
    uint8_t text[0x28];
    uint32_t extra;
    uint32_t pad34;
};
static_assert(sizeof(FmtToken) == 0x38, "FmtToken");

struct FmtTokenVec {
    FmtToken* data;
    uint64_t size;
    uint64_t cap;
};
static_assert(sizeof(FmtTokenVec) == 0x18, "FmtTokenVec");

using ParseTokenFn = FmtToken* (*)(FmtToken* out, const char** cursor);

} // namespace

// 0x1416306A0 (348B) - UiParseFormatTokens
extern "C" FmtTokenVec* UiParseFormatTokens(FmtTokenVec* out, const char* fmt, ParseTokenFn fn) {
    const char* cur = sub_1404FFD80(fmt, '%');
    out->data = nullptr;
    out->size = 0;
    out->cap = 0;
    while (cur && *cur != '\0') {
        ++cur;
        if (*cur == '\0') {
            break;
        }
        FmtToken tmp{};
        FmtToken* parsed = fn(&tmp, &cur);
        uint64_t cap = out->cap & 0x7FFFFFFFFFFFFFFFULL;
        if (out->size == cap) {
            sub_1416391B0(out, cap + 1);
        }
        FmtToken* slot = out->data + out->size;
        if (slot) {
            slot->kind = parsed->kind;
            sub_14027DD60(&slot->text, &parsed->text);
            slot->extra = parsed->extra;
            ++out->size;
        }
        if ((*reinterpret_cast<const uint64_t*>(tmp.text + 0x10) & 0x8000000000000000ULL) == 0) {
            w98d_free_14020b190(*reinterpret_cast<void**>(tmp.text), g_fmtTokenTag_142BE55A0, -6);
        }
        cur = sub_1404FFD80(cur, '%');
    }
    return out;
}
