#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern const char* sub_140500A60(const char*, const char*); // 0x140500A60
extern void sub_140E8CC40(void*); // 0x140E8CC40
extern void sub_140E8CDD0(void*); // 0x140E8CDD0
extern void* sub_1413CF520(void*, void*, void*, void*, uint32_t, uint8_t); // 0x1413CF520
extern void sub_141A201B0(void*, const char*); // 0x141A201B0
extern uint8_t g_data_1413CFC20[]; // 0x1413CFC20
extern uint8_t g_data_1413CFC80[]; // 0x1413CFC80
extern uint8_t g_data_1427B4258[]; // 0x1427B4258
}

namespace wow {

// 0x1413CF820 (229B) - Unit_ResolveItemLinkA
void* Unit_ResolveItemLinkA_w388(
    void* ctx, const char* link, void* a3, void* a4, uint32_t a5) {
    using StrStrFn = const char*(__fastcall*)(const char*, const char*);
    using InitFn   = void(__fastcall*)(void*);
    using ParseFn  = void(__fastcall*)(void*, const char*);
    using DtorFn   = void(__fastcall*)(void*);
    using CallFn   = void*(__fastcall*)(void*, void*, void*, void*, uint32_t, uint8_t);

    if (!link || !link[0]) {
        return nullptr;
    }
    if (reinterpret_cast<StrStrFn>(&sub_140500A60)(
            link, reinterpret_cast<const char*>(g_data_1427B4258))) {
        uint8_t itemBuf[0x280]{};
        reinterpret_cast<InitFn>(&sub_140E8CC40)(itemBuf);
        reinterpret_cast<ParseFn>(&sub_141A201B0)(itemBuf, link);
        void* res = reinterpret_cast<CallFn>(&sub_1413CF520)(
            ctx, reinterpret_cast<void*>(g_data_1413CFC80), itemBuf, a3, a5, 1);
        reinterpret_cast<DtorFn>(&sub_140E8CDD0)(itemBuf);
        return res;
    }
    return reinterpret_cast<CallFn>(&sub_1413CF520)(
        ctx, reinterpret_cast<void*>(g_data_1413CFC20), const_cast<char*>(link), a3, a5, 1);
}

// 0x1413CF910 (223B) - Unit_ResolveItemLinkA_Out
void* Unit_ResolveItemLinkA_Out_w388(void* ctx, const char* link, uint32_t a3) {
    using StrStrFn = const char*(__fastcall*)(const char*, const char*);
    using InitFn   = void(__fastcall*)(void*);
    using ParseFn  = void(__fastcall*)(void*, const char*);
    using DtorFn   = void(__fastcall*)(void*);
    using CallFn   = void*(__fastcall*)(void*, void*, void*, void*, uint32_t, uint8_t);

    if (!link || !link[0]) {
        return nullptr;
    }
    uint64_t outVal = 0;
    uint8_t tmp[16]{};
    if (reinterpret_cast<StrStrFn>(&sub_140500A60)(
            link, reinterpret_cast<const char*>(g_data_1427B4258))) {
        uint8_t itemBuf[0x280]{};
        reinterpret_cast<InitFn>(&sub_140E8CC40)(itemBuf);
        reinterpret_cast<ParseFn>(&sub_141A201B0)(itemBuf, link);
        void* res = reinterpret_cast<CallFn>(&sub_1413CF520)(
            ctx, reinterpret_cast<void*>(g_data_1413CFC80), itemBuf, tmp, a3, 1);
        reinterpret_cast<DtorFn>(&sub_140E8CDD0)(itemBuf);
        return res;
    }
    return reinterpret_cast<CallFn>(&sub_1413CF520)(
        ctx, reinterpret_cast<void*>(g_data_1413CFC20), const_cast<char*>(link), tmp, a3, 1);
}

} // namespace wow
