#include "wow/unit.h"

#include <cstring>

using u8 = uint8_t;
using u32 = uint32_t;
using i32 = int32_t;

extern "C" {
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern u8 sub_1412CCEA0(void* unit, u32 powerType); // 0x1412ccea0
extern i32 sub_1412CCE20(void* unit, u8 powerIdx); // 0x1412cce20
extern void sub_1412EB7D0(void* unit, u32 powerType, u8 powerIdx, i32 val, i32 flag0, i32 flag1); // 0x1412eb7d0
extern void* sub_1410CF0F0(u32 powerIdx); // 0x1410cf0f0
extern void sub_141041BC0(const void* guid, void* token); // 0x141041bc0
}

// 0x1412f2050 (218B) - unit_refresh_power_and_notify
extern "C" uint32_t sub_1412F2050(const uint8_t* guid, uint32_t powerType) {
    static constexpr char kSrc[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";
    uint8_t* unit = static_cast<uint8_t*>(sub_141484770(guid, 8u, kSrc, 0x536u));
    int8_t powerIdx = static_cast<int8_t>(sub_1412CCEA0(unit, powerType));
    if (powerIdx == 0x13) {
        return 0u;
    }
    int32_t val = 0;
    if (powerIdx == static_cast<int8_t>(0xfe)) {
        const uint8_t* stats = *reinterpret_cast<const uint8_t* const*>(unit + 0x188);
        int64_t raw = *reinterpret_cast<const int64_t*>(stats + 0xc0);
        val = (raw <= 0x7fffffffLL) ? static_cast<int32_t>(raw) : 0x7fffffff;
    } else {
        int32_t slot = sub_1412CCE20(unit, static_cast<uint8_t>(powerIdx));
        if (slot != -1) {
            const uint8_t* stats = *reinterpret_cast<const uint8_t* const*>(unit + 0x188);
            val = *reinterpret_cast<const int32_t*>(stats + static_cast<size_t>(slot) * 4u + 0xc8u);
        }
    }
    sub_1412EB7D0(unit, powerType, static_cast<uint8_t>(powerIdx), val, 1, 0);
    void* tok = sub_1410CF0F0(static_cast<uint32_t>(powerIdx));
    uint8_t guidCopy[16];
    std::memcpy(guidCopy, guid, 16);
    sub_141041BC0(guidCopy, tok);
    return 1u;
}
