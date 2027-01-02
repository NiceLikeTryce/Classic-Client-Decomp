// 0x141939A00 (364B) - UiSanitizeClubNameInPlace
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern uint8_t sub_141BB3C30(const void* inStr, void* outStr); // 0x141BB3C30
extern char g_strFreeTag_142BE55A0[]; // 0x142BE55A0
}

namespace {

struct SsoStr {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[0x10];
};
static_assert(sizeof(SsoStr) == 0x28, "SsoStr");

} // namespace

// 0x141939A00 (364B) - UiSanitizeClubNameInPlace
extern "C" uint8_t UiSanitizeClubNameInPlace(char* buf, uint64_t cap) {
    if (*buf == '\0') {
        return 0;
    }
    SsoStr out{};
    out.ptr = out.inlineBuf;
    out.len = 0;
    out.cap = 0x800000000000000FULL;
    out.inlineBuf[0] = 0;

    uint64_t len = 0;
    while (buf[len] != '\0') {
        ++len;
    }
    SsoStr in{};
    in.ptr = in.inlineBuf;
    in.len = 0;
    in.cap = 0x800000000000000FULL;
    in.inlineBuf[0] = 0;
    sub_1401FF710(&in, len);
    if (len != 0) {
        w98e_memcpy_1404ff230(in.ptr, buf, len);
    }
    in.ptr[len] = 0;
    in.len = len;

    uint8_t ok = sub_141BB3C30(&in, &out);
    if ((in.cap & 0x8000000000000000ULL) == 0) {
        w98d_free_14020b190(in.ptr, g_strFreeTag_142BE55A0, -6);
    }
    if (ok) {
        if (cap > 0) {
            uint64_t rem = cap - 1;
            const char* src = out.ptr;
            char* dst = buf;
            while (rem > 0) {
                char c = *src++;
                *dst++ = c;
                if (c == '\0') {
                    break;
                }
                --rem;
            }
            if (rem == 0) {
                *dst = '\0';
            }
        }
    }
    if ((out.cap & 0x8000000000000000ULL) == 0) {
        w98d_free_14020b190(out.ptr, g_strFreeTag_142BE55A0, -6);
    }
    return ok ? 1 : 0;
}
