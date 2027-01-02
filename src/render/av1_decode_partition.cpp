#include "wow/render.h"

#include <cstdint>

extern "C" {

// 0x14230F3B0
void* Av1Tile_LookupBlock_14230F3B0(
    void* frame,
    void* tile,
    std::uint32_t level,
    std::int32_t bx,
    std::int32_t by,
    std::int32_t bw,
    std::int32_t bh,
    std::int32_t cw,
    std::int32_t ch,
    std::int32_t wShift,
    std::int32_t hShift);
// 0x1423075D0
void Av1Log_Error_1423075D0(void* ctx, std::int32_t code, const char* msg);
// 0x142320410
void Av1Tile_UpdateRefCoords_142320410(void* ctx, void* src, std::int32_t r8, std::int32_t by, std::int32_t cw, std::int32_t ch);
// 0x142309C10
void Av1Tile_AdvanceRow_142309C10(void* tile);
// 0x14230CB40
void Av1Tile_DecodeIntra_14230CB40(void* tile, void* block, void* ctx, void* cb);
// 0x14230C9A0
std::int32_t Av1Tile_DecodeInter_14230C9A0(void* tile, void* block, void* ctx, void* cb);

} // extern "C"

// 0x142946C48
extern const std::uint8_t g_av1BlockSizeLut[];

namespace {

struct Av1BlockState {
    std::uint8_t pad00[0x03];
    std::uint8_t skipFlag;   // 0x03
    std::uint8_t pad04[0x04];
    std::int8_t segMode;     // 0x08
};

struct Av1FrameHeader {
    std::uint8_t pad00[0x180];
    std::int32_t profileA;   // 0x180
    std::int32_t profileB;   // 0x184
    std::uint8_t pad188[0x1D8];
    std::int32_t width;      // 0x360
    std::uint32_t pad364;
    std::int32_t height;     // 0x368
};
static_assert(offsetof(Av1FrameHeader, profileA) == 0x180, "profileA offset");
static_assert(offsetof(Av1FrameHeader, width) == 0x360, "width offset");
static_assert(offsetof(Av1FrameHeader, height) == 0x368, "height offset");

struct Av1TileState {
    std::uint8_t pad00[0x274];
    std::uint32_t statusFlags; // 0x274
    void* logCtx;              // 0x278
};

struct Av1DecoderCtx {
    std::uint8_t pad00[0x1C];
    std::uint32_t frameBytes;   // 0x1C
    std::uint8_t pad20[0x33F0];
    Av1TileState tile;          // 0x3410
};

} // namespace

// 0x14230C270 (434B)
void Av1Tile_DecodePartitionBlock(
    void* decPtr,
    std::uint8_t* frameBase,
    std::int32_t bx,
    std::int32_t by,
    void* srcRef,
    std::int32_t r8Arg,
    std::uint8_t level,
    std::int32_t hShift,
    std::int32_t wShift) {
    auto* dec = reinterpret_cast<Av1DecoderCtx*>(decPtr);
    auto* frame = reinterpret_cast<Av1FrameHeader*>(frameBase + 0x290);
    Av1TileState* tile = &dec->tile;

    const std::int32_t bh = 1 << (hShift - 1);
    const std::int32_t bw = 1 << (wShift - 1);
    const std::int32_t remH = frame->height - by;
    const std::int32_t remW = frame->width - bx;
    const std::int32_t ch = (bh < remH) ? bh : remH;
    const std::int32_t cw = (bw < remW) ? bw : remW;

    auto* blk = reinterpret_cast<Av1BlockState*>(
        Av1Tile_LookupBlock_14230F3B0(frame, tile, level, bx, by, bh, bw, ch, cw, hShift, wShift));

    if (level >= 3u && (frame->profileA != 0 || frame->profileB != 0)) {
        std::size_t idx = static_cast<std::size_t>(frame->profileA * 4 + level * 2 + frame->profileB);
        if (g_av1BlockSizeLut[idx] == 0x0Du) {
            Av1Log_Error_1423075D0(tile->logCtx, 7, "Invalid block size.");
        }
    }

    Av1Tile_UpdateRefCoords_142320410(dec, srcRef, r8Arg, by, ch, cw);

    if (blk->skipFlag != 0u) {
        Av1Tile_AdvanceRow_142309C10(tile);
    }

    if (blk->segMode <= 0) {
        Av1Tile_DecodeIntra_14230CB40(tile, blk, dec, nullptr);
    } else if (blk->skipFlag == 0u) {
        std::int32_t res = Av1Tile_DecodeInter_14230C9A0(tile, blk, dec, nullptr);
        if (level >= 3u && res == 0) {
            blk->skipFlag = 1u;
        }
    }

    if (dec->frameBytes >= 0x41u && dec->frameBytes <= 0x3FFFFFFFu) {
        tile->statusFlags |= 1u;
    }
}
