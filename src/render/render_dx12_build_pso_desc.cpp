// Engine/Source/Gx/src/D3d12/GxDeviceD3d12.cpp
// Rebuilt 1-to-1 from 0x140435A60 (1,146B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct Dx12ShaderBlob {
    u8 pad00[0x08];
    u32 hash;       // +0x08
    u8 pad0C[0x0C];
    u64 keyB;       // +0x18
    u64 keyA;       // +0x20
    u8 pad28[0x08];
    u16 flags;      // +0x30
    u8 pad32[0x06];
    u64 extra;      // +0x38
    u32 byteLen;    // +0x40
    i32 dataRel;    // +0x44
};

struct Dx12StageSlot {
    u64 keyA;       // +0x00
    u64 keyB;       // +0x08
    u64 extra;      // +0x10
    u16 flags;      // +0x18
    u16 pad1A;
    u32 hash;       // +0x1C
};

struct Dx12PsoCacheEntry {
    u8 pad00[0x18];
    Dx12StageSlot stages[3]; // +0x18..+0x77
};

struct Dx12StateDesc {
    u8 pad00[0x08];
    u8 cullMode;        // +0x08
    u8 depthBiasIdx;    // +0x09
    u8 rasterFlags;     // +0x0A
    u8 pad0B;
    u8 blendMode;       // +0x0C
    u8 alphaOp;         // +0x0D
    u8 writeMask;       // +0x0E
    u8 pad0F;
    u8 depthFlags;      // +0x10
    u8 stencilReadMask; // +0x11
    u8 stencilWriteMask;// +0x12
    u8 pad13;
    u8 stencilFunc;     // +0x14
    u8 stencilFailOp;   // +0x15
    u8 stencilDepthOp;  // +0x16
    u8 stencilPassOp;   // +0x17
    u8 pad18[0x18];
    void** streams;     // +0x30
    u32 streamCount;    // +0x38
};

struct Dx12InputElemSrc {
    u32 semanticId;     // +0x00
    u8 formatIdx;       // +0x04
    u8 pad05[3];
    u32 byteOffset;     // +0x08
    u32 pad0C;
    const char* name;   // +0x10
    u32 nameIdx;        // +0x18
    u32 pad1C;
};

struct Dx12InputStreamHdr {
    u32 slotIndex;      // +0x00
    u32 pad04[2];
    u32 elemCount;      // +0x0C
    const Dx12InputElemSrc* elems; // +0x10
};

struct Dx12InputStream {
    const Dx12InputStreamHdr* hdr;
};

struct Dx12InputElemOut {
    const char* semanticName;
    u32 semanticIndex;
    u32 format;
    u32 inputSlot;
    u32 byteOffset;
    u32 pad14[3];
};

struct Dx12StageRef {
    const void* data;
    u64 size;
};

struct Dx12PsoBuildOut {
    Dx12StageRef refs[3];
    u32 blendEnable;
    u32 srcBlend;
    u32 dstBlend;
    u32 blendOp;
    u32 srcBlendAlpha;
    u32 dstBlendAlpha;
    u32 blendOpAlpha;
    u8 writeMask;
    u32 cullMode;
    i32 depthBias;
    u32 frontCCW;
    u32 depthEnable;
    u32 depthWriteMask;
    u32 depthFunc;
    u32 stencilEnable;
    u8 stencilReadMask;
    u8 stencilWriteMask;
    u32 stencilFailOp;
    u32 stencilDepthOp;
    u32 stencilPassOp;
    u32 stencilFunc;
    Dx12InputElemOut elements[16];
    u32 elementCount;
};

struct PrismShaderBlob;
extern "C" PrismShaderBlob* prism_lookup_blob_1403ee720(u32 tag, u16 key, u64* outBuf); // 0x1403EE720

static const u32 kSrcBlendLut[8] = { 1, 2, 5, 6, 4, 3, 9, 10 };
static const u32 kDstBlendLut[8] = { 1, 2, 6, 5, 4, 3, 10, 9 };
static const u32 kBlendOpLut[8] = { 1, 2, 3, 4, 5, 1, 1, 1 };
static const u32 kCullLut[4] = { 1, 2, 3, 1 };
static const u32 kCmpFuncLut[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };
static const u32 kStencilOpLut[8] = { 1, 2, 3, 4, 5, 6, 7, 8 };
static const u32 kFmtLut[16] = { 0, 2, 6, 10, 16, 28, 31, 41, 42, 43, 57, 61, 65, 67, 69, 87 };
static const float kBiasScaleLut[4] = { 0.0f, 1.0f, 2.0f, 4.0f };

static void BindStageSlot(const Dx12ShaderBlob* blob, Dx12StageRef* ref, Dx12StageSlot* slot) {
    if (blob != nullptr) {
        ref->data = reinterpret_cast<const u8*>(&blob->dataRel) + blob->dataRel;
        ref->size = blob->byteLen;
        slot->keyA = blob->keyA;
        slot->keyB = blob->keyB;
        slot->extra = blob->extra;
        slot->flags = blob->flags;
        slot->hash = blob->hash;
    } else {
        ref->data = nullptr;
        ref->size = 0;
        slot->keyA = 0;
        slot->keyB = 0;
        slot->extra = 0;
        slot->flags = 0;
        slot->hash = 0;
    }
}

// 0x140435A60 (1146B) - Dx12BuildPsoStateAndInputs
void Dx12BuildPsoStateAndInputs(void* cacheCtx, u32 thirdTag, u64 keyA, u64 keyB, u64 keyC,
                                const Dx12ShaderBlob* vsBlob, const Dx12ShaderBlob* psBlob,
                                Dx12PsoCacheEntry* entry, const Dx12StateDesc* state, Dx12PsoBuildOut* out) {
    u64 triple[3] = { keyA, keyB, keyC };
    const auto* gsBlob = reinterpret_cast<const Dx12ShaderBlob*>(
        prism_lookup_blob_1403ee720(thirdTag, static_cast<u16>(reinterpret_cast<std::uintptr_t>(cacheCtx) & 0xFFFFu), triple));

    BindStageSlot(vsBlob, &out->refs[0], &entry->stages[0]);
    BindStageSlot(psBlob, &out->refs[1], &entry->stages[1]);
    BindStageSlot(gsBlob, &out->refs[2], &entry->stages[2]);

    const u8 bm = state->blendMode;
    out->blendEnable = (bm >= 2u) ? 1u : 0u;
    out->srcBlend = kSrcBlendLut[bm & 7u];
    out->dstBlend = kDstBlendLut[bm & 7u];
    out->blendOp = kBlendOpLut[state->alphaOp & 7u];
    out->srcBlendAlpha = kSrcBlendLut[bm & 7u];
    out->dstBlendAlpha = kDstBlendLut[bm & 7u];
    out->blendOpAlpha = kBlendOpLut[state->alphaOp & 7u];
    out->writeMask = state->writeMask;

    out->cullMode = kCullLut[state->cullMode & 3u];
    out->depthBias = static_cast<i32>(kBiasScaleLut[state->depthBiasIdx & 3u] * 1000.0f);
    out->frontCCW = ((state->rasterFlags >> 2) ^ 1u) & 1u;

    const u8 df = state->depthFlags;
    out->depthEnable = df & 1u;
    out->depthWriteMask = (df >> 2) & 1u;
    out->stencilEnable = (df >> 1) & 1u;
    out->depthFunc = kCmpFuncLut[(df >> 3) & 7u];
    out->stencilReadMask = state->stencilReadMask;
    out->stencilWriteMask = state->stencilWriteMask;
    out->stencilFailOp = kStencilOpLut[state->stencilFailOp & 7u];
    out->stencilDepthOp = kStencilOpLut[state->stencilDepthOp & 7u];
    out->stencilPassOp = kStencilOpLut[state->stencilPassOp & 7u];
    out->stencilFunc = kCmpFuncLut[state->stencilFunc & 7u];

    u32 elemIdx = 0;
    for (u32 s = 0; s < state->streamCount; ++s) {
        const Dx12InputStream* strm = static_cast<const Dx12InputStream*>(state->streams[s]);
        const Dx12InputStreamHdr* hdr = strm->hdr;
        for (u32 i = 0; i < hdr->elemCount && elemIdx < 16u; ++i) {
            const Dx12InputElemSrc& src = hdr->elems[i];
            Dx12InputElemOut& dst = out->elements[elemIdx++];
            if (src.name != nullptr) {
                dst.semanticName = src.name;
                dst.semanticIndex = src.nameIdx;
            } else {
                dst.semanticName = "TEXCOORD";
                dst.semanticIndex = src.semanticId;
            }
            dst.format = kFmtLut[src.formatIdx & 15u];
            dst.inputSlot = hdr->slotIndex;
            dst.byteOffset = src.byteOffset;
        }
    }
    out->elementCount = elemIdx;
}

} // namespace wow
