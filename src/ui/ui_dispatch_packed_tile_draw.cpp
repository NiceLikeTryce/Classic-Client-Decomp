#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1408BBC30(uint32_t a, void* b, void* c, void* d, void* e, void* f,
                   void* g, const void* h, void* i, const void* j); // 0x1408BBC30
}

namespace {

struct DrawCmdDesc {
    uint8_t hiA; // +0x00
    uint8_t hiB; // +0x01
    uint8_t pad02[0x0A];
    uint32_t materialId; // +0x0C
    uint16_t flagsWord;  // +0x10
    uint16_t loA;        // +0x12
    uint16_t loB;        // +0x14
    uint8_t flags16;     // +0x16
};

struct DrawRange {
    uint32_t materialId;
    uint32_t flagsWord;
    uint32_t count;
    uint16_t loA;
    uint16_t loB;
};

struct TileDrawCtx {
    uint8_t pad00[0x2A8];
    void* arg2A8; // +0x2A8
    uint8_t pad2B0[0x08];
    void* arg2B8; // +0x2B8
    void* arg2C0; // +0x2C0
    void* arg2C8; // +0x2C8
    uint8_t pad2D0[0x18];
    void* arg2E8; // +0x2E8
    uint8_t pad2F0[0x08];
    const uint16_t* indexMap; // +0x2F8
    uint8_t* entryTable;      // +0x300
};

} // namespace

// 0x141B81FE0 (237B) - ui_dispatch_packed_tile_draw
void ui_dispatch_packed_tile_draw(uint8_t mode, const DrawCmdDesc* desc, void* outArg,
                                  TileDrawCtx* ctx, uint32_t slotIndex) {
    uint8_t* table = ctx->entryTable;
    if (table == nullptr) {
        return;
    }

    uint32_t loA = desc->loA;
    uint32_t loB = desc->loB;
    if ((desc->flags16 & 4u) != 0) {
        loA |= static_cast<uint32_t>(desc->hiA) << 16;
        loB |= static_cast<uint32_t>(desc->hiB) << 16;
    }

    DrawRange range;
    range.materialId = desc->materialId;
    range.flagsWord = desc->flagsWord;
    range.count = 1u;
    range.loA = static_cast<uint16_t>(loA);
    range.loB = static_cast<uint16_t>(loB);

    if (ctx->arg2A8 == nullptr) {
        return;
    }

    uint16_t mapped = ctx->indexMap[slotIndex];
    sub_1408BBC30(mode, outArg, ctx->arg2B8, ctx->arg2C0, ctx->arg2E8, ctx->arg2E8,
                  ctx->arg2C8, table + (static_cast<size_t>(mapped) << 4), ctx->arg2A8, &range);
}
