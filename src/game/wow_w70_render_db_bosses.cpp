// Wave 70 clean bosses: RGBA radial blend compositor & DB2 visitor dispatch wrapper.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

namespace wow {

struct RadialPixel70 {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};
static_assert(sizeof(RadialPixel70) == 4, "RadialPixel70 size mismatch");

struct RadialCoord70 {
    std::int16_t x;
    std::int16_t y;
};
static_assert(sizeof(RadialCoord70) == 4, "RadialCoord70 size mismatch");

struct RadialBrush70 {
    u8  pad00[16];
    u32 color;
    i32 radius;
};
static_assert(offsetof(RadialBrush70, color) == 16, "color mismatch");
static_assert(offsetof(RadialBrush70, radius) == 20, "radius mismatch");

struct RadialTarget70 {
    u8             pad00[8];
    RadialPixel70* pixels;
    RadialCoord70* coords;
    i32            width;
    u32            pad1C;
    i32            height;
};
static_assert(offsetof(RadialTarget70, pixels) == 8, "pixels mismatch");
static_assert(offsetof(RadialTarget70, coords) == 16, "coords mismatch");
static_assert(offsetof(RadialTarget70, width) == 24, "width mismatch");
static_assert(offsetof(RadialTarget70, height) == 32, "height mismatch");

struct Db2DispatchCtx70 {
    u8  pad00[8];
    u32 tableHash;
};
static_assert(offsetof(Db2DispatchCtx70, tableHash) == 8, "tableHash mismatch");

struct Db2TableVtbl70 {
    void* slots[10];
    i64 (__fastcall* visit)(void*, u32, u8, u8, void*);
};

struct Db2TableObj70 {
    Db2TableVtbl70* vtbl;
};

struct Db2Visitor70 {
    void* vtbl;
    i64   userData;
    i32   state;
    i32   handle;
    i32   param;
    i32   reserved;
};
static_assert(sizeof(Db2Visitor70) == 32, "Db2Visitor70 size mismatch");

extern "C" {
    void* w70g_db2_find_table(u32 tableHash);
    void* w70g_db2_visitor_vtbl;
    i64   w70g_db2_visitor_commit(Db2Visitor70* v, i64* userData, i32* state, i32* handle);
}

static inline void BlendRadialPixel70(RadialPixel70* dst, const RadialCoord70* coord, u32 color, i32 radius, i32 radiusSq) noexcept {
    if (coord->x <= 0 && coord->y <= 0)
        return;
    const i32 distSq = static_cast<i32>(coord->x) * coord->x + static_cast<i32>(coord->y) * coord->y;
    if (distSq > radiusSq)
        return;
    const u8 srcR = static_cast<u8>(color & 0xFFu);
    const u8 srcG = static_cast<u8>((color >> 8) & 0xFFu);
    const u8 srcB = static_cast<u8>((color >> 16) & 0xFFu);
    const u8 srcA = static_cast<u8>((color >> 24) & 0xFFu);
    const float falloff = 1.0f - (std::sqrt(static_cast<float>(distSq)) / static_cast<float>(radius));
    const u8 effA = static_cast<u8>(static_cast<i32>(static_cast<float>(srcA) * falloff));
    const u32 sumA = static_cast<u32>(dst->a) + effA;
    const float w = static_cast<float>(effA) / 255.0f;
    const float invW = 1.0f - w;
    RadialPixel70 out;
    out.a = (sumA <= 0xFFu) ? static_cast<u8>(sumA) : 0xFFu;
    out.r = static_cast<u8>(static_cast<i32>(static_cast<float>(srcR) * w + static_cast<float>(dst->r) * invW));
    out.g = static_cast<u8>(static_cast<i32>(static_cast<float>(srcG) * w + static_cast<float>(dst->g) * invW));
    out.b = static_cast<u8>(static_cast<i32>(static_cast<float>(srcB) * w + static_cast<float>(dst->b) * invW));
    *dst = out;
}

extern "C" {

// 0x1424A4D40 (2732B) RGBA radial falloff decal blend (4x unrolled loop + tail)
i64 __fastcall RadialDecalBlend70(const RadialBrush70* brush, const RadialTarget70* target) {
    const i32 total = target->width * target->height;
    RadialPixel70* px = target->pixels;
    const RadialCoord70* co = target->coords;
    const i32 radius = brush->radius;
    const i32 radiusSq = radius * radius;
    const u32 color = brush->color;
    i32 idx = 0;
    while (idx + 4 <= total) {
        BlendRadialPixel70(px + 0, co + 0, color, radius, radiusSq);
        BlendRadialPixel70(px + 1, co + 1, color, radius, radiusSq);
        BlendRadialPixel70(px + 2, co + 2, color, radius, radiusSq);
        BlendRadialPixel70(px + 3, co + 3, color, radius, radiusSq);
        px += 4;
        co += 4;
        idx += 4;
    }
    while (idx < total) {
        BlendRadialPixel70(px, co, color, radius, radiusSq);
        ++px;
        ++co;
        ++idx;
    }
    return total;
}

// 0x1408512F0 (2703B) DB2 visitor lookup and dispatch wrapper
i64 __fastcall Db2VisitorDispatch70(
    const Db2DispatchCtx70* ctx,
    const u32* handlePtr,
    void* /*unused*/,
    const u32* tableHashPtr,
    const u32* recordIdPtr,
    const i32* modePtr,
    const i32* paramPtr,
    const i64* userDataPtr) {
    const i64 userData = *userDataPtr;
    const i32 param = *paramPtr;
    const i32 mode = *modePtr;
    const u32 recordId = *recordIdPtr;
    const u32 tableHash = *tableHashPtr;
    if (tableHash != ctx->tableHash || *handlePtr == 0xFFFFFFFFu)
        return tableHash;
    Db2TableObj70* tbl = static_cast<Db2TableObj70*>(w70g_db2_find_table(tableHash));
    if (!tbl)
        return 0;
    Db2Visitor70 vis;
    vis.vtbl = &w70g_db2_visitor_vtbl;
    vis.userData = userData;
    vis.state = 0;
    vis.handle = -1;
    vis.param = param;
    vis.reserved = 0;
    i64 res = tbl->vtbl->visit(tbl, recordId, mode == 2 ? 1 : 0, mode != 1 ? 1 : 0, &vis);
    vis.vtbl = &w70g_db2_visitor_vtbl;
    if (vis.handle != -1)
        res = w70g_db2_visitor_commit(&vis, &vis.userData, &vis.state, &vis.handle);
    return res;
}

} // extern "C"

} // namespace wow
