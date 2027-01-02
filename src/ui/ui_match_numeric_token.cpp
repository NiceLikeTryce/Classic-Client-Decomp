#include "wow/ui.h"

namespace {

struct TokenRange {
    const char* begin;
    const char* end;
};

struct TokenSliceList {
    uint32_t count;
    uint32_t pad04;
    const TokenRange* items;
};

struct TokenItemRef {
    uint8_t pad00[0x38];
    int32_t recordId;
};

} // namespace

// 0x142CC9790
extern uint8_t g_tokenDb_142CC9790[];

// 0x1416E10A0
extern "C" void* sub_1416E10A0(void* ctx);
// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x140711490
extern "C" int8_t sub_140711490(void* recField);

// 0x1418d7b20 (194B) - ui_match_numeric_token
extern "C" int32_t sub_1418D7B20(void* ctx, void* rawList) {
    auto* list = static_cast<const TokenSliceList*>(rawList);
    auto* item = static_cast<TokenItemRef*>(sub_1416E10A0(ctx));
    if (item == nullptr) {
        return 0;
    }
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_tokenDb_142CC9790, item->recordId, 0u, &handle);
    if (rec == nullptr) {
        return 0;
    }
    uint32_t count = list->count;
    while (count > 0) {
        --count;
        const TokenRange& tok = list->items[count];
        int32_t parsed = 0;
        for (const char* p = tok.begin; p < tok.end; ++p) {
            uint8_t digit = static_cast<uint8_t>(*p - '0');
            if (digit > 9u) {
                break;
            }
            parsed = parsed * 10 + static_cast<int32_t>(digit);
        }
        int32_t expected = static_cast<int32_t>(sub_140711490(rec + 0x0C)) + 1;
        if (parsed == expected) {
            return 1;
        }
    }
    return 0;
}
