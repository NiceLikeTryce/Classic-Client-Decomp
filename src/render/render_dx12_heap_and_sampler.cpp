#include "wow/render.h"

#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct RenHeapBlock {
    u8 pad0[0x98];
    u32 totalSize;
    u32 doneSize;
};

struct RenHeapBlockList {
    RenHeapBlock** data;
    u64 count;
};

struct RenBufAllocReq {
    u32 size;
    u8 kind;
    u8 mode;
    u8 failedFlag;
    u8 pad7[0x11];
    u8 vf;
    u8 pad19[3];
    u32 elemSize;
    u8 pad20[0x18];
    void* outHeap;
    u32 outOffset;
    u32 outSize;
};

struct RenRbNode {
    u8 pad0[8];
    RenRbNode* left;
    RenRbNode* right;
    u32 pad18;
    u32 pad1C;
    u32 size;
    u32 pad24;
    void* payload;
};

struct RenSubHeap {
    u8 pad0[8];
    u8 allocState[0x28];
    RenRbNode* root;
    u8 pad38[0x24];
    u32 freeBytes;
};

struct RenSubHeapVec {
    RenSubHeap** data;
    u64 count;
    u64 cap;
};

struct RenHeapMgr {
    u8 pad0[0xAE8];
    RenSubHeapVec vecKind1;
    RenSubHeapVec vecKind2;
    RenSubHeapVec vecKind3;
};

struct RenSamplerSrc {
    u8 filterA;
    u8 filterB;
    u8 filterC;
    u8 cmpMode;
    u8 addrU;
    u8 addrV;
    u8 addrW;
    u8 pad7;
    u32 maxAniso;
    u8 cmpFunc;
    u8 borderIdx;
    u8 padE[2];
    float mipLodBias;
    float maxLod;
    float minLod;
};

struct RenDx11SamplerDesc {
    u32 filter;
    u32 addrU;
    u32 addrV;
    u32 addrW;
    float mipLodBias;
    u32 maxAniso;
    u32 cmpFunc;
    float border[4];
    float minLod;
    float maxLod;
};

struct RenDx11DevVtbl {
    void* pad0[23];
    i32 (*createSampler)(void* self, const RenDx11SamplerDesc* desc, void* outObj);
    void* padC0[15];
    void (*getRemovalReason)(void* self);
};

struct RenDx11DevWrap {
    u8 pad0[0x58];
    void* d3dDev;
    u8 pad60[0x270];
    u32 featureLevel;
};

struct RenTexSrc {
    u8 kind;
    u8 pad1[3];
    u32 width;
    u32 height;
    u32 depthOrLayers;
    u8 fmt;
    u8 pad11[3];
    u32 flags;
    u32 extraFlags;
};

struct RenDx12TexDesc {
    u32 dim;
    u64 align;
    u64 width;
    u32 height;
    u16 depth;
    u16 mipLevels;
    u32 dxgiFmt;
    u32 sampleCount;
    u32 sampleQuality;
    u32 layout;
    u32 flags;
};

struct RenMoveBuf {
    void* p0;
    void* p1;
    void* p2;
    u32 val18;
    u32 pad1C;
    void* p20;
    void* p28;
    void* p30;
    void* base;
    u64 byteSize;
    void* allocator;
};

struct RenIfaceAllocVtbl {
    void* pad0[2];
    void* (*alloc)(void* self, u64 bytes, u64 align);
    void* pad18[3];
    void (*freeMem)(void* self, void* ptr);
};

struct RenIfaceQueryVtbl {
    void (*qi)(void* self, const void* riid, void** outPtr);
};

struct RenDx12InstVtbl {
    void* pad0[1];
    void (*createDevice)(void* self, void* adapter, void* outErr, u32 featLvl, void* riid, void** outDev);
};

struct RenDx12DevWrap {
    u8 pad0[0x20];
    void* dev0;
    void* dev1;
    void* dev2;
    void* dev3;
    void* dev4;
    void* dev5;
    void* dev6;
    void* dev7;
    void* dev8;
    void* dev9;
    void* dev10;
    void* loader;
};

struct RenDx12Inst {
    u8 pad0[0x38];
    void* instRiid;
    u8 pad40[0x50];
    void* adapter;
    u8 pad98[0x20];
    u32 featLvl;
};

struct RenRtShaderBlob {
    u32 magic;
    u32 size;
    u64 pad8;
    u8 bytes[1];
};

struct RenRtSlice {
    const void* data;
    u64 size;
};

struct RenRtStackBuf {
    u8* data;
    u64 size;
    u64 cap;
};

struct RenRtTable {
    u8** buckets;
    u64 bucketCount;
    u64 baseIdx;
};

struct RenD3D12HeapDesc {
    u64 size;
    u32 propType;
    u32 propCpuPage;
    u32 propMemPool;
    u32 propNodeMask;
    u32 propVisibleMask;
    u32 pad1C;
    u64 align;
    u32 flags;
    u32 pad2C;
};

struct RenD3D12HeapObj {
    u64 size;
    u8 flag;
    u8 pad9[7];
    void* heapPtr;
    u8 sub[0x10];
    u64 extra0;
    u64 extra1;
};

struct RenD3D12CreateHeapDevVtbl {
    void* pad0[28];
    i32 (*createHeap)(void* self, const RenD3D12HeapDesc* desc, const void* riid, void** outHeap);
};

struct RenD3D12HeapOwner {
    u8 pad0[0x4C0];
    void* d3dDev;
    u8 pad4C8[0x160];
    u8 heapList[0x200];
    u32 heapKind;
    u8 pad834[0x3E20];
    u32 totalHeapBytes;
};

struct RenD3D12HeapReq {
    u64 size;
    u32 align;
    u32 padC;
    u8 flag;
};

struct RenFnSlot {
    u64 tagged;
};

struct RenFnVtbl {
    void (*destroy)(void* self, u32 zero);
};

struct RenComVtbl {
    void* pad0[2];
    u32 (*release)(void* self);
};

u32 ren_fnv1a_h(const char* s) {
    u32 h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p != 0) {
        h ^= *p++;
        h *= 0x01000193u;
    }
    return h;
}

void ren_destroy_fn_slot(RenFnSlot* slot, void (*freeFn)(void*, const char*, i32)) {
    u64 v = slot->tagged;
    void* target = ((v & 1ULL) != 0) ? reinterpret_cast<void*>(v & ~1ULL) : slot;
    if (target != nullptr) {
        (*reinterpret_cast<RenFnVtbl**>(target))->destroy(target, 0);
    }
    if ((v & 1ULL) != 0) {
        freeFn(reinterpret_cast<void*>(v & ~1ULL), nullptr, -6);
    }
    slot->tagged = 1ULL;
}

} // namespace

extern "C" {
extern u8 g_ren_dx12_alive;
extern void* g_ren_dx12_lock;
extern const u32 g_ren_smp_filter_tbl[];
extern const u32 g_ren_smp_cmp_tbl[];
extern const u32 g_ren_smp_addr_tbl[];
extern const u32 g_ren_smp_func_tbl[];
extern const float g_ren_smp_border_tbl[][4];
extern const u32 g_ren_fmt_typeless_tbl[];
extern const u32 g_ren_fmt_normal_tbl[];
extern const u8 g_ren_dx12_qi_ids[10][16];
extern const char g_ren_heap_alloc_path[];
extern const u8 g_ren_heap_riid2[];
extern void* g_ren_rt_err_ctx;
extern RenFnSlot g_ren_global_fn_slot;
extern void* g_ren_default_fn_vtbl;

void dx12_heap_sub_dtor_140427520(void* heap); // 0x140428120
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
u32 w98b_vf_stride_1403e6110(u8 vf); // 0x1403E6D10
u32 w97ao_prism_fmtsz_140415630(); // 0x140416230
u32 ren_gcd_140424af0(u32 q, u32 align); // 0x140424AF0
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
void* dx12_rbtree_rebalance_1404442c0(); // 0x140444EC0
void dx12_rbtree_remove_140444100(void* alloc, void* node); // 0x140444D00
void dx12_heap_free_range_140427fc0(void* alloc, u32 off, u32 len); // 0x140428BC0
RenSubHeap* ren_heap_create_140432ca0(void* ctx, u8 kind); // 0x140432CA0
i32 dx12_heap_alloc_140428420(void* alloc, u32 size); // 0x140429020
void dx_hr_to_error_1404ca6f0(void** out, u32 code); // 0x1404CB2F0
void* w44b_Dx11SetError(void* dev, void* outRes, i32 sev, const char* fn, u16 code, const char* msg, char extra); // 0x140475510
u8 ren_fmt_mip_flag_1403e2b50(const RenTexSrc* src); // 0x1403E2B50
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void ren_dx12_dev_post_1404cf080(RenDx12Inst* inst, void* p1, RenDx12DevWrap* outDev, void* flags); // 0x1404CF080
u32 ren_rt_permute_id_1403ee930(u32 id); // 0x1403EE930
RenRtShaderBlob* prism_lookup_blob_1403ee720(u32 tag, u16 key, u64* outBuf); // 0x1403EE720
void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
i32 ren_rt_pipe_init_14046cfa0(void* slot, const RenRtSlice* a, const RenRtSlice* b); // 0x14046CFA0
void gx_hr_error_1403ef760(void* ren, u32 hr, const char* msg); // 0x1403F0360
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void dx12_heap_ctor_1404263b0(void* mem, u64 size); // 0x140426FB0
void dx12_heap_register_140428c70(void* mgr, void* node); // 0x140429870
void tp_fn_copy_140216170(u64* dst, const u64* src); // 0x140216D70
}

// 0x140420500 (real 0x140421100, 526B)
u64 ren_dx12_drain_completed_blocks(RenHeapBlockList* list) {
    u64 reclaimed = 0;
    while (list->count != 0) {
        RenHeapBlock* blk = list->data[list->count - 1];
        if (blk->doneSize != blk->totalSize) {
            break;
        }
        reclaimed += blk->totalSize;
        --list->count;
        RenHeapBlock* removed = list->data[list->count];
        if (removed != nullptr) {
            dx12_heap_sub_dtor_140427520(removed);
            blz_free_sized_14020a260(removed, 0xB8);
        }
    }
    return reclaimed;
}

// 0x140430B30 (real 0x140431730, 522B)
u8 ren_dx12_alloc_subheap_range(RenHeapMgr* mgr, RenBufAllocReq* req) {
    if (g_ren_dx12_alive == 0) {
        return 0;
    }
    if (req->mode == 2) {
        req->outHeap = nullptr;
        req->failedFlag = 0;
        return 1;
    }
    u32 align = (req->kind == 2) ? 0x100u : 8u;
    u32 elem = 1u;
    if (req->kind == 0 && req->vf != 0xFFu) {
        elem = w98b_vf_stride_1403e6110(req->vf);
    } else if (req->kind == 3 && req->vf != 0xFFu) {
        elem = (req->vf == 0) ? req->elemSize : w97ao_prism_fmtsz_140415630();
    }
    u32 rem = ren_gcd_140424af0(elem / align, align);
    u32 alignedSize = (req->size - rem + elem + align - 1u) & ~(align - 1u);

    dx12_desc_lock_1404e1320(&g_ren_dx12_lock);
    RenSubHeapVec* vec = (req->kind == 1) ? &mgr->vecKind1
                       : (req->kind == 3) ? &mgr->vecKind3
                       : &mgr->vecKind2;
    RenSubHeap* picked = nullptr;
    i32 pickedOff = -1;
    for (u64 i = 0; i < vec->count; ++i) {
        RenSubHeap* heap = vec->data[i];
        if (heap->freeBytes < alignedSize) continue;
        RenRbNode* best = nullptr;
        RenRbNode* cur = heap->root;
        while (cur != nullptr) {
            if (cur->size >= alignedSize) {
                best = cur;
                cur = cur->left;
            } else {
                cur = cur->right;
            }
        }
        if (best == nullptr) continue;
        u32* range = static_cast<u32*>(best->payload);
        i32 off = static_cast<i32>(range[8]);
        u32 blockLen = range[10];
        dx12_rbtree_rebalance_1404442c0();
        dx12_rbtree_remove_140444100(heap->allocState, range);
        if (blockLen > alignedSize) {
            dx12_heap_free_range_140427fc0(heap->allocState, static_cast<u32>(off) + alignedSize, blockLen - alignedSize);
        }
        heap->freeBytes -= alignedSize;
        if (off != -1) {
            picked = heap;
            pickedOff = off;
            break;
        }
    }
    if (picked == nullptr) {
        picked = ren_heap_create_140432ca0(mgr, req->kind);
        if (picked == nullptr) {
            dx12_desc_unlock_1404e1360(&g_ren_dx12_lock);
            return 0;
        }
        pickedOff = dx12_heap_alloc_140428420(picked->allocState, alignedSize);
    }
    req->outHeap = picked;
    req->outOffset = static_cast<u32>(pickedOff);
    req->outSize = alignedSize;
    dx12_desc_unlock_1404e1360(&g_ren_dx12_lock);
    req->failedFlag = 0;
    return 1;
}

// 0x140484AD0 (real 0x1404856D0, 444B)
void* ren_dx11_create_sampler(RenDx11DevWrap* dev, u16* outErr, const RenSamplerSrc* src, void* outSampler) {
    u32 filter = g_ren_smp_cmp_tbl[src->cmpMode] & 3u;
    if (src->maxAniso > 1) {
        filter = (filter << 7) | 0x55u;
    } else {
        filter = (filter << 3) | (g_ren_smp_filter_tbl[src->filterA] & 3u);
        filter = (filter << 2) | (g_ren_smp_filter_tbl[src->filterB] & 3u);
        filter = (filter << 2) | (g_ren_smp_filter_tbl[src->filterC] & 3u);
    }
    RenDx11SamplerDesc desc = {};
    desc.filter = filter;
    desc.addrU = g_ren_smp_addr_tbl[src->addrU];
    desc.addrV = g_ren_smp_addr_tbl[src->addrV];
    desc.addrW = g_ren_smp_addr_tbl[src->addrW];
    desc.mipLodBias = src->mipLodBias;
    desc.maxAniso = src->maxAniso;
    desc.cmpFunc = g_ren_smp_func_tbl[src->cmpFunc];
    for (u32 i = 0; i < 4; ++i) {
        desc.border[i] = g_ren_smp_border_tbl[src->borderIdx][i];
    }
    desc.minLod = src->minLod;
    desc.maxLod = (dev->featureLevel < 0xA000u) ? 3.402823466e+38f : src->maxLod;

    auto* dvt = *reinterpret_cast<RenDx11DevVtbl**>(dev->d3dDev);
    i32 hr = dvt->createSampler(dev->d3dDev, &desc, outSampler);
    if (hr < 0) {
        if (static_cast<u32>(hr) == 0x887A0005u) {
            dvt->getRemovalReason(dev->d3dDev);
        }
        void* errCode = nullptr;
        dx_hr_to_error_1404ca6f0(&errCode, static_cast<u32>(hr));
        return w44b_Dx11SetError(dev, outErr, 2, "pm_dx11::Device::CreateSampler", 0, "CreateSamplerState Failed", static_cast<char>(reinterpret_cast<std::uintptr_t>(errCode) & 0xFF));
    }
    outErr[0] = 0;
    outErr[2] = 0;
    outErr[3] = 0;
    return outErr;
}

// 0x140438590 (real 0x140439190, 443B)
RenDx12TexDesc* ren_dx12_build_tex_desc(RenDx12TexDesc* out, const RenTexSrc* src) {
    u32 w = (src->width != 0) ? src->width : 1u;
    u32 h = (src->height != 0) ? src->height : 1u;
    u32 d = (src->depthOrLayers != 0) ? src->depthOrLayers : 1u;
    u8 mips = ren_fmt_mip_flag_1403e2b50(src);

    u8 depthMask[25] = {};
    depthMask[24] = 1;
    depthMask[25 - 2] = 1;
    depthMask[25 - 3] = 1;
    depthMask[25 - 4] = 1;
    depthMask[25 - 5] = 1;
    depthMask[20] = 1;
    u8 isDepth = (src->fmt < 25) ? depthMask[src->fmt] : 0;
    bool allowRt = ((src->flags & (1u << 18)) != 0) || isDepth != 0;
    bool allowUav = ((src->flags & (1u << 20)) != 0);

    out->dim = (src->kind == 3) ? 4u : ((src->kind == 4) ? 2u : 3u);
    out->align = 0;
    out->width = w;
    out->height = h;
    out->depth = static_cast<u16>((src->kind == 1) ? 6u : d);
    out->mipLevels = mips;
    out->dxgiFmt = (!allowRt && (src->extraFlags & 2u) == 0 && src->fmt == 24)
        ? g_ren_fmt_typeless_tbl[src->fmt]
        : g_ren_fmt_normal_tbl[src->fmt];
    out->sampleCount = 1u << ((src->flags >> 21) & 7u);
    out->sampleQuality = 0;
    out->layout = 0;
    u32 rf = 0;
    if (isDepth != 0) {
        rf = ((src->flags & 0x80000u) != 0) ? 2u : 10u;
    } else if (allowRt) {
        rf = 1u;
    }
    if (allowUav) {
        rf |= 4u;
    }
    out->flags = rf;
    return out;
}

// 0x1404EDD40 (real 0x1404EE940, 438B)
void ren_move_reloc_buf(RenMoveBuf* dst, RenMoveBuf* src) {
    auto* dstVt = *reinterpret_cast<RenIfaceAllocVtbl**>(dst->allocator);
    dstVt->freeMem(dst->allocator, dst->base);
    if (dst->allocator == src->allocator) {
        *dst = *src;
        src->p0 = nullptr;
        src->p1 = nullptr;
        src->p2 = nullptr;
        src->val18 = 0;
        src->p20 = nullptr;
        src->p28 = nullptr;
        src->p30 = nullptr;
        src->base = nullptr;
        src->byteSize = 0;
        return;
    }
    dst->byteSize = src->byteSize;
    if (src->base == nullptr) {
        dst->base = nullptr;
        dst->p0 = nullptr;
        dst->p1 = nullptr;
        dst->p2 = nullptr;
        dst->val18 = 0;
        dst->p20 = nullptr;
        dst->p28 = nullptr;
        dst->p30 = nullptr;
        return;
    }
    u8* mem = static_cast<u8*>(dstVt->alloc(dst->allocator, dst->byteSize, 0x10));
    dst->base = mem;
    w92_memmove_1404ffe30(mem, src->base, dst->byteSize);
    auto reloc = [&](void* p) -> void* {
        if (p == nullptr) return nullptr;
        return mem + (static_cast<u8*>(p) - static_cast<u8*>(src->base));
    };
    dst->p0 = reloc(src->p0);
    dst->p1 = reloc(src->p1);
    dst->p2 = reloc(src->p2);
    dst->val18 = src->val18;
    dst->p20 = reloc(src->p20);
    dst->p28 = reloc(src->p28);
    dst->p30 = reloc(src->p30);
}

// 0x1404CDE80 (real 0x1404CEA80, 415B)
u16* ren_dx12_create_device_ifaces(RenDx12Inst* inst, u16* outErr, void* p1, u8* flags, RenDx12DevWrap* outDev) {
    u32 feat = (inst->featLvl != 0) ? inst->featLvl : 0xB000u;
    auto* lvt = *reinterpret_cast<RenDx12InstVtbl**>(outDev->loader);
    u8 errByte = 0;
    lvt->createDevice(outDev->loader, inst->adapter, &errByte, feat, inst->instRiid, &outDev->dev0);
    if (errByte != 0) {
        w44b_Dx11SetError(inst, outErr, 2, "pm_dx12::Instance::CreateDevice", 0, "D3D12CreateDevice Failed", static_cast<char>(errByte));
        return outErr;
    }
    auto* qvt = *reinterpret_cast<RenIfaceQueryVtbl**>(outDev->dev0);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[0], &outDev->dev1);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[1], &outDev->dev2);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[2], &outDev->dev3);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[3], &outDev->dev4);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[4], &outDev->dev5);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[5], &outDev->dev6);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[6], &outDev->dev7);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[7], &outDev->dev8);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[8], &outDev->dev9);
    qvt->qi(outDev->dev0, g_ren_dx12_qi_ids[9], &outDev->dev10);
    if (flags[0x11] == 0) {
        ren_dx12_dev_post_1404cf080(inst, p1, outDev, flags);
    }
    outErr[0] = 0;
    outErr[2] = 0;
    outErr[3] = 0;
    return outErr;
}

// 0x14046C1C0 (real 0x14046CDC0, 414B)
u8 ren_rt_init_pipeline(RenRtTable* tbl, u32 slotIdx, const u32* permuteId) {
    u32 perm = ren_rt_permute_id_1403ee930(*permuteId);
    RenRtStackBuf buf0 = {};
    RenRtShaderBlob* b0 = prism_lookup_blob_1403ee720(perm, 0, reinterpret_cast<u64*>(&buf0));
    u8 ok = 0;
    if (b0 == nullptr) {
        gx_fatal_1403ecb90("GetRayTracingPermute failed: %d", *permuteId);
        g_ren_dx12_alive = 0;
    } else {
        RenRtStackBuf buf1 = {};
        RenRtShaderBlob* b1 = prism_lookup_blob_1403ee720(perm, 1, reinterpret_cast<u64*>(&buf1));
        if (b1 == nullptr) {
            gx_fatal_1403ecb90("GetRayTracingPermute failed: %d", *permuteId);
            g_ren_dx12_alive = 0;
        } else {
            u64 fullIdx = static_cast<u64>(slotIdx) + tbl->baseIdx;
            u64 bucket = (fullIdx >> 2) & (tbl->bucketCount - 1);
            void* slot = tbl->buckets[bucket] + (fullIdx & 3u) * 0x3F8u;
            RenRtSlice sa = { b0->bytes, b0->size };
            RenRtSlice sb = { b1->bytes, b1->size };
            i32 hr = ren_rt_pipe_init_14046cfa0(slot, &sa, &sb);
            if (hr < 0) {
                gx_hr_error_1403ef760(&g_ren_rt_err_ctx, static_cast<u32>(hr), "RtPipeline::Initialize");
                ok = 0;
            } else {
                ok = 1;
            }
            if ((buf1.cap & 0x8000000000000000ULL) == 0) {
                w57a_SMemFree(buf1.data, nullptr, -6);
            }
        }
    }
    if ((buf0.cap & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(buf0.data, nullptr, -6);
    }
    return ok;
}

// 0x14043EB50 (real 0x14043F750, 413B)
u8 ren_dx12_create_backing_heap(RenD3D12HeapOwner* owner, const RenD3D12HeapReq* req, RenD3D12HeapObj** outObj) {
    RenD3D12HeapDesc desc = {};
    desc.size = req->size;
    desc.propType = 1;
    desc.propNodeMask = 1;
    desc.propVisibleMask = 1;
    desc.align = (req->align > 0x10000u) ? req->align : 0x10000u;
    if (owner->heapKind == 1) {
        desc.flags = (req->flag != 0) ? 0x84u : 0x44u;
    }
    u32 h = ren_fnv1a_h(g_ren_heap_alloc_path);
    auto* obj = static_cast<RenD3D12HeapObj*>(
        w57a_AllocTagged(0xC8, 0x0D, g_ren_heap_alloc_path, h, 0x1289, 0));
    obj->size = req->size;
    obj->flag = req->flag;
    dx12_heap_ctor_1404263b0(obj->sub, 0);

    if (obj->heapPtr != nullptr) {
        void* old = obj->heapPtr;
        obj->heapPtr = nullptr;
        (*reinterpret_cast<RenComVtbl**>(old))->release(old);
    }
    auto* dvt = *reinterpret_cast<RenD3D12CreateHeapDevVtbl**>(owner->d3dDev);
    i32 hr = dvt->createHeap(owner->d3dDev, &desc, g_ren_heap_riid2, &obj->heapPtr);
    if (hr < 0) {
        gx_hr_error_1403ef760(owner, static_cast<u32>(hr), "CreateHeap Failed");
        return 0;
    }
    dx12_desc_lock_1404e1320(&g_ren_dx12_lock);
    owner->totalHeapBytes += static_cast<u32>(req->size);
    dx12_desc_unlock_1404e1360(&g_ren_dx12_lock);
    obj->extra0 = reinterpret_cast<std::uintptr_t>(obj->heapPtr);
    obj->extra1 = desc.size;
    dx12_heap_register_140428c70(owner->heapList, obj);
    *outObj = obj;
    return 1;
}

// 0x1403E84A0 (real 0x1403E90A0, 406B)
void ren_set_global_callback(RenFnSlot* slot) {
    RenFnSlot localA = { 1ULL };
    RenFnSlot localB = { 0ULL };
    RenFnSlot* src = nullptr;
    u32 flags = 0;
    if ((slot->tagged & 1ULL) != 0 && (slot->tagged & ~1ULL) == 0) {
        localB.tagged = reinterpret_cast<std::uintptr_t>(&g_ren_default_fn_vtbl);
        src = &localB;
        flags = 2;
    } else {
        tp_fn_copy_140216170(&localA.tagged, &slot->tagged);
        src = &localA;
        flags = 1;
    }
    ren_destroy_fn_slot(&g_ren_global_fn_slot, w57a_SMemFree);
    tp_fn_copy_140216170(&g_ren_global_fn_slot.tagged, &src->tagged);
    if ((flags & 2u) != 0) {
        ren_destroy_fn_slot(&localB, w57a_SMemFree);
    }
    if ((flags & 1u) != 0) {
        ren_destroy_fn_slot(&localA, w57a_SMemFree);
    }
    ren_destroy_fn_slot(slot, w57a_SMemFree);
}
