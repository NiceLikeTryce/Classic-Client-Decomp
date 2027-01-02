// Engine/Source/Gx/src/D3d12/GxD3d12PassState.cpp
// Rebuilt 1-to-1 from 0x1404ACD70 (948B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct GxPassAllocVtbl {
    u64 pad00[2];
    void* (*alloc)(void* self, std::size_t bytes); // +0x10
};

struct GxPassAlloc {
    const GxPassAllocVtbl* vtbl;
};

struct GxSubrange {
    u32 offset;
    u32 count;
};

struct GxResSpan {
    u8 resType;     // +0x00
    u8 slot;        // +0x01
    u8 pad02[2];
    u32 srcStart;   // +0x04
    u32 dstStart;   // +0x08
    u32 length;     // +0x0C
};

struct GxResBatch {
    const GxResSpan* spans; // +0x00
    u32 spanCount;          // +0x08
    u32 pad0C;
    u64 pad10;
};

struct GxResTable {
    u8 pad00[0x08];
    const GxResBatch* batches; // +0x08
    u32 batchCount;            // +0x10
};

struct GxResRangeList {
    u64 pad00;
    void* prev;        // +0x08
    GxSubrange* ranges;// +0x10
    u32 rangeCount;    // +0x18
};

struct GxAttachmentInfo {
    u8 resType;
    u8 pad01[3];
    GxSubrange slots[4];
    u8 desc[0x10];     // +0x28
};

struct GxSamplerSrc {
    u8 pad00[0x02];
    u8 slot;
    u8 addrU;
    u8 addrV;
    u8 filterA;
    u8 addrW;
    u8 cmpFunc;
    u8 filterB;
    u8 borderColor;
    u8 pad0A[2];
};

struct GxSamplerDst {
    u32 slot;
    u32 flags;
    u32 addrU;
    u32 addrV;
    u32 filterA;
    u32 addrW;
    u32 cmpFunc;
    u32 filterB;
    u8 borderColor;
    u8 pad21[3];
    u32 mode;
};

struct GxPassDesc {
    u8 pad00[0x08];
    u8 passFlagA;                   // +0x08
    u8 passFlagB;                   // +0x09
    u8 pad0A[0x02];
    GxSamplerSrc samplers[8];       // +0x0C
    u8 pad6C[0x04];
    u32 samplerCount;               // +0x70
    u8 pad74[0x14];
    const GxAttachmentInfo* att[5]; // +0x88..+0xAF
    u8 padB0[0x18];
    u32 auxCount;                   // +0xC8
    u32 padCC;
    const u8* auxItems;             // +0xD0
    u32 miscA;                      // +0xD8
    u32 padDC;
    u64 miscPtr;                    // +0xE0
    u32 miscB;                      // +0xE8
};

struct GxPassCompiled {
    GxResRangeList* ranges;         // +0x00
    u8 attDescs[5][0x10];           // +0x08..+0x57
    GxSamplerDst samplers[8];
    u32 auxCount;
    u32 miscA;
    u32 miscB;
    u64 miscPtr;
    u32 flagA;
    u32 flagB;
};

extern "C" void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610

static const u32 kAddrModeLut[8] = { 1, 2, 3, 4, 5, 1, 2, 3 };
static const u32 kFilterLut[8] = { 0, 1, 4, 5, 16, 20, 21, 0x55 };

// 0x1404ACD70 (948B) - GxD3d12CompilePassRangesAndSamplers
void GxD3d12CompilePassRangesAndSamplers(GxPassAlloc* alloc, const GxResTable* resTable,
                                         const GxPassDesc* desc, GxPassCompiled* out) {
    const std::size_t allocBytes = sizeof(GxResRangeList) + static_cast<std::size_t>(resTable->batchCount) * sizeof(GxSubrange);
    GxResRangeList* list = static_cast<GxResRangeList*>(alloc->vtbl->alloc(alloc, allocBytes));
    if (list == nullptr) {
        out->ranges = nullptr;
        return;
    }

    list->prev = nullptr;
    list->rangeCount = resTable->batchCount;
    GxSubrange* ranges = reinterpret_cast<GxSubrange*>(reinterpret_cast<u8*>(list) + 0x20);
    list->ranges = ranges;
    w93_memset_140500610(ranges, 0, static_cast<std::size_t>(resTable->batchCount) * sizeof(GxSubrange));

    for (u32 b = 0; b < resTable->batchCount; ++b) {
        const GxResBatch& batch = resTable->batches[b];
        u32 minSlot = 0xFFFFFFFFu;
        u32 maxSlot = 0u;
        for (u32 s = 0; s < batch.spanCount; ++s) {
            const GxResSpan& sp = batch.spans[s];
            const GxAttachmentInfo* found = nullptr;
            for (i32 a = 0; a < 5; ++a) {
                if (desc->att[a] != nullptr && desc->att[a]->resType == sp.resType) {
                    found = desc->att[a];
                    break;
                }
            }
            if (found == nullptr) {
                continue;
            }
            const GxSubrange& target = found->slots[sp.slot];
            if (target.count == 0) {
                continue;
            }
            const u32 lo = (sp.srcStart > target.offset) ? sp.srcStart : target.offset;
            const u32 targetHi = target.offset + target.count - 1u;
            const u32 spanHi = sp.srcStart + sp.length - 1u;
            const u32 hi = (spanHi < targetHi) ? spanHi : targetHi;
            if (lo <= hi) {
                const u32 delta = sp.dstStart - sp.srcStart;
                const u32 mappedLo = delta + lo;
                const u32 mappedHi = delta + hi;
                if (mappedLo < minSlot) minSlot = mappedLo;
                if (mappedHi > maxSlot) maxSlot = mappedHi;
            }
        }
        if (minSlot <= maxSlot) {
            ranges[b].offset = minSlot;
            ranges[b].count = (maxSlot - minSlot) + 1u;
        }
    }

    out->ranges = list;
    for (i32 a = 0; a < 5; ++a) {
        if (desc->att[a] != nullptr) {
            const u8* src = desc->att[a]->desc;
            for (i32 k = 0; k < 16; ++k) {
                out->attDescs[a][k] = src[k];
            }
        } else {
            w93_memset_140500610(out->attDescs[a], 0, 16);
        }
    }

    out->auxCount = desc->auxCount;
    out->miscPtr = desc->miscPtr;
    out->miscA = desc->miscA;
    out->miscB = desc->miscB;
    out->flagA = desc->passFlagA;
    out->flagB = desc->passFlagB;

    for (u32 i = 0; i < desc->samplerCount && i < 8u; ++i) {
        const GxSamplerSrc& src = desc->samplers[i];
        GxSamplerDst& dst = out->samplers[i];
        dst.slot = src.slot;
        dst.flags = 0;
        dst.addrU = kAddrModeLut[src.addrU & 7u];
        dst.addrV = kAddrModeLut[src.addrV & 7u];
        dst.filterA = kFilterLut[src.filterA & 7u];
        dst.addrW = kAddrModeLut[src.addrW & 7u];
        dst.cmpFunc = kAddrModeLut[src.cmpFunc & 7u];
        dst.filterB = kFilterLut[src.filterB & 7u];
        dst.borderColor = src.borderColor;
        dst.mode = 4u;
    }
    for (u32 i = desc->samplerCount; i < 8u; ++i) {
        out->samplers[i] = {};
    }
}

} // namespace wow
