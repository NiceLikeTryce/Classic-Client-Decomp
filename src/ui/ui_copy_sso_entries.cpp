#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140213C90(void*, void*); // 0x140213C90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void sub_140DE3AB0(void*, uint64_t); // 0x140DE3AB0
extern void* sub_141684960(void*, void*, void*); // 0x141684960
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
}

namespace wow {

struct SsoEntry30_w415 {
    char*    ptr;
    uint64_t len;
    uint64_t cap;
    char     inlineBuf[16];
    uint32_t tag;
    uint32_t pad2C;
};
static_assert(sizeof(SsoEntry30_w415) == 0x30, "SsoEntry30_w415");

struct EntryVec_w415 {
    SsoEntry30_w415* data;
    uint64_t         len;
    uint64_t         cap;
    uint8_t          inlineBuf[0x60];
};

// 0x1416847A0 (446B) - UI_CopyTwoSsoEntries
EntryVec_w415* UI_CopyTwoSsoEntries_w415(
    void* self, EntryVec_w415* out, void* a3, void* a4) {
    using GetSrcFn   = SsoEntry30_w415*(__fastcall*)(void*, void*, void*);
    using ReserveVecFn = void(__fastcall*)(EntryVec_w415*, uint64_t);
    using ReserveStrFn = void(__fastcall*)(void*, uint64_t);
    using MemMoveFn  = void(__fastcall*)(void*, const void*, size_t);
    using MoveAssnFn = void(__fastcall*)(SsoEntry30_w415*, SsoEntry30_w415*);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    SsoEntry30_w415* src = reinterpret_cast<GetSrcFn>(&sub_141684960)(self, a3, a4);
    out->data = reinterpret_cast<SsoEntry30_w415*>(out->inlineBuf);
    out->len = 0;
    out->cap = 0x8000000000000002ULL;

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kSsoInit = 0x800000000000000FULL;
    for (int i = 0; i < 2; ++i) {
        uint64_t cap = out->cap & kCapMask;
        if (out->len == cap) {
            reinterpret_cast<ReserveVecFn>(&sub_140DE3AB0)(out, cap + 1);
        }
        SsoEntry30_w415* dst = &out->data[out->len];
        if (dst) {
            dst->ptr = dst->inlineBuf;
            dst->len = 0;
            dst->cap = kSsoInit;
            reinterpret_cast<ReserveStrFn>(&sub_1401FF710)(dst, 0);
            dst->ptr[0] = '\0';
            dst->len = 0;
            dst->tag = 0;
        }
        ++out->len;

        SsoEntry30_w415 tmp{};
        tmp.ptr = tmp.inlineBuf;
        tmp.len = 0;
        tmp.cap = kSsoInit;
        tmp.inlineBuf[0] = '\0';
        uint64_t slen = src[i].len;
        reinterpret_cast<ReserveStrFn>(&sub_1401FF710)(&tmp, slen);
        if (slen > 0) {
            reinterpret_cast<MemMoveFn>(&w98e_memcpy_1404ff230)(tmp.ptr, src[i].ptr, slen);
        }
        tmp.ptr[slen] = '\0';
        tmp.len = slen;
        tmp.tag = src[i].tag;

        reinterpret_cast<MoveAssnFn>(&sub_140213C90)(dst, &tmp);
        dst->tag = tmp.tag;
        if ((tmp.cap & 0x8000000000000000ULL) == 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                tmp.ptr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
        }
    }
    return out;
}

} // namespace wow
