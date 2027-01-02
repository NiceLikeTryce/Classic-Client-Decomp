// Wave 98: DBCacheInstances wrapper registration (Tier 3 group)
#include "wow/group.h"
#include <cstdint>

extern "C" {
void* sub_14020B0A0(std::int32_t sz, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags);
void sub_1406E9250(void* vec, void** elem);
void sub_1406EC190(void* vec);
void sub_14020B190(std::uintptr_t ptr, const char* tag, std::uint32_t line);

extern void* off_1426F0068;
extern void* off_1426F0118;
extern void* off_1426F0170;
extern void* off_1426F01C8;
extern void* off_1426F0220;
extern void* off_1426F02D0;
extern void* off_1426F0320;
extern void* off_1426F0278;
extern void* off_1426F0370;
extern void* off_1426F03C0;
extern void* off_1426F0010[];
extern void* off_1426F0460;
extern void* off_1426F0500;
extern void* off_1426F04B0;
extern void* off_1426F0410;
}

static std::uint32_t w98_fnv1a(const char* s) {
    std::uint32_t h = 2166136261U;
    for (; *s; ++s) {
        h = 16777619U * (h ^ static_cast<std::uint8_t>(*s));
    }
    return h;
}

// 0x1406DED90 (1597B) [IDA 0x1406DE190]
void DBCacheRegisterInstances() {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCacheInstances.cpp";
    struct WrapperSpec {
        void* vtbl;
        std::int32_t line;
    };
    const WrapperSpec specs[] = {
        {off_1426F0068, 29},
        {off_1426F0118, 30},
        {off_1426F0170, 31},
        {off_1426F01C8, 32},
        {off_1426F0220, 33},
        {off_1426F02D0, 34},
        {off_1426F0320, 35},
        {off_1426F0278, 36},
        {off_1426F0370, 37},
        {off_1426F03C0, 38},
        {off_1426F0010, 40},
        {off_1426F0460, 44},
        {off_1426F0500, 45},
        {off_1426F04B0, 46},
        {off_1426F0410, 47},
    };

    std::uint8_t inline_buf[256];
    std::uintptr_t vec[3] = {
        reinterpret_cast<std::uintptr_t>(inline_buf),
        0,
        0x8000000000000020ULL
    };

    std::uint32_t file_hash = w98_fnv1a(kFile);
    for (const auto& sp : specs) {
        void** obj = static_cast<void**>(sub_14020B0A0(8, 3, kFile, file_hash, sp.line, 0));
        *obj = sp.vtbl;
        void* elem = obj;
        sub_1406E9250(vec, &elem);
    }

    sub_1406EC190(vec);
    if ((vec[2] & 0x8000000000000000ULL) == 0) {
        sub_14020B190(vec[0], ".?AV?$reference_wrapper@VDBCacheWrapperBase@@@blz@@", 0xFFFFFFFAU);
    }
}
