// Wave 71 clean game/terrain/actor/texture-block rebuilds.
// 4 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CmdBlock128_71 {
    u64 w[31];
};

struct CmdPacket71 {
    void*       alloc;       // +0
    void*       owner;       // +8
    u64         payload[31]; // +16..+263
    u64         arg4;        // +264
    u64         arg5;        // +272
};
static_assert(offsetof(CmdPacket71, payload) == 16, "payload mismatch");
static_assert(offsetof(CmdPacket71, arg4) == 264, "arg4 mismatch");
static_assert(offsetof(CmdPacket71, arg5) == 272, "arg5 mismatch");
static_assert(sizeof(CmdPacket71) == 280, "CmdPacket71 size mismatch");

struct CmdStatus71 {
    u16 code;
    u16 pad02;
    u32 extra;
};

struct CmdQueueState71 {
    u8    pad00[208];
    void* sink; // +208
};

struct CmdQueueCtx71 {
    u8               pad00[16];
    void*            alloc;      // +16
    u8               pad18[24];
    CmdQueueState71* state;      // +48
    u8               pad38[2584];
    u8               dispatch;   // +2640
};
static_assert(offsetof(CmdQueueCtx71, alloc) == 16, "alloc mismatch");
static_assert(offsetof(CmdQueueCtx71, state) == 48, "state mismatch");
static_assert(offsetof(CmdQueueCtx71, dispatch) == 2640, "dispatch mismatch");

struct ModelActorSpec71 {
    i32         modelActorID;                 // +0
    u32         pad04;
    const char* scriptTag;                    // +8
    float       position[3];                  // +16
    float       yaw;                          // +28
    float       pitch;                        // +32
    float       roll;                         // +36
    float       normalizeScaleAggressiveness; // +40
    u8          hasNormalizeScale;            // +44
    u8          pad45[3];
    u8          useCenterForOriginX;          // +48
    u8          useCenterForOriginY;          // +49
    u8          useCenterForOriginZ;          // +50
    u8          pad51;
    i32         modelActorDisplayID;          // +52
};
static_assert(offsetof(ModelActorSpec71, scriptTag) == 8, "scriptTag mismatch");
static_assert(offsetof(ModelActorSpec71, position) == 16, "position mismatch");
static_assert(offsetof(ModelActorSpec71, yaw) == 28, "yaw mismatch");
static_assert(offsetof(ModelActorSpec71, normalizeScaleAggressiveness) == 40, "normScale mismatch");
static_assert(offsetof(ModelActorSpec71, useCenterForOriginX) == 48, "originX mismatch");
static_assert(offsetof(ModelActorSpec71, modelActorDisplayID) == 52, "displayID mismatch");

struct SmallStr71 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso;
};

struct TerrainChunk71 {
    u8    pad00[68];
    float maxZ;       // +68
    u8    pad48[20];
    float waterMaxZ;  // +92
    u8    pad60[20];
    float liquidMinZ; // +116
};
static_assert(offsetof(TerrainChunk71, maxZ) == 68, "maxZ mismatch");
static_assert(offsetof(TerrainChunk71, waterMaxZ) == 92, "waterMaxZ mismatch");
static_assert(offsetof(TerrainChunk71, liquidMinZ) == 116, "liquidMinZ mismatch");

struct WorldRayNode71 {
    u8  pad00[16];
    u32 flags; // +16
};

struct TerrainWorld71 {
    u8  pad00[36];
    u8  flags;        // +36
    u8  pad25[451];
    i32 listNextOff;  // +488
    u8  pad1EC[12];
    u64 firstNode;    // +504
};
static_assert(offsetof(TerrainWorld71, flags) == 36, "flags mismatch");
static_assert(offsetof(TerrainWorld71, listNextOff) == 488, "listNextOff mismatch");
static_assert(offsetof(TerrainWorld71, firstNode) == 504, "firstNode mismatch");

extern "C" {
    void  w71g_cmd_submit(void* dispatch, char* guard, i32 prio, void (*cb)(void*), void* pkt);
    void  w71g_cmd_cb(void* pkt);
    void  w71g_cmd_guard_end(char* guard);

    i32   w71g_lua_checkstack(void* L, i32 extra);
    void  w71g_lua_getfield(void* L, u32 idx, const char* key);
    u32   w71g_lua_gettop(void* L);
    i32   w71g_lua_type(void* L, u32 idx);
    i32   w71g_lua_isnum_like(void* L, u32 idx);
    i32   w71g_lua_isstring(void* L, u32 idx);
    i32   w71g_lua_tobool(void* L, u32 idx);
    double w71g_lua_tonumber(void* L, u32 idx);
    const char* w71g_lua_tolstring(void* L, u32 idx, void* lenOut);
    void  w71g_lua_error_str(void* L, const char* msg);
    void  w71g_lua_bad_int(void** Lptr, u32 idx, const char* ctx);
    void  w71g_lua_bad_float(void** Lptr, u32 idx, const char* ctx);
    u8    w71g_lua_is_float(void* L, u32 idx);
    void  w71g_lua_argerror(void* L, u32 idx, const char* ctx);
    void  w71g_lua_settop(void* L, u32 idx);
    void  w71g_lua_read_vec3(void** Lptr, i32* idxPtr, const char* ctx, i32 opt, float* out);
    void  w71g_lua_read_opt_id(void** Lptr, u32 tblIdx, const char* key, const char* ctx, i32 opt, i32* out);
    void  w71g_sv_init(SmallStr71* s, u64 n);
    void  w71g_sv_free(void* p, const char* tag, u32 mode);

    void  w71g_bc4_build_palette(u8* pal);

    extern i32 g_w71g_ray_count;
    void* w71g_adt_get_tile(TerrainWorld71* w, u32 tx, u32 ty);
    void* w71g_adt_get_grid(void* tile, u32 tx, u32 ty);
    TerrainChunk71* w71g_adt_get_chunk(void* grid, u32 cx, u32 cy);
    i32   w71g_chunk_height_hit(TerrainChunk71* ch, float* start, i32 sx, i32 sy, i32 flag, float* zOut);
    i32   w71g_chunk_liquid_hit(TerrainChunk71* ch, float* xy, float* zOut);
    i32   w71g_chunk_doodad_hit(TerrainChunk71* ch, float* start, const float* end, float* tOut);
    i32   w71g_node_bounds_hit(WorldRayNode71* node, float* start, const float* end);
    i32   w71g_node_tri_hit(WorldRayNode71* node, float* start, const float* end, float* tOut);
}

static inline void ReadActorFloatField71(void* L, void** Lptr, u32 tblIdx, const char* key, const char* ctx, float* out, u8* optFlag) noexcept {
    if (!w71g_lua_checkstack(L, 1)) {
        w71g_lua_error_str(L, "stack overflow");
        return;
    }
    w71g_lua_getfield(L, tblIdx, key);
    const u32 top = w71g_lua_gettop(L);
    if (w71g_lua_type(L, top) > 0) {
        if (w71g_lua_is_float(L, top)) {
            if (w71g_lua_checkstack(L, 1)) {
                *out = static_cast<float>(w71g_lua_tonumber(L, top));
                if (optFlag && !*optFlag) *optFlag = 1;
            } else {
                w71g_lua_error_str(L, "stack overflow");
            }
        } else {
            w71g_lua_bad_float(Lptr, top, ctx);
        }
    } else if (!optFlag) {
        w71g_lua_error_str(L, ctx);
    }
    w71g_lua_settop(L, 0xFFFFFFFEu);
}

static inline void ReadActorBoolField71(void* L, u32 tblIdx, const char* key, const char* ctx, u8* out) noexcept {
    if (!w71g_lua_checkstack(L, 1)) {
        w71g_lua_error_str(L, "stack overflow");
        return;
    }
    w71g_lua_getfield(L, tblIdx, key);
    const u32 top = w71g_lua_gettop(L);
    if (w71g_lua_type(L, top) > 0) {
        if (w71g_lua_checkstack(L, 1)) {
            *out = w71g_lua_tobool(L, top) != 0 ? 1 : 0;
        } else {
            w71g_lua_error_str(L, "stack overflow");
        }
    } else {
        w71g_lua_error_str(L, ctx);
    }
    w71g_lua_settop(L, 0xFFFFFFFEu);
}

extern "C" {

// 0x1404AD7B9 (2423B) enqueue copy of command packet with trailing handle array
CmdStatus71* __fastcall CmdEnqueuePacket71(CmdQueueCtx71* self, CmdStatus71* out, const CmdBlock128_71* src, u64 arg4, u64 arg5) {
    if (!self->state->sink) {
        out->code = 1;
        out->extra = 0;
        return out;
    }
    void* alloc = self->alloc;
    CmdBlock128_71 copy = *src;
    const u32 count = static_cast<u32>(copy.w[22]);
    const u64* srcHandles = reinterpret_cast<const u64*>(copy.w[23]);
    auto allocFn = (*reinterpret_cast<void* (__fastcall***)(void*, u64, u64)>(alloc))[2];
    CmdPacket71* pkt = static_cast<CmdPacket71*>(allocFn(alloc, sizeof(CmdPacket71) + 8ull * count, 16));
    if (pkt) {
        pkt->alloc = alloc;
        pkt->owner = self;
        for (i32 i = 0; i < 31; ++i) pkt->payload[i] = copy.w[i];
        pkt->arg4 = arg4;
        pkt->arg5 = arg5;
    }
    u64* dstHandles = reinterpret_cast<u64*>(pkt + 1);
    for (u32 i = 0; i < count; ++i) {
        dstHandles[i] = srcHandles[i];
    }
    pkt->payload[23] = reinterpret_cast<u64>(dstHandles);
    char guard = 0;
    w71g_cmd_submit(&self->dispatch, &guard, 2, w71g_cmd_cb, pkt);
    w71g_cmd_guard_end(&guard);
    out->code = 0;
    out->extra = 0;
    return out;
}

// 0x140FA9F06 (2421B) parse ModelActor Lua descriptor table
void __fastcall LuaReadModelActorSpec71(void* L, u32 tblIdx, const char* ctx, ModelActorSpec71* out) {
    void* lref = L;
    if (w71g_lua_checkstack(L, 1)) {
        w71g_lua_getfield(L, tblIdx, "modelActorID");
        const u32 top = w71g_lua_gettop(L);
        if (w71g_lua_type(L, top) > 0) {
            if (w71g_lua_isnum_like(L, top)) {
                if (w71g_lua_checkstack(L, 1))
                    out->modelActorID = static_cast<i32>(w71g_lua_tonumber(L, top));
                else
                    w71g_lua_error_str(L, "stack overflow");
            } else {
                w71g_lua_bad_int(&lref, top, ctx);
            }
        } else {
            w71g_lua_error_str(L, ctx);
        }
        w71g_lua_settop(L, 0xFFFFFFFEu);
    } else {
        w71g_lua_error_str(L, "stack overflow");
    }

    if (w71g_lua_checkstack(L, 1)) {
        w71g_lua_getfield(L, tblIdx, "scriptTag");
        const u32 top = w71g_lua_gettop(L);
        if (w71g_lua_type(L, top) > 0) {
            if (w71g_lua_isstring(L, top)) {
                if (w71g_lua_checkstack(L, 1))
                    out->scriptTag = w71g_lua_tolstring(L, top, nullptr);
                else
                    w71g_lua_error_str(L, "stack overflow");
            } else {
                SmallStr71 tmp{};
                tmp.ptr = &tmp.sso;
                tmp.sso = 0;
                tmp.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
                w71g_sv_init(&tmp, 0);
                *tmp.ptr = 0;
                tmp.len = 0;
                if (tmp.capBits >= 0) w71g_sv_free(tmp.ptr, ".D", 0xFFFFFFFAu);
                w71g_lua_argerror(L, top, ctx);
            }
        } else {
            w71g_lua_error_str(L, ctx);
        }
        w71g_lua_settop(L, 0xFFFFFFFEu);
    } else {
        w71g_lua_error_str(L, "stack overflow");
    }

    if (w71g_lua_checkstack(L, 1)) {
        w71g_lua_getfield(L, tblIdx, "position");
        i32 posIdx = static_cast<i32>(w71g_lua_gettop(L));
        w71g_lua_read_vec3(&lref, &posIdx, ctx, 0, out->position);
        w71g_lua_settop(L, 0xFFFFFFFEu);
    } else {
        w71g_lua_error_str(L, "stack overflow");
    }

    ReadActorFloatField71(L, &lref, tblIdx, "yaw", ctx, &out->yaw, nullptr);
    ReadActorFloatField71(L, &lref, tblIdx, "pitch", ctx, &out->pitch, nullptr);
    ReadActorFloatField71(L, &lref, tblIdx, "roll", ctx, &out->roll, nullptr);
    ReadActorFloatField71(L, &lref, tblIdx, "normalizeScaleAggressiveness", ctx, &out->normalizeScaleAggressiveness, &out->hasNormalizeScale);
    ReadActorBoolField71(L, tblIdx, "useCenterForOriginX", ctx, &out->useCenterForOriginX);
    ReadActorBoolField71(L, tblIdx, "useCenterForOriginY", ctx, &out->useCenterForOriginY);
    ReadActorBoolField71(L, tblIdx, "useCenterForOriginZ", ctx, &out->useCenterForOriginZ);
    w71g_lua_read_opt_id(&lref, tblIdx, "modelActorDisplayID", ctx, 0, &out->modelActorDisplayID);
}

// 0x1406BDBA0 (2397B) decode dual BC4 4x4 alpha/RG blocks into 4 row buffers
void __fastcall Bc4DecodeDualBlock71(const u8* src, i32 /*unused*/, u8* palette, u8* const* rows) {
    palette[0] = src[0];
    palette[1] = src[1];
    w71g_bc4_build_palette(palette);

    u32 bit = 3;
    for (i32 r = 0; r < 4; ++r) {
        u8* row = rows[r];
        for (i32 c = 0; c < 4; ++c) {
            const u32 b = bit + static_cast<u32>(c) * 3u - 3u;
            const u32 byteIdx = b >> 3;
            const u32 shift = b & 7u;
            const u32 idx = ((static_cast<u32>(src[2 + byteIdx]) >> shift) |
                             (static_cast<u32>(src[3 + byteIdx]) << (8u - shift))) & 7u;
            *reinterpret_cast<u32*>(row + c * 4) = 0;
            row[c * 4 + 2] = palette[idx];
        }
        bit += 12u;
    }

    palette[0] = src[8];
    palette[1] = src[9];
    w71g_bc4_build_palette(palette);

    bit = 3;
    for (i32 r = 0; r < 4; ++r) {
        u8* row = rows[r];
        for (i32 c = 0; c < 4; ++c) {
            const u32 b = bit + static_cast<u32>(c) * 3u - 3u;
            const u32 byteIdx = b >> 3;
            const u32 shift = b & 7u;
            const u32 idx = ((static_cast<u32>(src[10 + byteIdx]) >> shift) |
                             (static_cast<u32>(src[11 + byteIdx]) << (8u - shift))) & 7u;
            row[c * 4 + 1] |= palette[idx];
        }
        bit += 12u;
    }
}

// 0x141AB4EE0 (2378B) terrain ADT chunk and world ray intersection query
i32 __fastcall TerrainRayIntersect71(TerrainWorld71* world, float* start, const float* end, float* tOut) {
    ++g_w71g_ray_count;
    const float wy = 17066.666f - start[1];
    const float wx = 17066.666f - start[0];
    if (wy < 0.0f || wy >= 34133.332f || wx < 0.0f || wx >= 34133.332f) {
        return 0;
    }
    const float sy = wy * 0.23999999f;
    const float sx = wx * 0.23999999f;
    const u32 tx = (static_cast<i32>(sy) >> 7) & 0x3Fu;
    const u32 ty = (static_cast<i32>(sx) >> 7) & 0x3Fu;
    if ((world->flags & 0x20u) == 0) {
        void* tile = w71g_adt_get_tile(world, tx, ty);
        if (!tile) return 0;
        void* grid = w71g_adt_get_grid(tile, tx, ty);
        if (!grid) return 0;
        TerrainChunk71* ch = w71g_adt_get_chunk(grid, (static_cast<i32>(sy) >> 3) & 0xFu, (static_cast<i32>(sx) >> 3) & 0xFu);
        if (!ch) return 0;
        const float endZ = end[2];
        if (endZ <= ch->maxZ) {
            if (endZ <= ch->waterMaxZ) {
                float hitZ = 0.0f;
                if (w71g_chunk_height_hit(ch, start, static_cast<i32>(sy) & 7, static_cast<i32>(sx) & 7, 1, &hitZ)) {
                    const float t = (start[2] - hitZ) / (start[2] - endZ);
                    if (t >= 0.0f && t <= 1.0f) *tOut = t;
                }
            }
            if (ch->liquidMinZ >= endZ) {
                float xy[2]{ sy, sx };
                float hitZ = 0.0f;
                if (w71g_chunk_liquid_hit(ch, xy, &hitZ)) {
                    const float t = (start[2] - hitZ) / (start[2] - endZ);
                    if (t >= 0.0f && t <= 1.0f) *tOut = t;
                }
            }
        }
        if (!w71g_chunk_doodad_hit(ch, start, end, tOut)) return 0;
    }

    u64 curBits = (world->firstNode & 1ull) ? 0ull : world->firstNode;
    while ((curBits & 1ull) == 0 && curBits != 0) {
        WorldRayNode71* node = reinterpret_cast<WorldRayNode71*>(curBits);
        const u64 nextBits = *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(node) + world->listNextOff + 8);
        if ((node->flags & 0x8090u) == 0 &&
            w71g_node_bounds_hit(node, start, end) &&
            ((node->flags & 0x40u) == 0 || !w71g_node_tri_hit(node, start, end, tOut))) {
            return 0;
        }
        curBits = nextBits;
    }
    return 1;
}

} // extern "C"

} // namespace wow
