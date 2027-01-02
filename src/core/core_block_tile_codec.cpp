#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace {

using i16 = int16_t;
using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreSplitRule {
    u8 width;
    u8 height;
    u8 pad2[4];
    u8 nextSplit;
    u8 pad7;
};

struct CoreTileCodecCtx {
    u8 pad0[0x828];
    i64 stride;
    u8 pad830[0x478];
    using TileEmitFn = void (*)(void*, i64, void*, i32);
    TileEmitFn* emitVtbl;
    u8 padCB0[0x58];
    i32 frameWidth;
    i32 frameHeight;
    u8 padD10[0x488];
    i32 mode;
    u8 pad119C[0x0C];
    u8* cacheBase;
};

struct CoreTileMeta {
    i16 token;
    u8 pad2[4];
    u8 subFlag;
};

struct CoreTilePred {
    u8 pad0[0x20];
    u8 topEdge[32];
};

struct CoreTileState {
    CoreTileCodecCtx* ctx;
    CoreTileMeta* meta;
    i32 posX;
    i32 posY;
    u8 pad18[0x20];
    u8 leftEdge[32];
    u8 pad58[0x230];
    CoreTilePred* pred;
    u8 pad290[0x10];
    u8 reconBuf[0x1C40];
    u8 gridBuf[0x400];
};

struct CoreTileFrame {
    u8 pad0[0x3660];
    u8* outCursor;
};

extern "C" {
extern const CoreSplitRule g_core_split_rules[];
i32 core_tile_decode_token(
    CoreTileState* st, i32 modeArg, u8* leftEdge, u8* topEdge,
    void* userArg, i32 z0, i32 z1, void* cache, u8** outPtr, i32* outFlag);
}

static inline void core_fill_span(u8* dst, i32 count, u8 val) {
    u64 rep = static_cast<u64>(val) * 0x0101010101010101ull;
    switch (count) {
    case 1:
        dst[0] = val;
        break;
    case 2: {
        u16 v16 = static_cast<u16>(val) * 0x0101u;
        std::memcpy(dst, &v16, 2);
        break;
    }
    case 4: {
        u32 v32 = static_cast<u32>(val) * 0x01010101u;
        std::memcpy(dst, &v32, 4);
        break;
    }
    case 8:
        std::memcpy(dst, &rep, 8);
        break;
    case 16:
        std::memcpy(dst, &rep, 8);
        std::memcpy(dst + 8, &rep, 8);
        break;
    default:
        std::memset(dst, val, static_cast<size_t>(count));
        break;
    }
}

static inline void core_fill_grid(u8* dst, i32 width, i32 height, u8 val) {
    u64 rep = static_cast<u64>(val) * 0x0101010101010101ull;
    for (i32 row = 0; row < height; ++row) {
        u8* p = dst + row * 32;
        if (width == 1) {
            p[0] = val;
        } else if (width == 2) {
            u16 v16 = static_cast<u16>(val) * 0x0101u;
            std::memcpy(p, &v16, 2);
        } else if (width == 4) {
            u32 v32 = static_cast<u32>(val) * 0x01010101u;
            std::memcpy(p, &v32, 4);
        } else if (width == 8) {
            std::memcpy(p, &rep, 8);
        } else if (width == 16) {
            std::memcpy(p, &rep, 8);
            std::memcpy(p + 8, &rep, 8);
        }
    }
}

} // namespace

extern "C" {

// 0x1422F4FD0 (real 0x1422F5BD0, 1736B)
void core_tile_decode_recursive(
    CoreTileState* st, i32 modeArg, void* userArg, i32 ruleIdx,
    i32 depth, const u16* splitMasks, i32 bx, i32 by, u8* outBuf) {
    CoreTileCodecCtx* ctx = st->ctx;
    auto* frame = reinterpret_cast<CoreTileFrame*>(st->meta);
    const CoreSplitRule& rule = g_core_split_rules[ruleIdx];
    i32 bw = rule.width;
    i32 bh = rule.height;

    if (depth < 2) {
        u16 mask = splitMasks[depth];
        if (mask != 0 && ((mask >> static_cast<u32>(bx + by * 4)) & 1u) != 0) {
            u8 childIdx = rule.nextSplit;
            const CoreSplitRule& child = g_core_split_rules[childIdx];
            i32 cw = child.width;
            i32 ch = child.height;
            i32 nextDepth = depth + 1;
            i32 cbx = bx * 2;
            i32 cby = by * 2;

            core_tile_decode_recursive(st, modeArg, userArg, childIdx, nextDepth, splitMasks, cbx, cby, outBuf);

            st->posX += cw;
            if (bw >= bh && st->posX < ctx->frameWidth) {
                u8* rightOut = (outBuf != nullptr) ? (outBuf + cw * 4) : nullptr;
                core_tile_decode_recursive(st, modeArg, userArg, childIdx, nextDepth, splitMasks, cbx + 1, cby, rightOut);
            }
            st->posX -= cw;

            st->posY += ch;
            if (bh >= bw && st->posY < ctx->frameHeight) {
                u8* downOut = (outBuf != nullptr) ? (outBuf + static_cast<i64>(ch * 4) * ctx->stride) : nullptr;
                core_tile_decode_recursive(st, modeArg, userArg, childIdx, nextDepth, splitMasks, cbx, cby + 1, downOut);

                st->posX += cw;
                if (bw >= bh && st->posX < ctx->frameWidth) {
                    u8* diagOut = (downOut != nullptr) ? (downOut + cw * 4) : nullptr;
                    core_tile_decode_recursive(st, modeArg, userArg, childIdx, nextDepth, splitMasks, cbx + 1, cby + 1, diagOut);
                }
                st->posX -= cw;
            }
            st->posY -= ch;
            return;
        }
    }

    i32 localX = st->posX & 31;
    i32 localY = st->posY & 31;
    CoreTileMeta* meta = st->meta;
    void* cache = st->reconBuf;

    if (ctx->mode != 0) {
        i32 tw = (bw < 8) ? 8 : bw;
        i32 th = (bh < 8) ? 8 : bh;
        frame->outCursor += static_cast<i64>(tw * th * 16) * 2;
        i64 off = (static_cast<i64>(st->posY) * ctx->stride + st->posX) * 10;
        meta = reinterpret_cast<CoreTileMeta*>(ctx->cacheBase + off);
    }

    i32 token = 0;
    u8 subFlag = 0;
    if (ctx->mode == 2) {
        token = meta->token;
        subFlag = meta->subFlag;
    } else {
        u8* dummyOut = nullptr;
        i32 flagVal = 0;
        token = core_tile_decode_token(
            st, modeArg, &st->leftEdge[localY], &st->pred->topEdge[localX],
            userArg, 0, 0, cache, &dummyOut, &flagVal);
        u8 fillByte = static_cast<u8>(flagVal);

        i32 visH = ctx->frameHeight - st->posY;
        if (bh < visH) {
            visH = bh;
        }
        core_fill_span(&st->leftEdge[localY], visH, fillByte);

        i32 visW = ctx->frameWidth - st->posX;
        if (bw < visW) {
            visW = bw;
        }
        core_fill_span(&st->pred->topEdge[localX], visW, fillByte);

        subFlag = static_cast<u8>(reinterpret_cast<u64>(dummyOut) & 0xFFu);
        core_fill_grid(&st->gridBuf[localY * 32 + localX], bw, bh, subFlag);

        if (ctx->mode == 1) {
            meta->token = static_cast<i16>(token);
            meta->subFlag = subFlag;
        }
    }

    if ((ctx->mode & 1) == 0 && token >= 0) {
        i32 fnIdx = (ruleIdx + 5) * 17 + subFlag;
        ctx->emitVtbl[fnIdx](outBuf, ctx->stride, cache, token);
    }
}

} // extern "C"
