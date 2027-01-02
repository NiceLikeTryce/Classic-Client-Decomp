#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using i32 = std::int32_t;

extern "C" {
u8 core_feature_flag_enabled(void); // 0x141851930
void core_bitmask_append_bits(u32* outMask, const u32* srcBits, i32 bitCount,
                              i32 startBit); // 0x141244878
}

} // namespace

// 0x141245B60 (436B)
extern "C" u32 core_filter_spell_flags(u32 rawFlags) {
    static const u32 kPrimaryBitMask = 0x1c;
    static const u32 kExtendedBitMask = 0xe000;

    const bool hasExtra = (core_feature_flag_enabled() != 0) && ((rawFlags & (1u << 5)) != 0);
    u32 result = 0;
    u32 copyA = rawFlags;
    core_bitmask_append_bits(&result, &copyA, 0x15, 0);

    if (hasExtra && (rawFlags & kExtendedBitMask) != 0) {
        u32 copyB = rawFlags;
        core_bitmask_append_bits(&result, &copyB, 4, 2);
    }
    (void)kPrimaryBitMask;
    return result;
}

} // namespace core
} // namespace wow
