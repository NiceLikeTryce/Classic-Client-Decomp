#include "wow/ui.h"

#include <cstdint>

namespace {

struct MaskedColorEntry {
    uint8_t pad00[0x14];
    uint32_t values[3];
    uint32_t flags;
    uint16_t bitIndex;
    uint8_t pad26[0x0A];
};
static_assert(sizeof(MaskedColorEntry) == 0x30, "MaskedColorEntry size");

struct FallbackColorRef {
    uint8_t pad00[0x1C];
    uint32_t value;
};

struct MaskedColorConfig {
    uint8_t pad00[0x1E8];
    const FallbackColorRef* fallback;
    uint8_t pad1F0[0xA0];
    const MaskedColorEntry* entries;
    const MaskedColorEntry* defaultEntry;
    uint8_t pad2A0[0xA0];
    uint32_t entryCount;
    uint32_t hasDefaultEntry;
};

struct MaskedColorOwner {
    uint8_t pad00[0x58];
    const MaskedColorConfig* config;
    uint8_t pad60[0x1A8];
    uint64_t bitMask[5];
    uint32_t outColor[3];
};

static inline void assignColor(MaskedColorOwner* owner, const MaskedColorEntry& entry) {
    if ((entry.flags & 1u) != 0u) {
        owner->outColor[0] = entry.values[0];
        owner->outColor[1] = entry.values[1];
        owner->outColor[2] = entry.values[2];
    } else {
        uint32_t v = entry.values[0];
        owner->outColor[0] = v;
        owner->outColor[1] = v;
        owner->outColor[2] = v;
    }
}

} // namespace

// 0x141A91820 (268B) - ui_resolve_masked_color
extern "C" void ui_resolve_masked_color(MaskedColorOwner* owner) {
    const MaskedColorConfig* cfg = owner->config;
    uint32_t count = cfg->entryCount;
    if (count != 0u) {
        const MaskedColorEntry* entries = cfg->entries;
        for (uint32_t i = 0u; i < count; ++i) {
            uint16_t bitIdx = entries[i].bitIndex;
            if (bitIdx != 0u) {
                uint64_t word = owner->bitMask[bitIdx >> 6];
                if (((word >> (bitIdx & 0x3Fu)) & 1ull) != 0ull) {
                    assignColor(owner, entries[i]);
                    return;
                }
            }
        }
        assignColor(owner, entries[0]);
        return;
    }

    if (cfg->hasDefaultEntry != 0u) {
        assignColor(owner, *cfg->defaultEntry);
        return;
    }

    uint32_t v = (cfg->fallback != nullptr) ? cfg->fallback->value : 0u;
    owner->outColor[0] = v;
    owner->outColor[1] = v;
    owner->outColor[2] = v;
}
