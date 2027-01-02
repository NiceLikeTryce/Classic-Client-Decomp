#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Float4 {
    float x;
    float y;
    float z;
    float w;
};

struct VertexPayload {
    Float4 colorOrParam; // +0x00
    Float4 transformRow; // +0x10
    Float4 extraRow; // +0x20
};

struct RenderContextVtable {
    u8 pad00[0x88];
    void (*submitResource)(void* self, void* handle); // +0x88
    u8 pad90[0xc8];
    VertexPayload* (*allocVertices)(void* self, u8 streamId, u32 count, u32 byteSize); // +0x158
    void (*commitVertices)(void* self, u8 streamId, u32 count); // +0x160
};

struct RenderContext {
    const RenderContextVtable* vtable; // +0x00
};

extern "C" {
void core_render_setup_flags(RenderContext* ctx, void* target, u32 flagA, u32 flagB); // 0x1414eeee0
void* core_render_build_resource(void* slotPtr, i32 mode, i32 extra, const void* param,
                                 i32 arg20, i32 arg28, u8 arg30, u8 arg38,
                                 i32 arg40, u64 arg48); // 0x1414fb100
extern void* g_renderSlotTable[]; // 0x14316b4e0
extern const Float4 g_defaultRenderVec; // 0x1427b9130
extern const float g_defaultRenderScale; // 0x14316b6e8
}

} // namespace

// 0x1414EED00 (470B)
extern "C" i32 core_render_emit_quad(RenderContext* ctx, const i32* scalarArg, u32 /*unused*/,
                                     u32 flags, const void* param, i32 arg20, i32 arg28,
                                     u8 arg38, i32 arg40, u8 slotIndex, u8 altSlotIndex) {
    u8 resolvedSlot = (altSlotIndex != 0x29) ? altSlotIndex : slotIndex;
    const u32 useAltBit = (flags >> 1) & 1u;
    const u32 setupBit = (flags >> 2) & 1u;
    const u32 baseBit = flags & 1u;

    i32 mode = -1;
    i32 extra = -1;
    if (g_renderSlotTable[slotIndex] != nullptr) {
        mode = static_cast<i32>(baseBit);
        extra = static_cast<i32>((flags >> 3) & 1u);
    }

    core_render_setup_flags(ctx, const_cast<i32*>(scalarArg), baseBit, setupBit);

    Float4 primaryVec{};
    if (useAltBit != 0) {
        const float fval = static_cast<float>(static_cast<std::int64_t>(*scalarArg));
        primaryVec = Float4{fval, fval, fval, 0.0f};
    } else {
        primaryVec = g_defaultRenderVec;
    }

    VertexPayload* out = ctx->vtable->allocVertices(ctx, 2, 3, 0x30);
    out->colorOrParam = primaryVec;
    out->transformRow = Float4{g_defaultRenderScale, 0.0f, 0.0f, 0.0f};
    out->extraRow = Float4{0.0f, 0.0f, 0.0f, 0.0f};
    ctx->vtable->commitVertices(ctx, 2, 3);

    void* res = core_render_build_resource(
        g_renderSlotTable[resolvedSlot], mode, extra, param, arg20, arg28,
        slotIndex, arg38, arg40, 0);
    ctx->vtable->submitResource(ctx, res);
    return 1;
}

} // namespace core
} // namespace wow
