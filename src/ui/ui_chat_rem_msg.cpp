#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int32_t* sub_14027EC40(void*, void*); // 0x14027EC40
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern int sub_140590130(void*, int); // 0x140590130
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t g_data_1427F7B70[]; // 0x1427F7B70
extern uint8_t g_data_1427F8600[]; // 0x1427F8600
extern uint8_t g_data_142BB6220[]; // 0x142BB6220
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_1431A47E0[]; // 0x1431A47E0
}

namespace wow {

struct SsoStr_w380 {
    char*    ptr;
    uint64_t len;
    uint64_t cap;
    char     inlineBuf[16];
};

// 0x1415F9D00 (476B) - Script_RemoveChatWindowMessages
int32_t Script_RemoveChatWindowMessages_w380(void* L) {
    using IsNumFn    = int32_t(__fastcall*)(void*, int32_t);
    using IsStrFn    = int32_t(__fastcall*)(void*, int32_t);
    using ErrorFn    = void(__fastcall*)(void*, const char*);
    using ToNumFn    = double(__fastcall*)(void*, int32_t);
    using ToLStrFn   = const char*(__fastcall*)(void*, int32_t, size_t*);
    using StrICmpFn  = int32_t(__fastcall*)(const char*, const char*);
    using ReserveFn  = void(__fastcall*)(SsoStr_w380*, size_t);
    using MemMoveFn  = void(__fastcall*)(void*, const void*, size_t);
    using GetCntFn   = int32_t*(__fastcall*)(void*, SsoStr_w380*);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    if (!reinterpret_cast<IsNumFn>(&sub_140590100)(L, 1) ||
        !reinterpret_cast<IsStrFn>(&sub_140590130)(L, 2)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_1427F8600));
        return 0;
    }

    uint32_t winIdx = static_cast<uint32_t>(reinterpret_cast<ToNumFn>(&sub_1405915C0)(L, 1)) - 1;
    if (winIdx >= 0xA) {
        return 0;
    }
    const char* group = reinterpret_cast<ToLStrFn>(&sub_140591520)(L, 2, nullptr);
    const uint8_t* table = reinterpret_cast<const uint8_t*>(g_data_1427F7B70);
    uint32_t gIdx = 0;
    bool found = false;
    for (; gIdx < 0x33; ++gIdx) {
        const char* name = *reinterpret_cast<const char* const*>(table + gIdx * 0x10);
        if (reinterpret_cast<StrICmpFn>(&sub_14050F884)(group, name) == 0) {
            found = true;
            break;
        }
    }
    if (!found) {
        return 0;
    }

    uint8_t* cell = reinterpret_cast<uint8_t*>(g_data_1431A47E0) + winIdx * 0x128 + gIdx;
    if (*cell == 0) {
        return 0;
    }
    *cell = 0;

    size_t slen = 0;
    while (group[slen]) {
        ++slen;
    }
    SsoStr_w380 s{};
    s.ptr = s.inlineBuf;
    s.len = 0;
    s.cap = 0x800000000000000FULL;
    s.inlineBuf[0] = '\0';
    reinterpret_cast<ReserveFn>(&sub_1401FF710)(&s, slen);
    if (slen > 0) {
        reinterpret_cast<MemMoveFn>(&w98e_memcpy_1404ff230)(s.ptr, group, slen);
    }
    s.ptr[slen] = '\0';
    s.len = slen;

    int32_t* refCnt = reinterpret_cast<GetCntFn>(&sub_14027EC40)(
        reinterpret_cast<void*>(g_data_142BB6220), &s);
    --(*refCnt);
    if ((s.cap & 0x8000000000000000ULL) == 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            s.ptr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
    }
    return 0;
}

} // namespace wow
