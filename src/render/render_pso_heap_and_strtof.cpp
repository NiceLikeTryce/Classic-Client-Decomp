#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <limits>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

struct RenSlotSrc {
    u8 pad0[0x288];
    void* resA[6];
    void* resB[10];
};

struct RenSlotCtx {
    u8 pad0[0x1038];
    u64 maskA1;
    u8 pad1[0x38];
    u64 maskB1;
    u8 pad2[0x38];
    u64 maskA2;
    u8 pad3[0x38];
    u64 maskB2;
    u8 pad4[0x38];
    void** slotTable;
    u8 pad5[0xC10];
    u8 subState[0x10];
};

struct RenDescHeapEntry {
    void* heapObj;
    u64 cpuStart;
    u64 gpuStart;
    i32 heapType;
    u32 incrementSize;
    u32 lastOffset;
    u32 curOffset;
    u32 capacityBytes;
    u32 pad2C;
};

struct RenDescHeapVec {
    RenDescHeapEntry* data;
    u64 count;
    u64 cap;
};

struct RenDescHeapMgr {
    u8 pad0[0x50];
    RenDescHeapEntry* active[4];
    RenDescHeapVec lists[4];
};

struct RenDescPoolGlobal {
    u8 pad0[0xB30];
    RenDescHeapVec freeLists[4];
};

struct RenDescCtx {
    u8 pad0[0x390];
    RenDescHeapMgr* mgr;
    u8 pad1[0xC41];
    u8 dirtyFlag;
};

struct RenDescHeapDesc {
    i32 type;
    u32 numDescriptors;
    u64 flags;
};

struct RenAllocObj {
    u8 pad0[0x8];
    void* ifacePtr;
    u8 pad1[0x28];
    u32 index;
    u8 pad2[0x14];
    u32 structSize;
    u8 pad3[0x84];
    void* sourceObj;
    void* zero0;
    void* zero1;
    void* zero2;
    void* zero3;
    void* vtbl0;
    u8 nameObj[0x10];
    void* vtbl1;
    void* vtbl2;
    void* zero4;
    void* zero5;
    void* zero6;
    void* zero7;
    void* zero8;
};

struct RenAllocState {
    void* pad0;
    void* pad1;
    void* allocator;
    void* pad2;
    void* nameCtx;
    RenAllocObj** items;
    u64 count;
    u64 cap;
};

struct RenAllocOwner {
    RenAllocState* state;
};

struct RenIfaceVtbl {
    void* pad0[9];
    void (*queryIface)(void* self, const void* riid, void** outPtr);
};

struct RenAllocVtbl {
    void* pad0[2];
    void* (*allocMem)(void* self, u64 size, u64 align);
};

struct RenD3DDeviceVtbl {
    void* pad0[14];
    i32 (*createDescriptorHeap)(void* self, const RenDescHeapDesc* desc, const void* riid, void* outHeap);
    u32 (*getDescriptorHandleIncrementSize)(void* self, i32 type);
};

struct RenD3DHeapVtbl {
    void* pad0[9];
    u64* (*getCpuHandle)(void* self, u64* outHandle);
    u64* (*getGpuHandle)(void* self, u64* outHandle);
};

struct RenScopeVtbl {
    void (*destroy)(void* self, u32 zero);
    void (*release)(void* self);
};

struct RenScopeHolder {
    u64 taggedPtr;
};

struct RenShaderBlobData {
    u32 magic;
    u32 byteSize;
    u64 pad8;
    u8 bytes[1];
};

struct RenShaderCreateDesc {
    u8 backendFlag;
    u8 stage;
    u16 pad2;
    u32 flags;
    const void* bytecode;
    u32 bytecodeSize;
    u32 pad14;
};

struct RenComputePipeDesc {
    void* rootSig;
    void* shaderObj;
};

struct RenComputePipeOut {
    u64 pad0;
    void* pipeline;
    u64 negOneQ;
    u32 negOneD;
    u16 maxU16;
    u16 pad1E;
};

struct RenPipeCtx {
    u8 pad0[9];
    u8 alive;
    u8 padA[0x446];
    void* device;
    u8 pad458[0xD8];
    void* dx12RootSig;
    u8 pad538[0xD8];
    void* prismRootSig;
    u8 pad618[0x1C0];
    u8 dx12ShaderFlag;
    u8 pad7D9[0x12F];
    u8 prismShaderFlag;
};

struct RenStackBuf {
    u8* data;
    u64 size;
    u64 cap;
    u8 inlineBuf[0x4000];
};

u32 ren_fnv1a_str(const char* s) {
    u32 h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p != 0) {
        h ^= static_cast<u32>(*p);
        h *= 0x01000193u;
        ++p;
    }
    return h;
}

void ren_release_scope(RenScopeHolder* holder) {
    u64 tagged = holder->taggedPtr;
    if ((tagged & 1u) != 0) {
        void* p = reinterpret_cast<void*>(tagged & ~1ULL);
        if (p != nullptr) {
            auto* vt = *reinterpret_cast<RenScopeVtbl**>(p);
            vt->release(p);
        }
    } else {
        auto* vt = *reinterpret_cast<RenScopeVtbl**>(holder);
        vt->release(holder);
    }
}

void ren_destroy_scope(RenScopeHolder* holder, void (*freeFn)(void*, const char*, i32)) {
    u64 tagged = holder->taggedPtr;
    void* p = ((tagged & 1u) != 0)
        ? reinterpret_cast<void*>(tagged & ~1ULL)
        : holder;
    if (p != nullptr) {
        auto* vt = *reinterpret_cast<RenScopeVtbl**>(p);
        vt->destroy(p, 0);
        if ((holder->taggedPtr & 1u) != 0) {
            freeFn(reinterpret_cast<void*>(holder->taggedPtr & ~1ULL), nullptr, -6);
        }
    }
}

u32 u32_ascii_lower(u32 ch) {
    if (ch - 'A' <= 25u) {
        return ch + 32u;
    }
    return ch;
}

} // namespace

extern "C" {
extern u8 g_ren_slots_enabled;
extern u32 g_ren_slot_base_a;
extern u32 g_ren_slot_base_b;
extern RenDescPoolGlobal g_ren_desc_pool;
extern void* g_ren_desc_lock;
extern void* g_ren_d3d_device;
extern const u8 g_ren_heap_iid[];
extern const u8 g_ren_obj_iid[];
extern const char g_ren_vec_path[];
extern const char g_ren_shader_buf_path[];
extern void* g_ren_alloc_vtbl0;
extern void* g_ren_alloc_vtbl1;
extern void* g_ren_alloc_vtbl2;
extern RenPipeCtx* g_ren_pipe_ctx;
extern void* g_ren_shader_pool;

void ren_substate_sync_1403e9d20(void* subState); // 0x1403E9D20
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
void ren_desc_vec_grow_140447d20(RenDescHeapVec* vec, u64 newCap); // 0x140447D20
RenDescHeapEntry* ren_desc_vec_emplace_140424550(RenDescHeapVec* vec); // 0x140424550
void gx_hr_error_1403ef760(void* ren, u32 hr, const char* msg); // 0x1403F0360
void ren_placed_name_init_1404d0130(void* dst, void* src); // 0x1404D0130
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void ren_alloc_register_1404cb490(RenAllocState* state); // 0x1404CB490
float crt_strtof_1405265c8(const char* s, char** endPtr); // 0x1405271C8
RenShaderBlobData* prism_lookup_blob_1403ee720(u32 tag, u16 key, u64* outBuf); // 0x1403EE720
void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
const u8* dx12_compile_shader_140485940(void* dev, u64* outStatus, const RenShaderCreateDesc* desc, void** outObj, RenScopeHolder* scope); // 0x140485940
const u8* dx12_create_compute_pso_140482190(void* dev, void** shaderOut, const RenComputePipeDesc* desc, void** outPipe); // 0x140482190
void dx12_release_shader_140487cb0(void* pool, void* obj); // 0x140487CB0
const u8* prism_compile_shader_1404af9d0(void* dev, u64* outStatus, const RenShaderCreateDesc* desc, void** outObj, RenScopeHolder* scope); // 0x1404AF9D0
const u8* prism_create_compute_pso_1404a87b0(void* dev, void** shaderOut, const RenComputePipeDesc* desc, void** outPipe); // 0x1404A87B0
void prism_release_shader_1404b1bb0(void* pool, void* obj); // 0x1404B1BB0
}

// 0x1404287D0 (real 0x1404293D0, 841B)
void ren_copy_resource_slots(RenSlotCtx* ctx, const RenSlotSrc* src) {
    ren_substate_sync_1403e9d20(ctx->subState);
    if (g_ren_slots_enabled == 0) {
        return;
    }
    for (u32 i = 0; i < 6; ++i) {
        void* res = src->resA[i];
        if (res != nullptr) {
            u64 bit = 1ULL << i;
            ctx->slotTable[g_ren_slot_base_a + i] = res;
            ctx->maskA1 |= bit;
            ctx->maskA2 |= bit;
        }
    }
    for (u32 i = 0; i < 10; ++i) {
        void* res = src->resB[i];
        if (res != nullptr) {
            u64 bit = 1ULL << i;
            ctx->slotTable[g_ren_slot_base_b + i] = res;
            ctx->maskB1 |= bit;
            ctx->maskB2 |= bit;
        }
    }
}

// 0x140436000 (real 0x140436C00, 730B)
RenDescHeapEntry* ren_dx12_alloc_desc_heap_slot(RenDescCtx* ctx, i32 heapType, u32 count, u8 noCreate) {
    if (g_ren_slots_enabled == 0) {
        return nullptr;
    }
    RenDescHeapEntry* entry = ctx->mgr->active[heapType];
    if (entry != nullptr && entry->curOffset + count * entry->incrementSize <= entry->capacityBytes) {
        u32 prev = entry->curOffset;
        entry->lastOffset = prev;
        entry->curOffset = prev + count * entry->incrementSize;
        return entry;
    }
    if (noCreate != 0) {
        return nullptr;
    }
    u32 allocCount = 0x800u;
    RenDescHeapEntry* recycled = nullptr;
    if (heapType != 1 && count > 0x400u) {
        allocCount = count + 0x800u;
        recycled = ren_desc_vec_emplace_140424550(&ctx->mgr->lists[3]);
    } else {
        dx12_desc_lock_1404e1320(&g_ren_desc_lock);
        RenDescHeapVec* freeVec = &g_ren_desc_pool.freeLists[heapType];
        if (freeVec->count != 0) {
            RenDescHeapVec* dstVec = &ctx->mgr->lists[heapType];
            RenDescHeapEntry* srcEntry = &freeVec->data[freeVec->count - 1];
            u64 srcIdx = static_cast<u64>(srcEntry - dstVec->data);
            u64 capMask = dstVec->cap & 0x7FFFFFFFFFFFFFFFULL;
            if (dstVec->count == capMask) {
                ren_desc_vec_grow_140447d20(dstVec, capMask + 1);
            }
            dstVec->data[dstVec->count] = (srcIdx < dstVec->count) ? dstVec->data[srcIdx] : *srcEntry;
            ++dstVec->count;
            --freeVec->count;
            recycled = &dstVec->data[dstVec->count - 1];
        }
        dx12_desc_unlock_1404e1360(&g_ren_desc_lock);
        if (recycled != nullptr) {
            recycled->curOffset = 0;
            ctx->mgr->active[heapType] = recycled;
            ctx->dirtyFlag = 1;
            u32 prev = recycled->curOffset;
            recycled->lastOffset = prev;
            recycled->curOffset = prev + count * recycled->incrementSize;
            return recycled;
        }
        recycled = ren_desc_vec_emplace_140424550(&ctx->mgr->lists[heapType]);
    }
    RenDescHeapDesc desc = { heapType, allocCount, 1ULL };
    auto* devVt = *reinterpret_cast<RenD3DDeviceVtbl**>(g_ren_d3d_device);
    i32 hr = devVt->createDescriptorHeap(g_ren_d3d_device, &desc, g_ren_heap_iid, recycled);
    if (hr < 0) {
        gx_hr_error_1403ef760(&g_ren_slots_enabled, static_cast<u32>(hr), "CreateDescriptorHeap failed");
        return nullptr;
    }
    u64 tmpHandle = 0;
    auto* heapVt = *reinterpret_cast<RenD3DHeapVtbl**>(recycled->heapObj);
    recycled->heapType = heapType;
    recycled->cpuStart = *heapVt->getCpuHandle(recycled->heapObj, &tmpHandle);
    recycled->gpuStart = *heapVt->getGpuHandle(recycled->heapObj, &tmpHandle);
    u32 inc = devVt->getDescriptorHandleIncrementSize(g_ren_d3d_device, desc.type);
    recycled->incrementSize = inc;
    recycled->capacityBytes = inc * desc.numDescriptors;
    recycled->curOffset = 0;
    ctx->mgr->active[heapType] = recycled;
    ctx->dirtyFlag = 1;
    u32 prev = recycled->curOffset;
    recycled->lastOffset = prev;
    recycled->curOffset = prev + count * recycled->incrementSize;
    return recycled;
}

// 0x1404C7F80 (real 0x1404C8B80, 637B)
void ren_alloc_register_item(RenAllocOwner* owner, void* sourceObj) {
    void* queried = nullptr;
    auto* srcVt = *reinterpret_cast<RenIfaceVtbl**>(sourceObj);
    srcVt->queryIface(sourceObj, g_ren_obj_iid, &queried);

    RenAllocState* state = owner->state;
    auto* allocVt = *reinterpret_cast<RenAllocVtbl**>(state->allocator);
    auto* item = static_cast<RenAllocObj*>(allocVt->allocMem(state->allocator, 0x150, 8));
    if (item != nullptr) {
        *item = {};
        item->vtbl0 = &g_ren_alloc_vtbl0;
        ren_placed_name_init_1404d0130(item->nameObj, static_cast<u8*>(state->nameCtx) + 0x2A8);
        item->vtbl1 = &g_ren_alloc_vtbl1;
        item->vtbl2 = &g_ren_alloc_vtbl2;
        item->zero4 = nullptr;
        item->zero5 = nullptr;
        item->zero6 = nullptr;
        item->zero7 = nullptr;
        item->zero8 = nullptr;
    }

    state = owner->state;
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    u64 oldCap = state->cap & kCapMask;
    if (state->count == oldCap) {
        u64 need = oldCap + 1;
        if (need > oldCap) {
            u64 half = (state->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            u64 delta = (oldCap + half >= need) ? half : 1ULL;
            u64 newCap = oldCap + delta;
            state->cap = (state->cap & ~kCapMask) | (newCap & kCapMask);
            u32 hash = ren_fnv1a_str(g_ren_vec_path);
            auto** newBuf = static_cast<RenAllocObj**>(
                w57a_AllocTagged(newCap * sizeof(RenAllocObj*), 0x0B, g_ren_vec_path, hash, -6, 0));
            for (u64 i = 0; i < state->count; ++i) {
                newBuf[i] = state->items[i];
            }
            if (static_cast<i64>(state->cap) >= 0) {
                w57a_SMemFree(state->items, g_ren_vec_path, -6);
            }
            state->items = newBuf;
            state->cap &= kCapMask;
        }
    }
    RenAllocObj** slot = &state->items[state->count];
    if (slot != nullptr) {
        *slot = item;
    }
    ++state->count;
    RenAllocObj* inserted = *slot;
    inserted->structSize = 0x150;
    inserted->index = static_cast<u32>(owner->state->count - 1);
    inserted->sourceObj = sourceObj;
    inserted->ifacePtr = queried;
    ren_alloc_register_1404cb490(owner->state);
}

// 0x1404E5540 (real 0x1404E6140, 606B)
float ren_utf32_strtof(const u32* input, const u32** outEnd, u8* outOverflow) {
    const u32* p = input;
    u32 ch = 0;
    do {
        ch = *p++;
    } while (ch == ' ' || (ch - 9u) <= 4u);

    u32 sign = ch;
    if (ch == '+' || ch == '-') {
        ch = *p++;
    }
    if ((ch & ~0x20u) == 'I') {
        if (u32_ascii_lower(p[0]) == 'n' && u32_ascii_lower(p[1]) == 'f') {
            p += 2;
            if (u32_ascii_lower(p[0]) == 'i' && u32_ascii_lower(p[1]) == 'n' &&
                u32_ascii_lower(p[2]) == 'i' && u32_ascii_lower(p[3]) == 't' &&
                u32_ascii_lower(p[4]) == 'y') {
                p += 5;
            }
            if (outEnd != nullptr) {
                *outEnd = p - 1;
            }
            if (outOverflow != nullptr) {
                *outOverflow = 0;
            }
            return (sign == '-')
                ? -std::numeric_limits<float>::infinity()
                : std::numeric_limits<float>::infinity();
        }
    } else if ((ch & ~0x20u) == 'N') {
        if (u32_ascii_lower(p[0]) == 'a' && u32_ascii_lower(p[1]) == 'n') {
            p += 2;
            if (*p++ == '(') {
                while (*p++ != ')') {
                }
            }
            return std::numeric_limits<float>::quiet_NaN();
        }
    }

    const u32* start = input;
    while (*start == ' ' || (*start - 9u) <= 4u) {
        ++start;
    }
    char asciiBuf[34];
    u32 n = 0;
    const u32* q = start;
    while (n < 33 && *q != 0 && (*q - 0x20u) <= 0x5Eu) {
        asciiBuf[n++] = static_cast<char>(*q++);
    }
    asciiBuf[n] = '\0';
    char* asciiEnd = asciiBuf + 33;
    float val = crt_strtof_1405265c8(asciiBuf, &asciiEnd);
    if (outEnd != nullptr) {
        *outEnd = start + (asciiEnd - asciiBuf);
    }
    if (outOverflow != nullptr) {
        *outOverflow = (val == std::numeric_limits<float>::infinity() ||
                        val == -std::numeric_limits<float>::infinity()) ? 1u : 0u;
    }
    return val;
}

// 0x140415AE0 (real 0x1404166E0, 579B)
u8 ren_dx12_create_compute_pipeline(RenPipeCtx* ctx, u32 shaderId, u16 variant, RenComputePipeOut* outPipe) {
    RenStackBuf stackBuf = {};
    stackBuf.data = stackBuf.inlineBuf;
    stackBuf.size = 0;
    stackBuf.cap = 0x8000000000004000ULL;

    RenShaderBlobData* blob = prism_lookup_blob_1403ee720(shaderId, variant, reinterpret_cast<u64*>(&stackBuf));
    RenScopeHolder scope = { 1ULL };
    void* shaderObj = nullptr;
    if (ctx->alive != 0) {
        if (blob->byteSize == 0) {
            gx_fatal_1403ecb90("Shader %d failed to load", shaderId);
            ren_release_scope(&scope);
        } else {
            RenShaderCreateDesc desc = {};
            desc.backendFlag = ctx->dx12ShaderFlag;
            desc.stage = 7;
            desc.bytecode = blob->bytes;
            desc.bytecodeSize = blob->byteSize;
            u64 status = 0;
            const u8* err = dx12_compile_shader_140485940(ctx->device, &status, &desc, &shaderObj, &scope);
            if (*err != 0) {
                gx_fatal_1403ecb90("CreateShader failed: %d", shaderId);
                g_ren_pipe_ctx->alive = 0;
            }
        }
        ren_destroy_scope(&scope, w57a_SMemFree);
    }

    RenComputePipeDesc pipeDesc = { ctx->dx12RootSig, shaderObj };
    void* pso = nullptr;
    const u8* psoErr = dx12_create_compute_pso_140482190(ctx->device, &shaderObj, &pipeDesc, &pso);
    u8 ok = 0;
    if (*psoErr != 0) {
        gx_fatal_1403ecb90("Compute Pipeline Create Failed");
        g_ren_pipe_ctx->alive = 0;
    } else {
        outPipe->negOneQ = 0xFFFFFFFFFFFFFFFFULL;
        outPipe->maxU16 = 0xFFFFu;
        outPipe->pipeline = pso;
        outPipe->negOneD = 0xFFFFFFFFu;
        ok = 1;
    }
    if (shaderObj != nullptr) {
        dx12_release_shader_140487cb0(g_ren_shader_pool, shaderObj);
    }
    if ((stackBuf.cap & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(stackBuf.data, g_ren_shader_buf_path, -6);
    }
    return ok;
}

// 0x140415D30 (real 0x140416930, 576B)
u8 ren_prism_create_compute_pipeline(RenPipeCtx* ctx, u32 shaderId, u16 variant, RenComputePipeOut* outPipe) {
    RenStackBuf stackBuf = {};
    stackBuf.data = stackBuf.inlineBuf;
    stackBuf.size = 0;
    stackBuf.cap = 0x8000000000004000ULL;

    RenShaderBlobData* blob = prism_lookup_blob_1403ee720(shaderId, variant, reinterpret_cast<u64*>(&stackBuf));
    RenScopeHolder scope = { 1ULL };
    void* shaderObj = nullptr;
    if (ctx->alive != 0) {
        if (blob->byteSize == 0) {
            gx_fatal_1403ecb90("Shader %d failed to load", shaderId);
            ren_release_scope(&scope);
        } else {
            RenShaderCreateDesc desc = {};
            desc.backendFlag = ctx->prismShaderFlag;
            desc.stage = 7;
            desc.bytecode = blob->bytes;
            desc.bytecodeSize = blob->byteSize;
            u64 status = 0;
            const u8* err = prism_compile_shader_1404af9d0(ctx->device, &status, &desc, &shaderObj, &scope);
            if (*err != 0) {
                gx_fatal_1403ecb90("CreateShader failed: %d", shaderId);
                g_ren_pipe_ctx->alive = 0;
            }
        }
        ren_destroy_scope(&scope, w57a_SMemFree);
    }

    RenComputePipeDesc pipeDesc = { ctx->prismRootSig, shaderObj };
    void* pso = nullptr;
    const u8* psoErr = prism_create_compute_pso_1404a87b0(ctx->device, &shaderObj, &pipeDesc, &pso);
    u8 ok = 0;
    if (*psoErr != 0) {
        gx_fatal_1403ecb90("Compute Pipeline Create Failed");
        g_ren_pipe_ctx->alive = 0;
    } else {
        outPipe->negOneQ = 0xFFFFFFFFFFFFFFFFULL;
        outPipe->maxU16 = 0xFFFFu;
        outPipe->pipeline = pso;
        outPipe->negOneD = 0xFFFFFFFFu;
        ok = 1;
    }
    if (shaderObj != nullptr) {
        prism_release_shader_1404b1bb0(g_ren_shader_pool, shaderObj);
    }
    if ((stackBuf.cap & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(stackBuf.data, g_ren_shader_buf_path, -6);
    }
    return ok;
}
