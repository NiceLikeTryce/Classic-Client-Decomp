#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141ADA870(void* sub); // 0x141ADA870
uint16_t sub_141ADAA30(void* sub); // 0x141ADAA30
}

namespace {

struct DoodadMeta {
    uint8_t pad00[0x3C];
    uint16_t flags; // +0x3C
};

struct DoodadPlacement {
    uint8_t pad00[0x5C];
    uint8_t lightA; // +0x5C
    uint8_t lightB; // +0x5D
    uint8_t pad5E[0x18A];
    DoodadMeta* meta; // +0x1E8
};

struct DoodadTint {
    uint8_t pad00[0xD4];
    uint8_t alpha; // +0xD4
};

struct DoodadNode {
    uint8_t pad00[0xBC];
    float pos[3]; // +0xBC..+0xC7
    uint8_t padC8[0x1C];
    uint8_t boundsSub[0x24]; // +0xE4..+0x107
    float cachedPos[3];      // +0x108..+0x113
    float alphaScale;        // +0x114
    uint32_t lightA;         // +0x118
    uint32_t lightB;         // +0x11C
    uint8_t renderFlags;     // +0x120
    uint8_t pad121[0x17];
    uint16_t sortKey; // +0x138
};

} // namespace

// 0x141B4CFB0 (271B) - ui_sync_doodad_lighting_flags
void ui_sync_doodad_lighting_flags(DoodadNode* node, const DoodadPlacement* placement,
                                   const DoodadTint* tint) {
    node->cachedPos[0] = node->pos[0];
    node->cachedPos[1] = node->pos[1];
    node->cachedPos[2] = node->pos[2];
    node->alphaScale = static_cast<float>(tint->alpha) * (1.0f / 128.0f);
    node->lightA = placement->lightA;
    node->lightB = placement->lightB;

    DoodadMeta* meta = placement->meta;
    uint8_t flags = node->renderFlags;
    flags = (flags & ~0x01u) | ((meta != nullptr && (meta->flags & 0x20u) != 0) ? 0x01u : 0x00u);
    flags = (flags & ~0x02u) | ((meta != nullptr && (meta->flags & 0x100u) != 0) ? 0x02u : 0x00u);
    flags = (flags & ~0x04u) | ((meta != nullptr && (meta->flags & 0x200u) != 0) ? 0x04u : 0x00u);
    node->renderFlags = flags;

    sub_141ADA870(node->boundsSub);
    node->sortKey = sub_141ADAA30(node->boundsSub);
}
