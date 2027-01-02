#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF710(void* vec, uint64_t cap); // 0x1401FF710
extern void sub_1402010E0(const char*, char*, size_t); // 0x1402010E0
extern uint64_t sub_14020B650(); // 0x14020B650
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern const char* sub_140500A60(const char*, const char*); // 0x140500A60
extern const char* sub_1405AC4E0(uint64_t); // 0x1405AC4E0
extern void sub_1411CA7F0(const char* msg, uint32_t a, uint32_t b); // 0x1411CA7F0
extern bool sub_1411CAC00(const char*); // 0x1411CAC00
extern void sub_1411CB310(const char*, const char*, void*, void*, uint8_t); // 0x1411CB310
extern void sub_141953F20(); // 0x141953F20
extern void sub_141955690(); // 0x141955690
extern uint8_t g_data_141954DB0[]; // 0x141954DB0
extern uint8_t g_data_1425E5350[]; // 0x1425E5350
extern uint8_t g_data_1425F6174[]; // 0x1425F6174
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
extern uint8_t g_data_1431F75F9[]; // 0x1431F75F9
}

namespace wow {

struct SmallStr_w314 {
    char*    ptr;
    uint64_t len;
    uint64_t cap;
    char     buf[0x104];
};

// 0x141954B90 (529B) - AddOns_ScanDirectory
void AddOns_ScanDirectory_w314() {
    using VoidFn     = void(__fastcall*)();
    using CopyFn     = void(__fastcall*)(const char*, char*, size_t);
    using GetCntFn   = uint64_t(__fastcall*)();
    using GetRootFn  = const char*(__fastcall*)(uint64_t);
    using StrstrFn   = const char*(__fastcall*)(const char*, const char*);
    using ReserveFn  = void(__fastcall*)(SmallStr_w314*, uint64_t);
    using MemmoveFn  = void(__fastcall*)(void*, const void*, size_t);
    using EnumDirFn  = void(__fastcall*)(const char*, const char*, void*, SmallStr_w314*, uint8_t);
    using ExistsFn   = bool(__fastcall*)(const char*);
    using MkdirFn    = void(__fastcall*)(const char*, uint8_t, uint8_t);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    reinterpret_cast<VoidFn>(&sub_141955690)();

    char addonDir[0x104]{};
    reinterpret_cast<CopyFn>(&sub_1402010E0)("Interface\\AddOns\\", addonDir, sizeof(addonDir));

    uint64_t rootCnt = reinterpret_cast<GetCntFn>(&sub_14020B650)();
    const char* matched = nullptr;
    for (uint64_t i = 0; i < rootCnt; ++i) {
        const char* r = reinterpret_cast<GetRootFn>(&sub_1405AC4E0)(i);
        if (r && reinterpret_cast<StrstrFn>(&sub_140500A60)(addonDir, r) != nullptr) {
            matched = r;
            break;
        }
    }

    constexpr uint64_t kHeapFlag = 0x8000000000000000ULL;
    SmallStr_w314 baseStr{};
    baseStr.ptr    = baseStr.buf;
    baseStr.len    = 0;
    baseStr.cap    = kHeapFlag | 0x103ULL;
    baseStr.buf[0] = '\0';

    if (matched) {
        size_t len = 0;
        while (matched[len] != '\0') ++len;
        reinterpret_cast<ReserveFn>(&sub_1401FF710)(&baseStr, len);
        if (len != 0) {
            reinterpret_cast<MemmoveFn>(&w98e_memcpy_1404ff230)(baseStr.ptr, matched, len);
        }
        baseStr.ptr[len] = '\0';
        baseStr.len = len;
    }

    if (addonDir[0] != '\0') {
        void* cbPair[2]{
            reinterpret_cast<void*>(g_data_1425E5350),
            reinterpret_cast<void*>(g_data_141954DB0)
        };
        reinterpret_cast<EnumDirFn>(&sub_1411CB310)(
            addonDir, reinterpret_cast<const char*>(g_data_1425F6174), cbPair, &baseStr, 0);
    }

    auto* initFlag = reinterpret_cast<uint8_t*>(g_data_1431F75F9);
    if (*initFlag == 0) {
        if (!reinterpret_cast<ExistsFn>(&sub_1411CAC00)("Interface\\AddOns\\")) {
            reinterpret_cast<MkdirFn>(&sub_1411CA7F0)("Interface\\AddOns\\", 1, 0);
        }
        reinterpret_cast<VoidFn>(&sub_141955690)();
        reinterpret_cast<VoidFn>(&sub_141953F20)();
        *initFlag = 1;
    }

    if ((baseStr.cap & kHeapFlag) == 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
            baseStr.ptr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
    }
}

} // namespace wow
