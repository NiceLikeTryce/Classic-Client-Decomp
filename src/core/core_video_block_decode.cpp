#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i8 = std::int8_t;
using i32 = std::int32_t;

struct VidRefRange {
    i32 start;
    i32 end;
};

struct VidRefSlot {
    i32 frameIdx;
    u8 pad04[0x04];
    void* buf;
    VidRefRange range;
    u8 pad18[0x58];
};

struct VidBlockInfo {
    u8 txMode;
    u8 pad01[0x06];
    u8 sizeCode;
    i8 refIndex[2];
    u8 pad0A[0x02];
    i32 splitParam[2];
};

struct VidPlaneState {
    u16 wBlocks;
    u16 hBlocks;
    u8 pad04[0x0C];
    u8 reconData[0x78];
};

struct VidDecodeCtx {
    u8 pad00[0x70];
    VidPlaneState planes[3];
    u8 pad200[0x08];
    VidRefSlot* activeRefs[2];
};

struct VidDecodeState {
    u8 pad00[0x1C0];
    VidBlockInfo** infoPtr;
    u8 pad1C8[0x38];
    VidRefSlot* boundRefs[2];
    u8 pad210[0x68];
    void* errCtx;
};

struct VidHostCtx {
    u8 pad00[0x400];
    VidRefSlot refSlots[16];
    u8 padB00[0x3D08];
    u8* frameTable;
};

extern "C" {
void core_vid_log_err(void* errCtx, i32 level, const char* msg); // 0x1423075D0
void core_vid_build_pred(
    VidDecodeState* st, i32 planeRef, void* refBuf, i32 bx, i32 by, const VidRefRange* range); // 0x14231C460
i32 core_vid_select_subblock(void* plane, const VidBlockInfo* info, i32 refIdx, i32 subIdx); // 0x14231B890
void core_vid_reconstruct(
    VidDecodeState* st, i32 plane, i32 subW, i32 subH,
    i32 px, i32 py, i32 w, i32 h, i32 bx8, i32 by8,
    const void* sizeDesc, const VidRefRange* range, u8* dst,
    const u8* src, const i32* param, u8* frameEntry, i32 hasScale, i32 refIdx); // 0x142309330

extern const void* g_vid_size_table[]; // 0x1431DE9C0
extern const char g_vid_bad_ref_msg[]; // 0x142943100
}

// 0x1423097C0 (1089B) - Decode inter-predicted macroblock across reference slots and 3 color planes
void core_video_block_decode(VidHostCtx* host, VidDecodeState* st, i32 bx, i32 by) {
    VidBlockInfo* info = *st->infoPtr;
    const void* sizeDesc = g_vid_size_table[info->sizeCode];
    i32 refCount = (info->refIndex[1] > 0) ? 2 : 1;
    i32 by8 = by * 8;
    i32 bx8 = bx * 8;

    for (i32 r = 0; r < refCount; ++r) {
        VidRefSlot* slot = &host->refSlots[info->refIndex[r]];
        u8* frameEntry = host->frameTable + 0x18 + static_cast<std::ptrdiff_t>(slot->frameIdx) * 0xD8;
        if (slot->range.start == -1 || slot->range.end == -1) {
            core_vid_log_err(st->errCtx, 5, g_vid_bad_ref_msg);
        }
        i32 hasScale = (slot->range.start != -1 && slot->range.end != -1 &&
                        (slot->range.start != 0x4000 || slot->range.end != slot->range.start)) ? 1 : 0;
        core_vid_build_pred(st, r, slot->buf, bx, by, hasScale ? &slot->range : nullptr);
        st->boundRefs[r] = slot;

        VidDecodeCtx* dctx = reinterpret_cast<VidDecodeCtx*>(st);
        if (info->txMode < 3u) {
            for (i32 plane = 0; plane < 3; ++plane) {
                VidPlaneState& ps = dctx->planes[plane];
                i32 subIdx = 0;
                for (i32 sy = 0; sy < ps.hBlocks; ++sy) {
                    for (i32 sx = 0; sx < ps.wBlocks; ++sx, ++subIdx) {
                        i32 param = core_vid_select_subblock(&ps, info, r, subIdx);
                        u8* dst = ps.reconData + (r * 0x10 - 0x60);
                        core_vid_reconstruct(
                            st, plane, ps.wBlocks * 4, ps.hBlocks * 4,
                            sx * 4, sy * 4, 4, 4, by8, bx8,
                            sizeDesc, &slot->range, dst,
                            ps.reconData, &param, frameEntry, hasScale, r);
                    }
                }
            }
        } else {
            for (i32 plane = 0; plane < 3; ++plane) {
                VidPlaneState& ps = dctx->planes[plane];
                i32 param = info->splitParam[r];
                u8* dst = ps.reconData + (r * 0x10 - 0x60);
                core_vid_reconstruct(
                    st, plane, ps.wBlocks * 4, ps.hBlocks * 4,
                    0, 0, ps.wBlocks * 4, ps.hBlocks * 4, by8, bx8,
                    sizeDesc, &slot->range, dst,
                    ps.reconData, &param, frameEntry, hasScale, r);
            }
        }
    }
}
