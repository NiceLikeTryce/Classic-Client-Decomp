// Real 1-to-1 C++ rebuilds of Battle.net group LOD culling, framed audio packet decode,
// and world-to-grid cell projection:
//   0x141B7E450 (533B) - BnetCull_UpdateGroupLod
//   0x141CAF360 (531B) - BnetAudio_DecodePackets
//   0x141B21EE0 (520B) - BnetGrid_WorldBoxToCells
#include "wow/bnet.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetCullParams {
    float         camX, camY, camZ; // +0x00..+0x0B
    std::uint8_t  pad0C[0x0C];
    float         lodScale;         // +0x18
    float         nearBias;         // +0x1C
    float         maxDist;          // +0x20
    std::uint8_t  pad24[0x08];
    std::uint32_t filterMask;       // +0x2C
    std::uint8_t  pad30[0x02];
    std::uint16_t overrideLod;      // +0x32
    std::uint8_t  pad34;
    std::uint8_t  forceOverride;    // +0x35
};

struct BnetCullItem {
    std::uint8_t  pad00[0x10];
    std::uint32_t flags;      // +0x10
    std::uint8_t  pad14[0x3C];
    float         minX, minY, minZ; // +0x50..+0x5B
    float         maxX, maxY, maxZ; // +0x5C..+0x67
    std::uint8_t  pad68[0x80];
    std::uint32_t visitStamp; // +0xE8
    std::uint8_t  padEC[0x50];
    std::uint16_t pinnedFlag; // +0x13C
    std::uint8_t  pad13E[0x04];
    std::uint16_t lodValue;   // +0x142
};

struct BnetCullLink {
    BnetCullItem* item;
};

struct BnetCullGroup {
    std::uint8_t   pad00[0xD8];
    std::int32_t   nextOffset; // +0xD8
    std::uint8_t   padDC[0x0C];
    std::uintptr_t head;       // +0xE8
};

struct BnetCullCtx {
    std::uint8_t  pad00[0x4C];
    std::uint32_t frameStamp; // +0x4C
};

extern "C" int  BnetLayout_MatchFilter(void* ctx, const void* key, std::uint32_t mask); // 0x141B703B0
extern "C" void BnetCull_EmitItem(BnetCullCtx* ctx, BnetCullItem* item, const BnetCullParams* params); // 0x141B81620

// 0x141B7E450 (533B)
void BnetCull_UpdateGroupLod(BnetCullCtx* ctx, BnetCullGroup* group, const BnetCullParams* params) {
    std::uintptr_t cur = group->head;
    while (cur != 0 && (cur & 1) == 0) {
        auto* node = reinterpret_cast<BnetCullLink*>(cur);
        std::uintptr_t next = *reinterpret_cast<const std::uintptr_t*>(cur + group->nextOffset + 8);
        BnetCullItem* item = node->item;
        cur = next;

        if (item->visitStamp == ctx->frameStamp) {
            continue;
        }
        item->visitStamp = ctx->frameStamp;
        if ((item->flags & 0x8050u) != 0x40u) {
            continue;
        }

        float dx = (item->minX + item->maxX) * 0.5f - params->camX;
        float dy = (item->minY + item->maxY) * 0.5f - params->camY;
        float dz = (item->minZ + item->maxZ) * 0.5f - params->camZ;
        float distSq = dx * dx + dy * dy + dz * dz;

        std::uint16_t lod = 0;
        if (params->forceOverride != 0 && item->pinnedFlag == 0) {
            lod = params->overrideLod;
        } else {
            float sx = item->maxX - item->minX;
            float sy = item->maxY - item->minY;
            float sz = item->maxZ - item->minZ;
            float extent = (sy > sx) ? sy : sx;
            if (sz > extent) extent = sz;

            float dist = std::sqrt(distSq);
            if (dist - extent <= params->maxDist) {
                float dBias = dist - params->nearBias;
                if (dBias < 0.0f) dBias = 0.0f;
                float proj = dBias * params->lodScale;
                if (proj * proj <= extent * extent * 9.0f) {
                    lod = 0xFF00u;
                }
            }
        }
        item->lodValue = lod;

        if (params->filterMask != 0 && BnetLayout_MatchFilter(ctx, &item->minX, params->filterMask) != 0) {
            continue;
        }
        BnetCull_EmitItem(ctx, item, params);
    }
}

struct BnetAudioFormat {
    std::uint8_t pad00[0x104];
    std::int32_t channels; // +0x104
};

struct BnetAudioDecoder {
    std::uint8_t     pad00[0x40];
    BnetAudioFormat* fmt;         // +0x40
    std::uint8_t     pad48[0x198];
    void*            stream;      // +0x1E0
    std::uint8_t     pad1E8[0x150];
    void*            decoders[8]; // +0x338
};

struct BnetAudioPktHdr {
    std::uint32_t magic;
    std::uint32_t payloadSize;
};

extern "C" int BnetStream_Read(void* stream, void* buf, std::uint32_t bytes, std::uint32_t flag, std::uint64_t zero); // 0x141CA30C0
extern "C" int BnetAudio_DecodeBlock(void* dec, const void* inBuf, std::uint32_t inSize, std::int16_t* outPcm, std::uint32_t maxSamples); // 0x141D31E80

// 0x141CAF360 (531B)
int BnetAudio_DecodePackets(BnetAudioDecoder* dec, std::int16_t* outPcm, std::int32_t unused, std::int32_t* outSamples) {
    (void)unused;
    *outSamples = 0;
    const std::int32_t totalCh = dec->fmt->channels;
    const std::int32_t pairCount = (totalCh + 1) / 2;

    std::uint8_t pktBuf[0x400];
    std::int16_t tmpPcm[0x400];

    for (std::int32_t p = 0; p < pairCount; ++p) {
        BnetAudioPktHdr hdr = {};
        int err = BnetStream_Read(dec->stream, &hdr, 8, 1, 0);
        if (err != 0) {
            return err;
        }
        if (hdr.magic != 0xF30DC317u) {
            return 0x19;
        }
        err = BnetStream_Read(dec->stream, pktBuf, hdr.payloadSize, 1, 0);
        if (err != 0) {
            return err;
        }

        const std::int32_t ch = dec->fmt->channels;
        std::int32_t produced = 0;
        if (ch > 2) {
            if (BnetAudio_DecodeBlock(dec->decoders[p], pktBuf, hdr.payloadSize, tmpPcm, 0x200) != 0) {
                return 0x21;
            }
            const std::int32_t curCh = dec->fmt->channels;
            if (p < curCh / 2) {
                std::int16_t* dst = outPcm + p * 2;
                for (std::int32_t i = 0; i < 0x400; i += 2) {
                    dst[0] = tmpPcm[i];
                    dst[1] = tmpPcm[i + 1];
                    dst += dec->fmt->channels;
                }
                produced = 0x800;
            } else {
                std::int16_t* dst = outPcm + curCh * 2 - 1;
                for (std::int32_t i = 0; i < 0x200; ++i) {
                    dst[0] = tmpPcm[i];
                    dst += dec->fmt->channels;
                }
                produced = 0x400;
            }
        } else {
            if (BnetAudio_DecodeBlock(dec->decoders[0], pktBuf, hdr.payloadSize, outPcm, 0x200) != 0) {
                return 0x21;
            }
            produced = dec->fmt->channels << 10;
        }
        *outSamples += produced;
    }
    return 0;
}

struct BnetGridNode {
    std::uint8_t  pad00[0x18];
    void*         parent;    // +0x18
    std::uint8_t  pad20[0x04];
    std::uint16_t parentIdx; // +0x24
    std::uint8_t  pad26[0x06];
    std::uint32_t flags;     // +0x2C
    std::uint8_t  pad30[0x330];
    std::int32_t  gridH;     // +0x360
    std::int32_t  gridW;     // +0x364
    float         originY;   // +0x368
    float         originX;   // +0x36C
};

struct BnetWorldBox {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};

struct BnetCellRect {
    std::int32_t minX, minY, maxX, maxY;
};

extern "C" BnetGridNode* BnetGrid_GetParent(void* parent, std::uint32_t a, std::uint16_t idx, std::uint32_t b); // 0x141A8A2E0

// 0x141B21EE0 (520B)
bool BnetGrid_WorldBoxToCells(BnetGridNode* node, const BnetWorldBox* box, BnetCellRect* outRect) {
    while ((node->flags >> 7) & 1u) {
        std::uint16_t idx = (node->flags & 0x80u) ? node->parentIdx : 0xFFFFu;
        node = BnetGrid_GetParent(node->parent, 0, idx, 0);
    }

    constexpr float kScale = 0.24f;
    float x0 = box->minX - node->originX;
    float x1 = box->maxX - node->originX;
    float y0 = box->minY - node->originY;
    float y1 = box->maxY - node->originY;

    float minYF = ((y1 < y0) ? y1 : y0) * kScale;
    float maxYF = ((y1 > y0) ? y1 : y0) * kScale;
    float minXF = ((x1 < x0) ? x1 : x0) * kScale;
    float maxXF = ((x1 > x0) ? x1 : x0) * kScale;

    std::int32_t cy0 = static_cast<std::int32_t>(std::floor(minYF));
    std::int32_t cx0 = static_cast<std::int32_t>(std::floor(minXF));
    outRect->minY = cy0;
    outRect->minX = cx0;
    if (cy0 >= node->gridH || cx0 >= node->gridW) {
        return false;
    }

    std::int32_t cy1 = static_cast<std::int32_t>(std::floor(maxYF));
    std::int32_t cx1 = static_cast<std::int32_t>(std::floor(maxXF));
    outRect->maxY = cy1;
    outRect->maxX = cx1;
    if (cy1 < 0 || cx1 < 0) {
        return false;
    }

    outRect->minX = (cx0 <= 0) ? 0 : cx0;
    outRect->minY = (cy0 <= 0) ? 0 : cy0;
    outRect->maxX = (cx1 >= node->gridW - 1) ? (node->gridW - 1) : cx1;
    outRect->maxY = (cy1 >= node->gridH - 1) ? (node->gridH - 1) : cy1;
    return true;
}

} // namespace wow
