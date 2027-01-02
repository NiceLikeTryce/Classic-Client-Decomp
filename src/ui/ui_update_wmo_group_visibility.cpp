#include "wow/ui.h"

#include <cstdint>

// 0x141A8E980 (466B) - ui_update_wmo_group_visibility_141A8E980

extern "C" {
void sub_141A8E890(void* wmo, void* node, uint32_t layer, const void* cam);
void sub_141A8ED50(void* wmo, void* node, uint32_t layer);
void sub_141A8EDD0(void* wmo, void* node, const void* cam);
void sub_141AF3D10(void* wmo, void* node);
void sub_141B1D4F0(void* node);
void sub_141B250A0(void* node, uint32_t flag);
}

namespace {

struct WmoMetaHeader {
    uint8_t pad00[0x3C];
    uint16_t flags;
    uint8_t maxLayer;
};

struct WmoGroupNode {
    uint8_t pad00[0x0C];
    uint16_t refCount;
    uint8_t pad0E[0x02];
    uint32_t flags10;
    uint8_t pad14[0x0E];
    uint16_t state22;
    uint8_t pad24[0x34];
    float sortDist;
    uint8_t pad5C[0x1C];
    void* ptr78;
    uint8_t pad80[0x350];
    void* ptr3D0;
    uint8_t pad3D8[0x28];
    void* ptr400;
    uint8_t visFlags;
};

struct WmoVisibilityHost {
    uint8_t pad00[0x5A];
    uint16_t specialIdx;
    uint8_t layerA;
    uint8_t layerB;
    uint8_t pad5E[0x12];
    WmoGroupNode** layers[16];
    uint8_t padF0[0xF8];
    WmoMetaHeader* meta;
    uint8_t pad1F0[0x118];
    uint32_t groupCount;
    uint8_t pad30C[0x4C];
    uint8_t hostFlags;
};

}  // namespace

void ui_update_wmo_group_visibility_141A8E980(WmoVisibilityHost* host, const void* cam) {
    bool hasExt = (host->hostFlags & 8u) != 0;
    uint32_t maxLayer = 2u;
    if (hasExt) {
        uint8_t rawLayer = host->meta->maxLayer;
        if (rawLayer == 0) {
            maxLayer = 0u;
        } else if (rawLayer >= 4u) {
            maxLayer = 3u;
        } else {
            maxLayer = static_cast<uint32_t>(rawLayer - 1u);
        }
    }
    if (host->meta && (host->meta->flags & 0x20u) != 0) {
        maxLayer = static_cast<uint32_t>(host->layerA - 1u);
    }

    for (uint32_t layer = 0; layer <= maxLayer; ++layer) {
        for (uint32_t i = 0; i < host->groupCount; ++i) {
            WmoGroupNode* node = host->layers[layer][i];
            if ((node->flags10 & (1u << 17)) != 0 || node->state22 == 0xFFu) {
                continue;
            }
            if (node->refCount == 0) {
                sub_141B250A0(node, 1u);
                continue;
            }
            if ((node->flags10 & 0x40u) != 0) {
                sub_141A8EDD0(host, node, cam);
                if (!node->ptr400 && node->ptr3D0) {
                    sub_141B1D4F0(node);
                }
            } else if (node->ptr78) {
                sub_141A8ED50(host, node, layer);
            } else {
                sub_141AF3D10(host, node);
            }
            node->visFlags &= 0xE7u;
            node->sortDist = 3.402823466e+38f;
        }
    }

    if (host->meta && (host->meta->flags & 0x20u) != 0) {
        sub_141A8E890(host, host->layers[host->layerA][host->specialIdx], host->layerA, cam);
    }
    if (host->meta && (host->meta->flags & 0x200u) != 0) {
        sub_141A8E890(host, host->layers[host->layerB][host->specialIdx], host->layerB, cam);
    }
}
