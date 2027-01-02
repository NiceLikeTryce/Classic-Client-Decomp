#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using usize = std::size_t;

struct ZoneEntity {
    u8 pad00[0xE9A0];
    u8 areaState[1]; // +0xE9A0
};

extern "C" const char g_dataSubZoneTag[]; // 0x1427C1480
extern "C" bool data_area_has_subzone(const void* areaState); // 0x1412497D0
extern "C" const char* data_area_get_text(const char* key, i32 index, u32 a3, u32 a4); // 0x140962A00

} // namespace

// 0x141243E00 (346B)
extern "C" void data_append_subzone_name(const ZoneEntity* entity, char* outBuf, i32 bufSize) {
    if (!data_area_has_subzone(entity->areaState)) {
        return;
    }
    const char* text = data_area_get_text(g_dataSubZoneTag, -1, 0, 0);
    if (text == nullptr || text[0] == '\0') {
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

    const char* src = text;
    while (*src != '\0') {
        if (remaining != 1) {
            *dst++ = *src;
            --remaining;
        }
        ++src;
    }
    *dst = '\0';
}
