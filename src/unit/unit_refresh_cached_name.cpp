#include "wow/unit.h"

#include <cstring>

using i32 = int32_t;
using u64 = uint64_t;

extern "C" {
extern uint8_t g_unitNameCache_142b8df20[]; // 0x142b8df20
extern uint8_t g_unitNameCb_1412c5480[]; // 0x1412c5480
extern uint8_t g_unitNameCtx_1412c5710[]; // 0x1412c5710
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void* sub_1406F0840(void* cache, const i32* key, void* guid, void* cb, u64 a5, u64 a6); // 0x1406f0840
extern void sub_1412EAAF0(void* unit, void* entry, uint32_t flag); // 0x1412eaaf0
extern void sub_1415F2AD0(void* guid); // 0x1415f2ad0
extern void sub_1410419B0(const void* guid); // 0x1410419b0
extern uint8_t* sub_1415DDCD0(void* guid); // 0x1415ddcd0
extern const char* sub_1412CFB60(void* unit, u64 a, u64 b, u64 c); // 0x1412cfb60
extern void sub_14109B8F0(int32_t id); // 0x14109b8f0
}

// 0x1412f2130 (214B) - unit_refresh_cached_name
extern "C" uint32_t sub_1412F2130(uint8_t* guid) {
    static constexpr char kSrc[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";
    uint8_t* unit = static_cast<uint8_t*>(sub_141484770(guid, 8u, kSrc, 0x48fu));
    if (unit == nullptr) {
        return 0u;
    }
    const uint8_t* info = *reinterpret_cast<const uint8_t* const*>(unit + 0x10);
    int32_t key = *reinterpret_cast<const int32_t*>(info + 0x10);
    void* entry = sub_1406F0840(g_unitNameCache_142b8df20, &key, guid, g_unitNameCb_1412c5480,
                                0ULL, reinterpret_cast<uint64_t>(g_unitNameCtx_1412c5710));
    if (entry == nullptr) {
        return 0u;
    }
    sub_1412EAAF0(unit, entry, 0u);
    sub_1415F2AD0(guid);
    uint8_t guidCopy[16];
    std::memcpy(guidCopy, guid, 16);
    sub_1410419B0(guidCopy);
    uint8_t* slot = sub_1415DDCD0(guid);
    if (slot == nullptr) {
        return 0u;
    }
    *reinterpret_cast<const char**>(slot + 0x18) = sub_1412CFB60(unit, 0ULL, 1ULL, 0ULL);
    sub_14109B8F0(*reinterpret_cast<const uint32_t*>(slot));
    return 1u;
}
