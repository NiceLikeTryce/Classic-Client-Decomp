#include "wow/unit.h"

#include <cstdint>

namespace {

struct TexBudgetEntry {
    uint64_t sizeBytes;
    uint64_t alignBytes;
};

struct TexCvar {
    uint8_t pad00[0x5C];
    int32_t intValue;
};

struct TexInfo {
    uint8_t pad00[0xAA];
    uint8_t supportedFlag;
};

struct TexDesc {
    uint8_t fmt;
    uint8_t pad01[3];
    uint32_t width;
    uint32_t height;
    uint32_t depth;
    uint8_t levelsA;
    uint8_t levelsB;
    uint16_t pad12;
    uint32_t flags;
    uint32_t extraA;
    uint64_t extraB;
    uint64_t extraC;
};

}  // namespace

extern "C" {
extern float g_texBudgetScaleInit;       // 0x142BABE38
extern uint32_t g_texBudgetDimsInit;     // 0x142BABE40
extern float g_texBudgetScale;           // 0x14316B490
extern uint16_t g_texBudgetWidth;        // 0x14316B494
extern uint16_t g_texBudgetHeight;       // 0x14316B496
extern TexBudgetEntry g_texBudgets[7];   // 0x14316B400
extern uint8_t g_texCapsFlags;           // 0x142BABE68
extern TexCvar* g_texBudgetCvar;         // 0x14316B488
extern uint8_t g_texSampleMode;          // 0x142BABE44

const TexInfo* sub_1403E3590();
const TexBudgetEntry* sub_1403E2D60(TexBudgetEntry* outEntry, const TexDesc* desc);
}

// 0x1414EBBA0 (636B) - unit_compute_texture_budget_table
void unit_compute_texture_budget_table() {
    g_texBudgetScale = g_texBudgetScaleInit;
    *reinterpret_cast<uint32_t*>(&g_texBudgetWidth) = g_texBudgetDimsInit;
    for (int i = 0; i < 7; ++i) {
        g_texBudgets[i].sizeBytes = 0;
        g_texBudgets[i].alignBytes = 0;
    }

    if (sub_1403E3590()->supportedFlag == 0) {
        return;
    }
    if ((g_texCapsFlags & 0x40U) == 0) {
        return;
    }
    if (g_texBudgetCvar->intValue != 0) {
        return;
    }

    const uint8_t levelTable[7] = { 0x02, 0x02, 0x13, 0x13, 0x17, 0x17, 0x21 };
    uint32_t flags = 0x000C2001U;

    for (uint32_t i = 0; i < 7; ++i) {
        const uint8_t lvl = levelTable[i];
        if (lvl == 0x21) {
            break;
        }

        TexDesc desc = {};
        desc.fmt = 2;
        desc.depth = 1;
        desc.levelsA = lvl;
        desc.levelsB = lvl;
        desc.extraA = 0;
        desc.extraB = 0;
        desc.extraC = 0;

        const bool keepExact = ((i & 1U) != 0) && (g_texBudgetScale <= 1.0f);
        if (keepExact) {
            desc.width = g_texBudgetWidth;
            desc.height = g_texBudgetHeight;
        } else {
            desc.width = static_cast<uint16_t>(static_cast<float>(g_texBudgetWidth) * g_texBudgetScale);
            desc.height = static_cast<uint16_t>(static_cast<float>(g_texBudgetHeight) * g_texBudgetScale);
        }

        if ((i & 1U) == 0) {
            flags ^= ((static_cast<uint32_t>(g_texSampleMode) << 21) ^ flags) & 0x00E00000U;
        }

        const uint8_t modes[2] = { 1, 0 };
        for (int m = 0; m < 2; ++m) {
            flags ^= ((static_cast<uint32_t>(modes[m]) << 20) ^ flags) & 0x00100000U;
            desc.flags = flags;
            TexBudgetEntry raw = {};
            const TexBudgetEntry* res = sub_1403E2D60(&raw, &desc);
            const uint64_t align = res->alignBytes;
            const uint64_t alignedSize = (res->sizeBytes + align - 1ULL) & ~(align - 1ULL);
            if (alignedSize > g_texBudgets[i].sizeBytes) {
                g_texBudgets[i].sizeBytes = alignedSize;
                g_texBudgets[i].alignBytes = align;
            }
        }
    }
}
