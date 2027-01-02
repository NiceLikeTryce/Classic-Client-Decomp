#include "wow/ui.h"

#include <cstdint>
#include <intrin.h>

extern "C" {
void sub_1404FE03C(int32_t* guard); // 0x1404FE03C
void sub_1404FDFDC(int32_t* guard); // 0x1404FDFDC
const uint8_t* sub_1404E29E0(); // 0x1404E29E0
const char* sub_140962A00(const char* tag, int32_t negOne, uint32_t a, uint32_t b); // 0x140962A00
void sub_141A09FD0(void* tooltip, const char* text, uint32_t zero, const void* color,
                   uint8_t flag, float alpha); // 0x141A09FD0
void* sub_1408638B0(void* db, uint32_t id, uint32_t zero, void* outIdx); // 0x1408638B0
void sub_14020C390(char* dst, size_t dstSize, const char* fmt, const char* name); // 0x14020C390

uint32_t g_uiDefaultModId_1427C57D0; // 0x1427C57D0
uint8_t g_uiHasPopcnt_142F91468; // 0x142F91468
int32_t g_uiPopcntGuard_142F9146C; // 0x142F9146C
extern uint8_t g_uiModColorHdr_142BC0B40[]; // 0x142BC0B40
extern uint8_t g_uiModColorLine_142BC0B6C[]; // 0x142BC0B6C
extern uint8_t g_uiModDb2_142D0A520[]; // 0x142D0A520
}

namespace {

struct ModEntry {
    uint32_t value; // +0x00
    uint8_t bitIdx; // +0x04
    uint8_t pad05[0x03];
};

struct ModContainer {
    using CountFn = uint32_t (*)(const ModContainer*);
    const CountFn* vtbl; // +0x00
    uint8_t pad08[0x10];
    uint32_t* values; // +0x18
};

struct ItemModSource {
    uint8_t pad00[0x928];
    const uint32_t* maskPtr; // +0x928
    ModContainer* container; // +0x930
};

struct TooltipModView {
    uint8_t pad00[0x7E0];
    ModEntry* entries; // +0x7E0
    size_t entryCount; // +0x7E8
    uint8_t pad7F0[0xAC];
    uint8_t flags89C; // +0x89C
};

static uint32_t popcnt_sw(uint32_t x) {
    x -= (x >> 1) & 0x55555555u;
    x = (x & 0x33333333u) + ((x >> 2) & 0x33333333u);
    x = (x + (x >> 4)) & 0x0F0F0F0Fu;
    return (x * 0x01010101u) >> 24;
}

static uint32_t lookup_mod_value(const ItemModSource* src, uint32_t bitIndex) {
    if (bitIndex >= 32u) {
        return g_uiDefaultModId_1427C57D0;
    }
    uint32_t mask = *src->maskPtr;
    if (((mask >> bitIndex) & 1u) == 0) {
        return g_uiDefaultModId_1427C57D0;
    }
    uint32_t dense = 0;
    if (bitIndex != 0) {
        uint32_t below = mask & (0xFFFFFFFFu >> (32u - bitIndex));
        if (g_uiPopcntGuard_142F9146C == 0) {
            sub_1404FE03C(&g_uiPopcntGuard_142F9146C);
            if (g_uiPopcntGuard_142F9146C == -1) {
                const uint8_t* caps = sub_1404E29E0();
                g_uiHasPopcnt_142F91468 = (caps[0x23] >> 1) & 1u;
                sub_1404FDFDC(&g_uiPopcntGuard_142F9146C);
            }
        }
        dense = (g_uiHasPopcnt_142F91468 != 0) ? static_cast<uint32_t>(__popcnt(below))
                                               : popcnt_sw(below);
    }
    ModContainer* c = src->container;
    if (dense >= c->vtbl[2](c)) {
        return g_uiDefaultModId_1427C57D0;
    }
    return c->values[dense];
}

} // namespace

// 0x141A09D20 (682B) - ui_tooltip_add_challenge_modifiers
void ui_tooltip_add_challenge_modifiers(TooltipModView* tooltip, const ItemModSource* src) {
    uint8_t headerAdded = 0;
    char lineBuf[0x1000];

    for (uint32_t bit = 0x13u; bit < 0x17u; ++bit) {
        uint32_t modId = 0;
        if (src != nullptr) {
            modId = lookup_mod_value(src, bit);
        } else if ((tooltip->flags89C & 0x40u) != 0) {
            for (size_t i = 0; i < tooltip->entryCount; ++i) {
                if (tooltip->entries[i].bitIdx == bit) {
                    modId = tooltip->entries[i].value;
                    break;
                }
            }
        }
        if (modId == 0) {
            continue;
        }

        if (headerAdded == 0) {
            const char* hdr = sub_140962A00("CHALLENGE_MODE_DUNGEON_MODIFIERS", -1, 0u, 0u);
            sub_141A09FD0(tooltip, hdr, 0u, g_uiModColorHdr_142BC0B40, 0u, 0.0f);
            headerAdded = 1u;
        }

        uint32_t outIdx = 0;
        auto* rec = static_cast<const int32_t*>(
            sub_1408638B0(g_uiModDb2_142D0A520, modId, 0u, &outIdx));
        if (rec != nullptr) {
            const char* name = (*rec != 0) ? (reinterpret_cast<const char*>(rec) + *rec) : "";
            sub_14020C390(lineBuf, sizeof(lineBuf), "  %s", name);
            sub_141A09FD0(tooltip, lineBuf, 0u, g_uiModColorLine_142BC0B6C, 0u, 0.0f);
        }
    }
}
