#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct TooltipString {
    char* data; // +0x00
    std::size_t len; // +0x08
    std::uint64_t capAndFlag; // +0x10
    char inlineBuf[0x10]; // +0x18
};

struct TooltipAttrVec {
    void* data; // +0x00
    std::size_t count; // +0x08
    std::size_t cap; // +0x10
};

struct TooltipResult {
    u8 flag; // +0x00
    u8 pad01[0x07];
    TooltipAttrVec attrs; // +0x08
    u32 value; // +0x20
    u32 pad24;
    TooltipString text; // +0x28
};

struct TooltipSrc {
    i32 nameOffset; // +0x00
    u8 payload[1]; // +0x04
};

extern "C" {
void data_str_reserve(TooltipString* s, std::size_t cap); // 0x1401feb10
void data_str_assign(TooltipString* s, const char* src, std::size_t len); // 0x140200320
void* data_attr_lookup_str(void* ctx, const i32* key); // 0x1417e2a60
const u32* data_attr_lookup_id(void* ctx, const i32* key); // 0x1417e2920
void data_attr_vec_push(TooltipAttrVec* vec, u32 id, const void* strA,
                        const void* strB, const void* strC); // 0x1417e5a60
void* data_attr_get_ctx(void* outBuf, void* src); // 0x1417e2680
u8 data_attr_get_flag(void* ctx, i32 key, bool flag); // 0x1417df650
u32 data_tooltip_get_val(const void* payload); // 0x1417e4370
extern const char g_tooltipEmptyStr[]; // 0x1425e1a18
}

} // namespace

// 0x1417E5290 (675B)
extern "C" TooltipResult* data_item_tooltip_attrs_build(void* /*unused*/, TooltipResult* out,
                                                        void* /*unused2*/, void* /*unused3*/,
                                                        const TooltipSrc* src, void* idCtx,
                                                        void* strCtx) {
    out->attrs.data = nullptr;
    out->attrs.count = 0;
    out->attrs.cap = 0;
    out->value = 0;

    TooltipString* text = &out->text;
    text->data = text->inlineBuf;
    text->len = 0;
    text->capAndFlag = 0x800000000000000fULL;
    text->inlineBuf[0] = '\0';
    data_str_reserve(text, 0);
    text->data[0] = '\0';
    text->len = 0;

    static const i32 kAttrKeys[4][4] = {
        {0x39, 0x38, 0x48, 0x37},
        {0x3c, 0x3b, 0x49, 0x3a},
        {0x3f, 0x3e, 0x4a, 0x3d},
        {0x43, 0x42, 0x4b, 0x41},
    };

    for (i32 i = 0; i < 4; ++i) {
        const void* s0 = data_attr_lookup_str(strCtx, &kAttrKeys[i][0]);
        const void* s1 = data_attr_lookup_str(strCtx, &kAttrKeys[i][1]);
        const void* s2 = data_attr_lookup_str(strCtx, &kAttrKeys[i][2]);
        const u32* id = data_attr_lookup_id(idCtx, &kAttrKeys[i][3]);
        data_attr_vec_push(&out->attrs, *id, s2, s1, s0);
    }

    u8 flagCtx[0x20]{};
    void* fctx = data_attr_get_ctx(flagCtx, idCtx);
    out->flag = data_attr_get_flag(fctx, 0x44, true);
    out->value = data_tooltip_get_val(src->payload);

    const char* name = (src->nameOffset != 0)
        ? (reinterpret_cast<const char*>(src) + src->nameOffset)
        : g_tooltipEmptyStr;
    const std::size_t nameLen = std::strlen(name);
    data_str_assign(text, name, nameLen);
    return out;
}

} // namespace data
} // namespace wow
