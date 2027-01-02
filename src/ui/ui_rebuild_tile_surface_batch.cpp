#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141A83C10(uint32_t flags, uint32_t width, uint8_t fmt, uint32_t height, uint8_t alt); // 0x141A83C10
bool sub_1403E2DB0(); // 0x1403E2DB0
void* g_uiGfxQueue_142CB24C8; // 0x142CB24C8
void ui_surfaceCbA_141AC0E30(); // 0x141AC0E30
void ui_surfaceCbB_141AC0D60(); // 0x141AC0D60
}

namespace {

struct GridTileNode {
    uint8_t pad00[0x2C];
    uint16_t minX; // +0x2C
    uint8_t pad2E[0x02];
    uint16_t minY; // +0x30
    uint8_t pad32[0x02];
    uint16_t maxX; // +0x34
    uint8_t pad36[0x02];
    uint16_t maxY; // +0x38
    uint8_t pad3A[0x3E];
    GridTileNode* next; // +0x78
};

struct SurfaceFlagObj {
    uint8_t pad00[0x06];
    uint8_t ready;   // +0x06
    uint8_t pending; // +0x07
};

struct SurfacePair {
    uint8_t pad00[0x10];
    SurfaceFlagObj* texA; // +0x10
    SurfaceFlagObj* texB; // +0x18
};

struct SurfaceBatchOwner {
    uint8_t pad00[0x10];
    GridTileNode* tiles;  // +0x10
    SurfacePair* surface; // +0x18
    uint8_t pad20[0x10];
    uint8_t format; // +0x30
};

struct GfxQueue {
    using SubmitFn = void (*)(GfxQueue*, void*, uint32_t, void*, void*);
    SubmitFn* vtbl;
};

struct CallbackPayloadA {
    SurfaceBatchOwner* owner;
    uint8_t format;
    uint8_t pad09[3];
    uint32_t param;
};

struct CallbackPayloadB {
    SurfaceBatchOwner* owner;
    uint16_t width;
};

} // namespace

// 0x141AC4A20 (353B) - ui_rebuild_tile_surface_batch
void ui_rebuild_tile_surface_batch(SurfaceBatchOwner* owner, uint8_t format, uint32_t param) {
    owner->format = format;
    uint16_t totalVerts = 0;
    uint16_t totalIndices = 0;

    for (GridTileNode* node = owner->tiles; node != nullptr; node = node->next) {
        uint16_t spanY = static_cast<uint16_t>(node->maxY - node->minY);
        uint16_t spanX = static_cast<uint16_t>(node->maxX - node->minX);
        totalVerts = static_cast<uint16_t>(totalVerts + (spanX + 1u) * (spanY + 1u));
        totalIndices = static_cast<uint16_t>(totalIndices + spanX * spanY * 6u);
    }

    if (owner->surface != nullptr) {
        owner->format = format;
        return;
    }

    SurfacePair* surf = static_cast<SurfacePair*>(
        sub_141A83C10(1u, totalVerts, format, totalIndices, 1u));
    owner->surface = surf;
    SurfaceFlagObj* texA = surf->texA;
    SurfaceFlagObj* texB = surf->texB;

    if (sub_1403E2DB0() && (texA->ready == 0 || texA->pending == 0)) {
        auto* q = static_cast<GfxQueue*>(g_uiGfxQueue_142CB24C8);
        CallbackPayloadA cbA = {owner, format, {0, 0, 0}, param};
        q->vtbl[0](q, texA, 0u, reinterpret_cast<void*>(&ui_surfaceCbA_141AC0E30), &cbA);
    }

    if (sub_1403E2DB0() && (texB->ready == 0 || texB->pending == 0)) {
        auto* q = static_cast<GfxQueue*>(g_uiGfxQueue_142CB24C8);
        CallbackPayloadB cbB = {owner, totalVerts};
        q->vtbl[0](q, texB, 0u, reinterpret_cast<void*>(&ui_surfaceCbB_141AC0D60), &cbB);
    }

    owner->format = format;
}
