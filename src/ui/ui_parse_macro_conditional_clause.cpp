// 0x1418d8db0 (536B) - ui_parse_macro_conditional_clause  [real=0x1418d8db0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiMacroArgSlice {
    const char* begin;
    const char* end;
};

struct UiMacroCondition {
    int32_t condId;
    uint32_t pad04;
    uint64_t argCount;
    UiMacroArgSlice* args;
    uint8_t mid18[0x10];
    uint32_t negated;
};

extern const char* g_uiMacroCondNames[];
extern const char** g_uiMacroCondNamesEnd;

int32_t sub_1405290C0(const char* lhs, const char* rhs, size_t count);
void sub_1404FF230(void* dst, const void* src, size_t size);
void sub_1415D8E00(uint32_t errorId, const char* text);
void sub_1418D9630(void* vec, uint32_t count);
}

namespace {

static_assert(offsetof(UiMacroCondition, args) == 0x10, "args offset");
static_assert(offsetof(UiMacroCondition, negated) == 0x28, "negated offset");

inline bool slice_equals_cstr(const char* begin, const char* end, const char* lit) {
    const char* cur = begin;
    const char* p = lit;
    while (*p != '\0') {
        if (cur == end || *p != *cur) {
            return false;
        }
        ++p;
        ++cur;
    }
    return cur == end;
}

} // namespace

void ui_parse_macro_conditional_clause(void* outPtr, const char* begin, const char* end) {
    auto* out = static_cast<UiMacroCondition*>(outPtr);
    const char* cur = begin;

    if (end - cur > 2 && sub_1405290C0(cur, "no", 2u) == 0) {
        cur += 2;
        out->negated = 1u;
    } else {
        out->negated = 0u;
    }

    while (cur < end && *cur == ' ') {
        ++cur;
    }

    const char* colon = cur;
    while (colon < end && *colon != ':') {
        ++colon;
    }
    const char* nameEnd = colon;
    while (nameEnd > cur && nameEnd[-1] == ' ') {
        --nameEnd;
    }

    int32_t condId = 0;
    const char** table = g_uiMacroCondNames;
    while (table < g_uiMacroCondNamesEnd) {
        if (slice_equals_cstr(cur, nameEnd, *table)) {
            break;
        }
        ++condId;
        ++table;
    }
    out->condId = condId;

    if (condId == 0x2a) {
        char unknownBuf[0x400];
        size_t len = static_cast<size_t>(nameEnd - cur);
        if (len > 0x3ffu) {
            len = 0x3ffu;
        }
        sub_1404FF230(unknownBuf, cur, len);
        unknownBuf[len] = '\0';
        sub_1415D8E00(0x286u, unknownBuf);
        return;
    }

    if (colon + 1 >= end) {
        return;
    }

    uint32_t partCount = 1u;
    for (const char* scan = colon; scan < end; ++scan) {
        if (*scan == '/') {
            ++partCount;
        }
    }

    sub_1418D9630(&out->argCount, partCount);
    const char* pos = colon;
    for (uint32_t i = 0; i < partCount; ++i) {
        UiMacroArgSlice& slice = out->args[i];
        const char* start = pos + 1;
        while (start < end && *start == ' ') {
            ++start;
        }
        slice.begin = start;

        const char* finish = start;
        while (finish < end && *finish != '/') {
            ++finish;
        }
        pos = finish;
        while (finish > start && finish[-1] == ' ') {
            --finish;
        }
        slice.end = finish;
    }
}
