#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
int32_t sub_1412A3C70(void* infoSub, uint32_t* outA, uint32_t* outB, uint32_t* outC,
                      char* outName, uint32_t zero, int32_t negOne); // 0x1412A3C70
}

namespace {

struct WowGuidFlag {
    uint64_t lo;
    uint64_t hi;
    uint8_t pending; // +0x10
};

struct GuildUnit {
    uint8_t pad00[0x188];
    uint8_t* info; // +0x188
};

struct GuildInfoResult {
    uint32_t fieldA; // +0x00
    uint32_t fieldB; // +0x04
    uint32_t fieldC; // +0x08
    uint32_t pad0C;
    char* namePtr;  // +0x10
    uint32_t pad18; // +0x18
    uint32_t pad1C;
    uint8_t valid; // +0x20
};

} // namespace

// 0x141912EF0 (241B) - ui_guild_member_info_opt
GuildInfoResult* ui_guild_member_info_opt(GuildInfoResult* out, WowGuidFlag* guidFlag) {
    if (guidFlag->pending != 0) {
        auto* unit = static_cast<GuildUnit*>(sub_141484770(
            guidFlag, 0x10u,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\GuildInfo.cpp",
            0x29Bu));
        if (unit != nullptr) {
            uint32_t a = 0;
            uint32_t b = 0;
            uint32_t c = 0;
            char nameBuf[0x100];
            if (sub_1412A3C70(unit->info + 0x33C, &a, &b, &c, nameBuf, 0u, -1) != 0) {
                out->fieldA = a;
                out->fieldB = b;
                out->fieldC = c;
                out->pad0C = 0;
                out->namePtr = nameBuf;
                out->pad18 = 0;
                out->valid = 1;
                guidFlag->pending = 0;
                return out;
            }
        }
    }

    out->valid = 0;
    guidFlag->pending = 0;
    return out;
}
