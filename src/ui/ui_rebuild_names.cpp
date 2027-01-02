#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_140200E10(void*, const char*, uint64_t); // 0x140200E10
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140214550(void*, uint64_t); // 0x140214550
extern void sub_14194DA20(void*, void*, int64_t, uint32_t); // 0x14194DA20
extern uint8_t g_data_142BC01F8[]; // 0x142BC01F8
extern uint8_t g_data_142BC0208[]; // 0x142BC0208
extern uint8_t g_data_142BC0210[]; // 0x142BC0210
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_1431F75C0[]; // 0x1431F75C0
extern uint8_t g_data_1431F75C8[]; // 0x1431F75C8
extern uint8_t g_data_1431F75D0[]; // 0x1431F75D0
}

namespace wow {

struct SsoStr40_w409 {
    char*    ptr;
    uint64_t len;
    int64_t  cap;
    char     inlineBuf[16];
};
static_assert(sizeof(SsoStr40_w409) == 0x28, "SsoStr40_w409");

// 0x141955F00 (449B) - UI_RebuildSortedNameList
void UI_RebuildSortedNameList_w409() {
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using ReserveFn  = void(__fastcall*)(void*, uint64_t);
    using CtorStrFn  = void(__fastcall*)(SsoStr40_w409*, const char*, uint64_t);
    using SortFn     = void(__fastcall*)(SsoStr40_w409*, SsoStr40_w409*, int64_t, uint32_t);

    auto** vecData = reinterpret_cast<SsoStr40_w409**>(g_data_1431F75C0);
    auto*  vecLen  = reinterpret_cast<uint64_t*>(g_data_1431F75C8);
    auto*  vecCap  = reinterpret_cast<uint64_t*>(g_data_1431F75D0);

    SsoStr40_w409* cur = *vecData;
    SsoStr40_w409* end = cur + *vecLen;
    const char* tag = reinterpret_cast<const char*>(g_data_142BE55A0);
    while (cur != end) {
        if (cur->cap >= 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(cur->ptr, tag, -6, 0);
        }
        ++cur;
    }

    *vecLen = 0;
    uint64_t est = *reinterpret_cast<const uint32_t*>(g_data_142BC0210) >> 2;
    reinterpret_cast<ReserveFn>(&sub_140214550)(vecData, est);

    int32_t linkOff = *reinterpret_cast<const int32_t*>(g_data_142BC01F8);
    uint8_t* node = *reinterpret_cast<uint8_t**>(g_data_142BC0208);
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    while (node && (reinterpret_cast<uintptr_t>(node) & 1) == 0) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
        if (node[0x4E] != 0 || *reinterpret_cast<const uint32_t*>(node + 0x44) != 0) {
            const char* name = *reinterpret_cast<const char* const*>(node + 0x30);
            uint64_t cap = *vecCap & kCapMask;
            if (*vecLen == cap) {
                reinterpret_cast<ReserveFn>(&sub_140214550)(vecData, cap + 1);
            }
            SsoStr40_w409* dst = &(*vecData)[*vecLen];
            if (dst) {
                uint64_t nlen = 0;
                while (name[nlen]) {
                    ++nlen;
                }
                reinterpret_cast<CtorStrFn>(&sub_140200E10)(dst, name, nlen);
            }
            ++(*vecLen);
        }
        node = next;
    }

    SsoStr40_w409* first = *vecData;
    SsoStr40_w409* last = first + *vecLen;
    reinterpret_cast<SortFn>(&sub_14194DA20)(first, last, last - first, 0);
}

} // namespace wow
