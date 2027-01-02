// 0x14118B650 (638B) - PlayerBlendAnimLayer  [real=0x14118C250]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint32_t sub_141185F20(uint32_t dstSeq, uint32_t srcSeq, const void* srcRec, uint8_t flag, uint16_t extra, const void* parentRec); // 0x141185F20
extern void sub_141186710(void* layers, const void* tableHdr); // 0x141186710
extern void sub_141189F20(void* ctx, void* layer); // 0x141189F20
extern void sub_141189F90(void* ctx, void* layer); // 0x141189F90
extern void sub_14118B470(void* ctx, void* layer); // 0x14118B470
extern float g_blendOne_1425E5450; // 0x1425E5450
extern float g_blendThree_1425EA278; // 0x1425EA278
extern float g_blendZero_1425E8240; // 0x1425E8240
}

namespace {

struct AnimSeqDesc {
    uint8_t  pad00[0x08];
    uint16_t seqId;
    uint8_t  pad0A[0x2E];
    void*    seqData;
};

struct AnimLayer {
    uint8_t      pad00[0x40];
    AnimSeqDesc* curSeq;
    AnimSeqDesc* prevSeq;
    uint8_t      pad50[0x08];
    uint32_t     flags;
    int32_t      blendState;
    uint16_t     blendFlags;
    uint16_t     parentIdx;
    uint8_t      pad64[0x04];
    uint16_t*    childRef;
    int32_t      blendEndMs;
    float        invBlendDur;
    float        blendTarget;
    uint8_t      pad7C[0x14];
};
static_assert(sizeof(AnimLayer) == 0x90, "AnimLayer size");
static_assert(offsetof(AnimLayer, curSeq) == 0x40, "curSeq");
static_assert(offsetof(AnimLayer, prevSeq) == 0x48, "prevSeq");
static_assert(offsetof(AnimLayer, flags) == 0x58, "flags");
static_assert(offsetof(AnimLayer, blendEndMs) == 0x70, "blendEndMs");

struct AnimTableHdr {
    uint16_t count;
    uint16_t hiAddr;
    uint32_t loAddr;
};

struct AnimTableWrap {
    uint8_t       pad00[0x10];
    AnimTableHdr* hdr;
};

struct AnimModelRef {
    uint8_t        pad00[0x1A8];
    AnimTableWrap* wrap;
};

struct AnimClock {
    uint8_t pad00[0x78];
    int32_t nowMs;
};

struct AnimBlender {
    uint8_t       pad00[0x30];
    AnimClock*    clock;
    AnimModelRef* modelRef;
    uint8_t       pad40[0x48];
    AnimLayer*    layers;
};
static_assert(offsetof(AnimBlender, clock) == 0x30, "clock");
static_assert(offsetof(AnimBlender, modelRef) == 0x38, "modelRef");
static_assert(offsetof(AnimBlender, layers) == 0x88, "layers");

} // namespace

// 0x14118B650 (638B) - PlayerBlendAnimLayer
extern "C" void PlayerBlendAnimLayer(
    AnimBlender* ctx,
    uint32_t layerIdx,
    uint8_t flag,
    int32_t active,
    uint16_t extra) {
    AnimTableHdr* hdr = ctx->modelRef->wrap->hdr;
    AnimLayer* layer = &ctx->layers[layerIdx];
    if (!active || !layer->curSeq) {
        sub_141189F90(ctx, layer);
        sub_141186710(ctx->layers, hdr);
        return;
    }

    if (layer->childRef) {
        *layer->childRef = layer->parentIdx;
        if (layer->parentIdx != 0xFFFFu) {
            ctx->layers[layer->parentIdx].childRef = layer->childRef;
        }
        layer->parentIdx = 0xFFFFu;
        layer->childRef = nullptr;
    }

    const uint8_t* nodeBase = reinterpret_cast<const uint8_t*>(
        (static_cast<uint64_t>(hdr->hiAddr) << 32) | static_cast<uint64_t>(hdr->loAddr));
    uint16_t curParent = *reinterpret_cast<const uint16_t*>(nodeBase + static_cast<uint64_t>(layerIdx) * 0x58u + 8u);
    void* parentData = nullptr;
    AnimLayer* parentLayer = nullptr;
    while (curParent < hdr->count) {
        AnimLayer* cand = &ctx->layers[curParent];
        if (cand->curSeq) {
            parentData = cand->curSeq->seqData;
            parentLayer = cand;
            break;
        }
        curParent = *reinterpret_cast<const uint16_t*>(nodeBase + static_cast<uint64_t>(curParent) * 0x58u + 8u);
    }

    float weight = 0.0f;
    float one = g_blendOne_1425E5450;
    AnimSeqDesc* prev = layer->prevSeq;
    if (prev && (layer->flags & 0x4000u) != 0) {
        float t = static_cast<float>(layer->blendEndMs - ctx->clock->nowMs) * layer->invBlendDur;
        if (t < 0.0f) {
            weight = 0.0f;
        } else if (t > one) {
            weight = one * layer->blendTarget;
        } else {
            weight = (g_blendThree_1425EA278 - (t + t)) * (t * t) * layer->blendTarget;
        }
    }

    bool useBlend = (g_blendZero_1425E8240 > weight);
    uint16_t srcSeqId = useBlend ? prev->seqId : layer->curSeq->seqId;
    uint16_t dstSeqId = parentLayer->curSeq->seqId;
    if (srcSeqId != 0xFFFFu && useBlend) {
        uint32_t durMs = sub_141185F20(
            dstSeqId,
            srcSeqId,
            prev->seqData,
            flag,
            extra,
            parentData);
        if (durMs < 16u) {
            sub_141189F90(ctx, layer);
            sub_141189F20(ctx, layer);
        } else {
            sub_141189F20(ctx, layer);
            layer->blendTarget = 1.0f;
            layer->blendEndMs = ctx->clock->nowMs + static_cast<int32_t>(durMs);
            layer->invBlendDur = one / static_cast<float>(static_cast<int32_t>(durMs));
            layer->blendFlags = 0;
            layer->blendState = -1;
        }
    } else {
        sub_14118B470(ctx, layer);
        layer->blendTarget = 1.0f;
        layer->blendEndMs = ctx->clock->nowMs;
        layer->blendFlags = 0;
        layer->blendState = -1;
    }
    sub_141186710(ctx->layers, hdr);
}
