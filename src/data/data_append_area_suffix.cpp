#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using usize = std::size_t;

struct ZoneAreaOwner {
    u8 pad00[0xE9A0];
    u8 areaBlock[1]; // +0xE9A0
};

extern "C" const char g_dataAreaSuffixText[]; // 0x1427C14A0
extern "C" bool data_area_needs_suffix(const void* areaBlock); // 0x14124A170

} // namespace

// 0x141243F7C (330B)
extern "C" void data_append_area_suffix(const ZoneAreaOwner* owner, char* outBuf, i32 bufSize) {
    if (!data_area_needs_suffix(owner->areaBlock)) {
        return;
    }
    const char* src = g_dataAreaSuffixText;
    if (src == nullptr || src[0] == '\0') {
        return;
    }

    const usize totalCap = static_cast<usize>(bufSize);
    char* dst = outBuf;
    usize scanLeft = totalCap;
    while (scanLeft != 0 && *dst != '\0') {
        --scanLeft;
        ++dst;
    }

    usize remaining = totalCap - static_cast<usize>(dst - outBuf);
    if (remaining == 0) {
        return;
    }

    while (*src != '\0') {
        if (remaining != 1) {
            *dst++ = *src;
            --remaining;
        }
        ++src;
    }
    *dst = '\0';
}
