#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern const char* sub_14095E970(); // 0x14095E970
extern void sub_141947010(void*, void*); // 0x141947010
extern void* sub_141BB40C0(); // 0x141BB40C0
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
}

namespace wow {

struct StrNode_w395 {
    StrNode_w395* next;
    uint32_t      key;
    uint32_t      pad0C;
    const char*   str;
    uint64_t      len;
};

struct StrMap_w395 {
    uint64_t       bucketCount;
    StrNode_w395** buckets;
};

struct SsoArg_w395 {
    uint32_t id;
    uint32_t pad04;
    char*    ptr;
    uint64_t len;
    uint64_t cap;
    char     inlineBuf[16];
};

// 0x141945FE0 (438B) - UI_ResolveStringAndDispatch
void UI_ResolveStringAndDispatch_w395(void* ctx, const uint32_t* keyPtr) {
    using GetMapFn   = StrMap_w395*(__fastcall*)();
    using GetDefFn   = const char*(__fastcall*)();
    using ReserveFn  = void(__fastcall*)(char**, size_t);
    using MemMoveFn  = void(__fastcall*)(void*, const void*, size_t);
    using DispatchFn = void(__fastcall*)(void*, SsoArg_w395*);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    SsoArg_w395 arg{};
    arg.id = *keyPtr;
    arg.ptr = arg.inlineBuf;
    arg.len = 0;
    arg.cap = 0x800000000000000FULL;
    arg.inlineBuf[0] = '\0';

    StrMap_w395* map = reinterpret_cast<GetMapFn>(&sub_141BB40C0)();
    StrNode_w395* found = nullptr;
    if (map->buckets) {
        uint32_t k = *keyPtr;
        uint64_t h = static_cast<uint64_t>(k) * 0xFF51AFD7ED558CCDULL;
        h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
        h = h ^ (h >> 33);
        StrNode_w395* cur = map->buckets[h & (map->bucketCount - 1)];
        while (cur && cur->key != k) {
            cur = cur->next;
        }
        found = cur;
    }

    if (found) {
        const char* src = found->str;
        uint64_t slen = found->len;
        ptrdiff_t rel = src - arg.ptr;
        reinterpret_cast<ReserveFn>(&sub_1401FF710)(&arg.ptr, slen);
        if (slen > 0) {
            const char* copySrc = (static_cast<uint64_t>(rel) < arg.len) ? (arg.ptr + rel) : src;
            reinterpret_cast<MemMoveFn>(&w98e_memcpy_1404ff230)(arg.ptr, copySrc, slen);
        }
        arg.ptr[slen] = '\0';
        arg.len = slen;
    } else {
        const char* def = reinterpret_cast<GetDefFn>(&sub_14095E970)();
        size_t slen = 0;
        while (def[slen]) {
            ++slen;
        }
        ptrdiff_t rel = def - arg.ptr;
        reinterpret_cast<ReserveFn>(&sub_1401FF710)(&arg.ptr, slen);
        if (slen > 0) {
            const char* copySrc = (static_cast<uint64_t>(rel) < arg.len) ? (arg.ptr + rel) : def;
            reinterpret_cast<MemMoveFn>(&w98e_memcpy_1404ff230)(arg.ptr, copySrc, slen);
        }
        arg.ptr[slen] = '\0';
        arg.len = slen;
    }

    reinterpret_cast<DispatchFn>(&sub_141947010)(ctx, &arg);
    if (static_cast<int64_t>(arg.cap) >= 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            arg.ptr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
    }
}

} // namespace wow
