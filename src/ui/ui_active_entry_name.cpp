#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const char* sub_141901A10(uint32_t); // 0x141901A10
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_1431F1650[]; // 0x1431F1650
}

namespace wow {

struct OptSsoStr {
    char*    ptr;
    uint64_t len;
    uint64_t cap;
    char     inlineBuf[16];
    uint8_t  has;
    uint8_t  pad29[7];
};
static_assert(offsetof(OptSsoStr, has) == 0x28, "has");

// 0x1418FFBA0 (431B) - UI_GetActiveEntryName
OptSsoStr* UI_GetActiveEntryName(OptSsoStr* out) {
    const uint8_t* state = *reinterpret_cast<const uint8_t* const*>(g_data_1431F1650);
    if (!state) {
        out->has = 0;
        return out;
    }
    const char* name = sub_141901A10(*reinterpret_cast<const uint32_t*>(state + 0x500));
    if (!name) {
        out->has = 0;
        return out;
    }

    size_t slen = 0;
    while (name[slen]) {
        ++slen;
    }

    constexpr uint64_t kSsoInit = 0x800000000000000FULL;
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    OptSsoStr tmp{};
    tmp.ptr = tmp.inlineBuf;
    tmp.len = 0;
    tmp.cap = kSsoInit;
    tmp.inlineBuf[0] = '\0';
    sub_1401FF710(&tmp, slen);
    if (slen > 0) {
        w98e_memcpy_1404ff230(tmp.ptr, name, slen);
    }
    tmp.ptr[slen] = '\0';
    tmp.len = slen;

    out->has = 1;
    if (static_cast<int64_t>(tmp.cap) >= 0) {
        out->ptr = tmp.ptr;
        out->len = 0;
        out->cap = tmp.cap & kCapMask;
        tmp.ptr = tmp.inlineBuf;
        tmp.len = 0;
        tmp.cap = kSsoInit;
        tmp.inlineBuf[0] = '\0';
    } else {
        out->ptr = out->inlineBuf;
        out->len = 0;
        out->cap = kSsoInit;
        out->inlineBuf[0] = '\0';
        sub_1401FF710(out, slen);
        if (slen > 0) {
            w98e_memcpy_1404ff230(out->ptr, tmp.ptr, slen);
        }
        out->ptr[slen] = '\0';
        out->len = 0;
    }

    if ((tmp.cap & 0x8000000000000000ULL) == 0) {
        w98d_free_14020b190(tmp.ptr, reinterpret_cast<const char*>(g_data_142BE55A0), -6);
    }
    return out;
}

} // namespace wow
