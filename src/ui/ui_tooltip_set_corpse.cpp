#include "wow/ui.h"

struct Guid128 {
    uint64_t low;
    uint64_t high;
};

struct CorpseObject {
    uint8_t pad00[0x180];
    Guid128* ownerGuid;
};

struct TooltipState {
    uint8_t pad00[0x520];
    Guid128 corpseGuid;
    Guid128 ownerGuid;
};

extern uint8_t g_playerNameCache_142B8DE90[]; // 0x142B8DE90
extern uint8_t g_tooltipDefaultColor_142BC0B40[]; // 0x142BC0B40

// 0x141A0FD80
extern "C" void sub_141A0FD80(TooltipState* tooltip);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x1408EB460
extern "C" void sub_1408EB460(void* tooltip);
// 0x141A29FC0
extern "C" void sub_141A29FC0();
// 0x1409BC490
extern "C" void* sub_1409BC490(void* cache, const void* ownerGuid, void* cb, uint64_t tooltip);
// 0x140962A00
extern "C" const char* sub_140962A00(const char* key, int32_t a, uint32_t b, uint32_t c);
// 0x140221730
extern "C" void sub_140221730(void* dst, const char* fmt, ...);
// 0x141A09FD0
extern "C" void sub_141A09FD0(TooltipState* tooltip, const char* text, uint32_t flags,
                              void* color, uint8_t wrap, float scale);
// 0x1408F0890
extern "C" void sub_1408F0890(TooltipState* tooltip);

// 0x141a1bf90 (246B) - ui_tooltip_set_corpse
extern "C" void sub_141A1BF90(TooltipState* tooltip, const Guid128* corpseGuid) {
    sub_141A0FD80(tooltip);
    auto* corpse = static_cast<CorpseObject*>(sub_141484770(
        corpseGuid,
        0x100u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp",
        0xD36u));
    if (corpse == nullptr) {
        sub_1408EB460(tooltip);
        return;
    }

    tooltip->corpseGuid = *corpseGuid;
    tooltip->ownerGuid = *corpse->ownerGuid;

    const char* name = static_cast<const char*>(sub_1409BC490(
        g_playerNameCache_142B8DE90,
        &tooltip->ownerGuid,
        reinterpret_cast<void*>(&sub_141A29FC0),
        reinterpret_cast<uint64_t>(tooltip)));
    if (name != nullptr) {
        const char* fmt = sub_140962A00("CORPSE_TOOLTIP", -1, 0, 0);
        char line[0x400] = {};
        sub_140221730(line, fmt, name + 1);
        sub_141A09FD0(tooltip, line, 0, g_tooltipDefaultColor_142BC0B40, 0, 0.0f);
    }
    sub_1408F0890(tooltip);
}
