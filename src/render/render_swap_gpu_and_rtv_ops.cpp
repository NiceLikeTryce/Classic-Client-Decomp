#include "wow/render.h"

#include <windows.h>
#include <xmmintrin.h>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <malloc.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

static inline u64 ren_fnv_byte(u64 h, u8 b) {
    return (h ^ b) * 0x100000001B3ULL;
}

static inline u64 ren_fnv_bool(u64 h, u8 b) {
    return ren_fnv_byte(h, b ? 1u : 0u);
}

static inline u64 ren_fnv_float_norm(u64 h, float f) {
    u32 bits = 0;
    std::memcpy(&bits, &f, sizeof(bits));
    if (bits == 0x80000000u) {
        bits = 0;
    }
    for (u32 i = 0; i < 4; ++i) {
        h = ren_fnv_byte(h, static_cast<u8>((bits >> (i * 8)) & 0xFFu));
    }
    return h;
}

struct RenPipelineHashKey {
    u64 key0;
    u8 boolA;
    u8 boolB;
    u8 boolBlock[8][8];
    u8 pad4A[2];
    u8 tailBoolA;
    u8 tailByteB;
    u8 tailBoolC;
    u8 pad4F;
    u32 dwordVal;
    float floatA;
    float floatB;
    u8 boolC;
    u8 pad5D[3];
    u8 boolD;
    u8 boolE;
    u8 byteF;
    u8 boolG;
    u8 boolH;
    u8 rawBlock[9];
    u8 byteI;
    u8 pad6F;
    u32 extraCount;
    u8 extraBytes[8];
    u8 endA;
    u8 endB;
};

struct RenComObj {
    void** vtbl;
};

struct RenComVtblRelease {
    void* pad0[2];
    void (*release)(void* self);
};

struct RenHeapBufObj {
    void* vtbl0;
    u8 pad8[0x18];
    void* vtbl20;
    u8 pad28[0x10];
    char* strA;
    u8 pad40[8];
    i64 capA;
    u8 pad50[0x10];
    RenComObj* comPtrs[6];
    u8 descVecA[0x30];
    u8 descVecB[0x48];
    void* descPoolA;
    u8 pad110[0x30];
    char* strB;
    u8 pad148[8];
    i64 capB;
    u8 pad158[8];
    void* descSlotA;
    u8 pad168[0x28];
    void* descPoolB;
    u8 pad198[0x30];
    char* strC;
    u8 pad1D0[8];
    i64 capC;
    u8 pad1E0[8];
    void* descSlotB;
};

struct RenRtvTexDesc {
    u8 pad0[4];
    u16 mipCount;
    u8 pad6;
    u8 texType;
    u8 formatIdx;
    u8 pad9[0x0B];
    u32 flags14;
};

struct RenRtvViewSpec {
    u8 baseMip;
    u8 pad1;
    u16 firstSlice;
    u16 sliceCount;
};

struct RenRtvDesc {
    u32 format;
    u32 dimension;
    u32 mipSlice;
    u32 firstArraySlice;
    u32 arraySize;
};

struct RenRtvOut {
    const RenRtvTexDesc* tex;
    u32 serial;
    u32 padC;
    u8 mip;
    u8 pad11[7];
    void* view;
};

struct RenD3D11DeviceVtbl {
    void* pad0[9];
    i32 (*createRtv)(void* self, void* res, const RenRtvDesc* desc, void** outView);
};

struct RenD3D11Ctx {
    u8 pad0[0x440];
    volatile LONG nextSerial;
    u32 pad444;
    void* device;
};

struct RenTexCopyDesc {
    u16 width;
    u16 height;
    u16 depth;
    u8 mipCount;
    u8 texType;
    u8 pad8[0x0C];
    u32 flags14;
};

struct RenGpuTimeInfo {
    i64 frameDeltaMs;
    i64 totalDeltaMs;
    i64 gpuTimestamp;
    i64 gpuCalibNs;
    i64 gpuFreqPair[2];
};

struct RenCmdQueueVtbl {
    void* pad0[7];
    void (*flush)(void* self);
    void* pad40[0x27];
    void* (*getTimestamp)(void* self, i64* out, void* queue);
    void* pad178[0x1F];
    bool (*getClockCalib)(void* self, void* queue, i64* out, u32 size);
};

struct RenCmdDev {
    void* vtbl;
    u8 pad8[0x130];
    i64 gpuFreq;
    u32 frameIdx;
};

struct RenFlagObj {
    u8 pad0[9];
    u8 enabled;
};

struct RenNodeLink {
    RenNodeLink* next;
    RenNodeLink* prev;
};

struct RenPrivNode {
    void* owner;
    u64 refCount;
    RenNodeLink link;
};

struct RenPrivMgr {
    u8 pad0[0x60];
    RenNodeLink listHead;
    volatile LONG count;
    u8 pad74[0x4C];
    void* subDev;
    u8 padC8[0xC8];
    void* keyOwner;
};

struct RenPrivResourceVtbl {
    void* pad0[3];
    i32 (*getPrivateData)(void* self, const void* guid, u32* size, void* out);
    i32 (*setPrivateData)(void* self, const void* guid, u32 size, const void* data);
};

struct RenPrivSubDevVtbl {
    void* pad0[0x24];
    i32 (*initNode)(void* self, u32 zero, void* node, const char* tag);
};

struct RenDxgiFactoryVtbl {
    void* pad0[0x0C];
    i32 (*enumAdapters)(void* self, u32 index, void** outAdapter);
};

struct RenDxgiAdapterVtbl {
    void* pad0[2];
    void (*release)(void* self);
    void* pad18[6];
    i32 (*queryInterface)(void* self, const void* iid, void** out);
    i32 (*getDesc)(void* self, void* outDesc);
};

struct RenAdapterCtx {
    u8 pad0[0x10];
    void* gpuKey;
    u8 pad18[0xA8];
    u64 targetLuid;
    u8 padC8[0x3A8];
    void* chosenAdapter;
};

struct RenFenceWaitList {
    void* owner;
    void* entries;
    u64 count;
    u8 pad18[0x38];
    void* cursor;
};

struct RenGpuCapsObj {
    u8 pad0[9];
    u8 enabled;
    u8 padA[6];
    void* gpuKey;
    u8 pad18[0x80];
    u64 driverVer;
    u16 vendorId;
    u16 deviceId;
};

struct RenFmtQueryVtbl {
    void* pad0[0x11];
    void (*getSupported)(void* self, u32* outCount, u32* outArr, void* outMeta, u16* outBuf);
};

struct RenSlotPool {
    u8 pad0[0xC8];
    u8** srvPages;
    u8 padD0[0x18];
    u8** rtvPages;
    u8 padF0[0x58];
    u32 cbvStride;
    u32 rtvStride;
    u8 pad150[8];
    u8** cbvPages;
    u64 cbvRingMask;
    u64 cbvCursor;
    u8 pad170[0x68];
    u32 dirtyFlag;
};

struct RenRtvCreateDesc {
    u32 fmt0;
    u32 fmt1;
    u32 fmt2;
    u32 fmt3;
    u32 zero30;
    u32 mipSlice;
    u32 firstSlice;
    u32 sliceCount;
    u32 pad40[3];
    u32 zero4C;
    float maxVal;
};

struct RenRtvMgrVtbl {
    void* pad0[0x16];
    void (*createRtv)(void* self, const RenRtvCreateDesc* desc, void* dst);
};

struct RenCbvMgrVtbl {
    void* pad0[0x12];
    void (*createCbv)(void* self, u32 zero, const void* desc, void* dst);
};

} // namespace

extern "C" {
extern void* g_ren_heap_vtbl_0;
extern void* g_ren_heap_vtbl_20;
extern void* g_ren_heap_base_vtbl_0;
extern void* g_ren_heap_base_vtbl_20;
extern void* g_ren_heap_root_vtbl;
extern const char g_ren_heap_str_tag_a[];
extern const char g_ren_heap_str_tag_b[];
extern const char g_ren_heap_str_tag_c[];
extern const u32 g_ren_dxgi_fmt_table[];
extern RenFlagObj* g_ren_flag_obj;
extern RenCmdDev* g_ren_cmd_dev;
extern void** g_ren_queue_table;
extern u64 g_ren_queue_count;
extern u32 g_ren_tls_slot;
extern i32 g_ren_timer_init_flag;
extern i64 g_ren_last_perf_tick;
extern i64 g_ren_start_perf_tick;
extern u8 g_ren_frame_reset_flag;
extern const char g_ren_priv_tag[];
extern const char g_ren_priv_file[];
extern const u8 g_ren_adapter_iid[];
extern void* g_ren_gpu_caps_mgr;
extern void* g_ren_fence_mgr;
extern void* g_ren_fence_tracker;
extern u32 g_ren_fence_cursor_idx;
extern const u32 g_ren_rtv_fmt_odd[];
extern const u32 g_ren_rtv_fmt_even[];
extern const u32 g_ren_rtv_fmt_extra[];
extern const __m128 g_ren_rtv_meta[];
extern void* g_ren_dx12_mgr;
extern u8 g_ren_cbv_table;
extern i32 g_ren_utf8_ok_code;

void dx12_desc_free_1404cd7e0(void* pool, void* slot); // 0x1404CE3E0
void ren_heap_cleanup_1404a58c0(void* obj); // 0x1404A58C0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void ren_vec_clear_1404a0e60(void* vec); // 0x1404A0E60
void gx_hr_error_1403ef760(void* ren, u32 hr, const char* msg); // 0x1403F0360
void ren_tex_copy_a_140440c70(void* ctx, const RenTexCopyDesc* desc, void* dst, u32 faces,
                              u32 face, u32 mip, u32 w, u32 h, u32 d, void* src, u32 pitch); // 0x140440C70
void ren_tex_copy_b_140400ad0(void* ctx, const RenTexCopyDesc* desc, void* dst, u32 face,
                              u32 mip, u32 w, u32 h, u32 d, void* src, u32 pitch); // 0x140400AD0
i64 w92_query_perf_counter_1404e5380(); // 0x1404E5380
i64 w92_perf_to_ms_1404e52f0(i64 ticks); // 0x1404E52F0
void _Init_thread_header(i32* flag); // 0x1404FEC3C
void _Init_thread_footer(i32* flag); // 0x1404FEBDC
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30
void* gx_factory4_get_1403ef790(void* dev); // 0x1403F0390
void ren_fence_collect_14041fd50(void* list, void* mgr); // 0x14041FD50
const u8* ren_fence_wait_140482490(void* tracker, u8* outRes, void* ownerPtr, void* entry); // 0x140482490
void* tel_get_os_info_1404e3120(); // 0x1404E3D20
i32 ren_nvapi_get_driver_1400da800(u32* outVer, char* outName); // 0x1400DA800
void* ren_amd_check_a_1403f0370(); // 0x1403F0370
void** ren_amd_check_b_1403f0380(); // 0x1403F0380
i32 core_atoi_140529e84(const char* s); // 0x140529E84
i32 ren_slot_alloc_14046e2d0(RenSlotPool* pool, void* obj, u32 kind, u32 hash); // 0x14046E2D0
void ren_cbv_build_desc_140464ec0(void* tbl, void* outDesc, u32 key); // 0x140464EC0
i32 HelperMapErrno(i32 kind); // 0x1404F3DC0
}

// 0x1404D0E60 (real 0x1404D1A60, 902B)
u64 ren_hash_pipeline_key(const RenPipelineHashKey* key, u64 seed) {
    u64 h = seed;
    for (u32 i = 0; i < 8; ++i) {
        h = ren_fnv_byte(h, static_cast<u8>((key->key0 >> (i * 8)) & 0xFFu));
    }
    h = ren_fnv_bool(h, key->boolA);
    h = ren_fnv_bool(h, key->boolB);
    for (u32 row = 0; row < 8; ++row) {
        h = ren_fnv_bool(h, key->boolBlock[row][0]);
        for (u32 col = 1; col < 8; ++col) {
            h = ren_fnv_byte(h, key->boolBlock[row][col]);
        }
    }
    h = ren_fnv_bool(h, key->tailBoolA);
    h = ren_fnv_byte(h, key->tailByteB);
    h = ren_fnv_bool(h, key->tailBoolC);
    for (u32 i = 0; i < 4; ++i) {
        h = ren_fnv_byte(h, static_cast<u8>((key->dwordVal >> (i * 8)) & 0xFFu));
    }
    h = ren_fnv_float_norm(h, key->floatA);
    h = ren_fnv_float_norm(h, key->floatB);
    h = ren_fnv_bool(h, key->boolC);
    h = ren_fnv_bool(h, key->boolD);
    h = ren_fnv_bool(h, key->boolE);
    h = ren_fnv_byte(h, key->byteF);
    h = ren_fnv_bool(h, key->boolG);
    h = ren_fnv_bool(h, key->boolH);
    for (u32 i = 0; i < 9; ++i) {
        h = ren_fnv_byte(h, key->rawBlock[i]);
    }
    h = ren_fnv_byte(h, key->byteI);
    for (u32 i = 0; i < key->extraCount; ++i) {
        h = ren_fnv_byte(h, key->extraBytes[i]);
    }
    h = ren_fnv_byte(h, key->endA);
    h = ren_fnv_byte(h, key->endB);
    return h;
}

// 0x14049F930 (real 0x1404A0530, 399B)
void ren_heap_buf_destroy(RenHeapBufObj* self) {
    self->vtbl0 = &g_ren_heap_vtbl_0;
    self->vtbl20 = &g_ren_heap_vtbl_20;
    dx12_desc_free_1404cd7e0(self->descPoolA, self->descSlotA);
    dx12_desc_free_1404cd7e0(self->descPoolB, self->descSlotB);
    ren_heap_cleanup_1404a58c0(self);

    for (u32 i = 0; i < 6; ++i) {
        if (self->comPtrs[i] != nullptr) {
            (*reinterpret_cast<RenComVtblRelease**>(self->comPtrs[i]))->release(self->comPtrs[i]);
            self->comPtrs[i] = nullptr;
        }
    }
    if (self->capC >= 0) {
        w57a_SMemFree(self->strC, g_ren_heap_str_tag_c, -6);
        self->strC = nullptr;
    }
    if (self->capB >= 0) {
        w57a_SMemFree(self->strB, g_ren_heap_str_tag_b, -6);
        self->strB = nullptr;
    }
    ren_vec_clear_1404a0e60(self->descVecB);
    ren_vec_clear_1404a0e60(self->descVecA);
    self->vtbl0 = &g_ren_heap_base_vtbl_0;
    self->vtbl20 = &g_ren_heap_base_vtbl_20;
    ren_heap_cleanup_1404a58c0(self);
    if (self->capA >= 0) {
        w57a_SMemFree(self->strA, g_ren_heap_str_tag_a, -6);
        self->strA = nullptr;
    }
    self->vtbl0 = &g_ren_heap_root_vtbl;
}

// 0x1403FB8B0 (real 0x1403FC4B0, 396B)
bool ren_create_rtv(RenD3D11Ctx* ctx, const RenRtvTexDesc* tex, const RenRtvViewSpec* spec, void* resource, RenRtvOut* out) {
    if (resource == nullptr) {
        out->view = nullptr;
    } else {
        RenRtvDesc desc = {};
        desc.format = g_ren_dxgi_fmt_table[tex->formatIdx];
        switch (tex->texType) {
        case 1:
            desc.dimension = 5;
            desc.mipSlice = spec->baseMip;
            desc.firstArraySlice = 0;
            desc.arraySize = 6;
            break;
        case 3:
            desc.dimension = 8;
            desc.mipSlice = spec->baseMip;
            desc.firstArraySlice = spec->firstSlice;
            desc.arraySize = (spec->sliceCount == 0xFFFFu) ? (tex->mipCount - spec->firstSlice) : spec->sliceCount;
            break;
        case 4:
            desc.dimension = 2;
            desc.mipSlice = spec->baseMip;
            break;
        case 5:
            desc.dimension = 5;
            desc.mipSlice = spec->baseMip;
            desc.firstArraySlice = spec->firstSlice;
            desc.arraySize = (spec->sliceCount == 0xFFFFu) ? (tex->mipCount - spec->firstSlice) : spec->sliceCount;
            break;
        default:
            if ((tex->flags14 & 0xE00000u) != 0) {
                desc.dimension = 6;
            } else {
                desc.dimension = 4;
                desc.mipSlice = spec->baseMip;
            }
            break;
        }
        i32 hr = (*static_cast<RenD3D11DeviceVtbl**>(ctx->device))->createRtv(ctx->device, resource, &desc, &out->view);
        if (hr < 0) {
            gx_hr_error_1403ef760(ctx, static_cast<u32>(hr), "CreateRenderTargetView failed");
            return false;
        }
    }
    out->serial = static_cast<u32>(InterlockedExchangeAdd(&ctx->nextSerial, 1));
    out->mip = spec->baseMip;
    out->tex = tex;
    return true;
}

// 0x140440860 (real 0x140441460, 396B)
void ren_copy_texture_faces_a(void* ctx, const RenTexCopyDesc* desc, void* dst,
                              void (*mapFn)(void*, u32, u32, u32, u32, u32*, void**), void* mapCtx) {
    u32 faceCount = (desc->texType == 1) ? 6u : 1u;
    for (u32 face = 0; face < faceCount; ++face) {
        u32 w = desc->width;
        u32 h = desc->height;
        u32 d = desc->depth;
        for (u32 mip = 0; mip < desc->mipCount; ++mip) {
            u32 slice = (desc->texType == 3) ? d : face;
            u32 pitch = 0;
            void* src = nullptr;
            mapFn(mapCtx, w, h, slice, mip, &pitch, &src);
            if (src != nullptr && (desc->flags14 & 0x40000u) == 0) {
                ren_tex_copy_a_140440c70(ctx, desc, dst, desc->mipCount, face, mip, w, h, d, src, pitch);
            }
            w = (w >> 1) ? (w >> 1) : 1u;
            h = (h >> 1) ? (h >> 1) : 1u;
            d = (d >> 1) ? (d >> 1) : 1u;
        }
    }
}

// 0x1403E3360 (real 0x1403E3F60, 392B)
RenGpuTimeInfo* ren_collect_gpu_timing(RenGpuTimeInfo* out) {
    if (g_ren_flag_obj != nullptr && g_ren_flag_obj->enabled != 0) {
        (*reinterpret_cast<RenCmdQueueVtbl**>(g_ren_cmd_dev))->flush(g_ren_cmd_dev);
    }
    void* qA = g_ren_queue_table[g_ren_cmd_dev->frameIdx % g_ren_queue_count];
    i64 rawTs = 0;
    i64* tsPtr = static_cast<i64*>((*reinterpret_cast<RenCmdQueueVtbl**>(g_ren_cmd_dev))->getTimestamp(g_ren_cmd_dev, &rawTs, qA));
    out->gpuTimestamp = *tsPtr;
    out->gpuCalibNs = 0;

    void* qB = g_ren_queue_table[g_ren_cmd_dev->frameIdx % g_ren_queue_count];
    i64 calib[2] = {};
    if (qB != nullptr && (*reinterpret_cast<RenCmdQueueVtbl**>(g_ren_cmd_dev))->getClockCalib(g_ren_cmd_dev, qB, calib, sizeof(calib))) {
        i64 freq = (g_ren_cmd_dev != nullptr) ? g_ren_cmd_dev->gpuFreq : 1;
        out->gpuFreqPair[0] = calib[0];
        out->gpuFreqPair[1] = calib[1];
        out->gpuCalibNs = ((calib[1] - calib[0]) * 1000000000LL) / freq;
    }

    auto* tlsBlock = reinterpret_cast<const i32*>(
        reinterpret_cast<const u8*>(TlsGetValue(g_ren_tls_slot)));
    if (tlsBlock != nullptr && g_ren_timer_init_flag > tlsBlock[0x110 / 4]) {
        _Init_thread_header(&g_ren_timer_init_flag);
        if (g_ren_timer_init_flag == -1) {
            g_ren_last_perf_tick = w92_query_perf_counter_1404e5380();
            _Init_thread_footer(&g_ren_timer_init_flag);
        }
    }
    i64 now = w92_query_perf_counter_1404e5380();
    out->frameDeltaMs = w92_perf_to_ms_1404e52f0(now - g_ren_last_perf_tick);
    out->totalDeltaMs = w92_perf_to_ms_1404e52f0(now - g_ren_start_perf_tick) - out->gpuTimestamp;
    g_ren_last_perf_tick = now;
    g_ren_frame_reset_flag = 0;
    return out;
}

// 0x14042FB80 (real 0x140430780, 375B)
i32 ren_get_or_create_priv_node(RenPrivMgr* mgr, void* resource, void** outNode) {
    *outNode = nullptr;
    u32 guid[4] = { 0xF0u, 0xD0000u, 0u, 0u };
    void* pair[2] = {};
    u32 pairSz = sizeof(pair);
    i32 hr = (*static_cast<RenPrivResourceVtbl**>(resource))->getPrivateData(resource, guid, &pairSz, pair);
    if (hr >= 0 && pair[1] == mgr->keyOwner) {
        *outNode = pair[0];
        return hr;
    }

    u32 hash = 0x811C9DC5u;
    const char* p = g_ren_priv_file;
    while (*p != '\0') {
        hash = (hash ^ static_cast<u8>(*p)) * 0x01000193u;
        ++p;
    }
    auto* node = static_cast<RenPrivNode*>(w57a_AllocTagged(0x20, 0x0D, g_ren_priv_file, hash, 0x401, 0));
    node->owner = nullptr;
    node->refCount = 1;
    node->link.next = &node->link;
    node->link.prev = &node->link;
    *outNode = node;

    hr = (*static_cast<RenPrivSubDevVtbl**>(mgr->subDev))->initNode(mgr->subDev, 0, node, g_ren_priv_tag);
    RenNodeLink* link = &static_cast<RenPrivNode*>(*outNode)->link;
    link->next = &mgr->listHead;
    link->prev = mgr->listHead.prev;
    mgr->listHead.prev->next = link;
    mgr->listHead.prev = link;
    InterlockedIncrement(&mgr->count);

    if (hr >= 0) {
        pair[0] = *outNode;
        pair[1] = mgr->keyOwner;
        (*static_cast<RenPrivResourceVtbl**>(resource))->setPrivateData(resource, guid, sizeof(pair), pair);
    }
    *outNode = pair[0];
    return hr;
}

// 0x1403FFD60 (real 0x140400960, 366B)
bool ren_copy_texture_faces_b(u8* selfOffset, const RenTexCopyDesc* desc, void* dst,
                              void (*mapFn)(void*, u32, u32, u32, u32, u32*, void**), void* mapCtx) {
    void* ctx = selfOffset - 0xB18;
    u32 faceCount = (desc->texType == 1) ? 6u : 1u;
    for (u32 face = 0; face < faceCount; ++face) {
        u32 w = desc->width;
        u32 h = desc->height;
        u32 d = desc->depth;
        for (u32 mip = 0; mip < desc->mipCount; ++mip) {
            u32 slice = (desc->texType == 3) ? d : face;
            u32 pitch = 0;
            void* src = nullptr;
            mapFn(mapCtx, w, h, slice, mip, &pitch, &src);
            if (src != nullptr) {
                ren_tex_copy_b_140400ad0(ctx, desc, dst, face, mip, w, h, d, src, pitch);
            }
            w = (w >> 1) ? (w >> 1) : 1u;
            h = (h >> 1) ? (h >> 1) : 1u;
            d = (d >> 1) ? (d >> 1) : 1u;
        }
    }
    return true;
}

// 0x1403F8A10 (real 0x1403F9610, 365B)
void ren_select_adapter_by_luid(RenAdapterCtx* ctx) {
    struct GpuMgrVtbl {
        void* pad0[0x0D];
        const u8* (*getInfo)(void* self, void* key);
    };
    const u8* info = (*static_cast<GpuMgrVtbl**>(g_ren_gpu_caps_mgr))->getInfo(g_ren_gpu_caps_mgr, ctx->gpuKey);
    if (info[0x1A] == 1) {
        ctx->chosenAdapter = nullptr;
        gx_log_err_1403e3f30("Choosing software adapter");
        return;
    }

    void* adapter = nullptr;
    u32 idx = 0;
    void* factory = gx_factory4_get_1403ef790(ctx);
    while ((*static_cast<RenDxgiFactoryVtbl**>(factory))->enumAdapters(factory, idx, &adapter) == 0) {
        void* iface = nullptr;
        u8 descBuf[0x150] = {};
        auto* vt = *static_cast<RenDxgiAdapterVtbl**>(adapter);
        if (vt->queryInterface(adapter, g_ren_adapter_iid, &iface) >= 0 &&
            vt->getDesc(adapter, descBuf) >= 0 &&
            ctx->targetLuid == *reinterpret_cast<const u64*>(descBuf + 0x128)) {
            ctx->chosenAdapter = adapter;
            return;
        }
        if (adapter != nullptr) {
            vt->release(adapter);
            adapter = nullptr;
        }
        ++idx;
        factory = gx_factory4_get_1403ef790(ctx);
    }

    gx_log_err_1403e3f30("Failed to find prism Gpu by LUID");
    factory = gx_factory4_get_1403ef790(ctx);
    (*static_cast<RenDxgiFactoryVtbl**>(factory))->enumAdapters(factory, 0, &adapter);
    ctx->chosenAdapter = adapter;
}

// 0x1404116D0 (real 0x1404122D0, 336B)
void ren_wait_cpu_fences(RenFenceWaitList* list, void* owner) {
    list->owner = owner;
    ren_fence_collect_14041fd50(&list->entries, g_ren_fence_mgr);
    u8* cur = static_cast<u8*>(list->entries);
    u8* end = cur + list->count * 0x10;
    while (cur != end) {
        u8 outRes = 0;
        const u8* res = ren_fence_wait_140482490(g_ren_fence_tracker, &outRes, &list->owner, cur);
        if (*res != 0) {
            gx_log_err_1403e3f30("CpuFence Failed");
            g_ren_flag_obj->enabled = 0;
        }
        cur += 0x10;
    }
    list->cursor = static_cast<u8*>(list->entries) + (static_cast<u64>(g_ren_fence_cursor_idx) << 4);
}

// 0x1403ECA40 (real 0x1403ED640, 319B)
bool ren_is_gpu_legacy_quirk(const RenGpuCapsObj* gpu) {
    if (gpu->enabled == 0) return false;
    const u8* osInfo = static_cast<const u8*>(tel_get_os_info_1404e3120());
    if (osInfo[0x15] != 0) return false;
    struct CapsMgrVtbl {
        void* pad0[0x0E];
        const u8* (*getFlags)(void* self, void* key, u8 mode);
    };
    const u8* flags = (*static_cast<CapsMgrVtbl**>(g_ren_gpu_caps_mgr))->getFlags(g_ren_gpu_caps_mgr, gpu->gpuKey, 3);
    if (flags[1] == 0) return false;

    if (gpu->vendorId == 0x10DEu) {
        u32 drvVer = 0;
        char drvName[64] = {};
        if (ren_nvapi_get_driver_1400da800(&drvVer, drvName) != 0) return false;
        return drvVer < 0xAFC8u || (drvVer + 0xFFFF4C01u) <= 0x407u;
    }
    if (gpu->vendorId == 0x1002u && ren_amd_check_a_1403f0370() != nullptr && ren_amd_check_b_1403f0380() != nullptr) {
        const char* verStr = static_cast<const char*>(*ren_amd_check_b_1403f0380());
        if (verStr == nullptr) return false;
        return core_atoi_140529e84(verStr) < 20;
    }
    if (gpu->vendorId == 0x8086u) {
        return (static_cast<u32>(gpu->driverVer) & 0xFFFF0000u) < 0x00640000u &&
               static_cast<u16>(gpu->driverVer) < 0x12C0u;
    }
    if (gpu->vendorId == 0x4351u && gpu->deviceId == 0x3430u) {
        return gpu->driverVer <= 0x001A001204E20000ULL;
    }
    return false;
}

// 0x140474AF0 (real 0x1404756F0, 315B)
u16* ren_pick_first_supported_fmt(u16* outFmt, void* dev, const u16* candidates, u32 candCount) {
    u16 supported[64] = {};
    u32 supCount = 64;
    u32 metaA[4] = {};
    u32 metaB[4] = {};
    (*static_cast<RenFmtQueryVtbl**>(dev))->getSupported(dev, &metaA[0], metaB, &supCount, supported);
    for (u32 i = 0; i < candCount; ++i) {
        u16 want = candidates[i];
        for (u32 j = 0; j < supCount; ++j) {
            if (supported[j] == want) {
                *outFmt = want;
                return outFmt;
            }
        }
    }
    *outFmt = 0;
    return outFmt;
}

// 0x14046E080 (real 0x14046EC80, 312B)
void ren_bind_rtv_slot(RenSlotPool* pool, void* obj, u32 hash, u64 key) {
    i32 slot = ren_slot_alloc_14046e2d0(pool, obj, 3, hash);
    if (slot >= 0) return;

    u32 hi = static_cast<u32>(key >> 32);
    u32 idx0 = static_cast<u32>(key & 0xFFu);
    u32 idx1 = static_cast<u32>((key >> 8) & 0xFFu);
    u32 idx2 = static_cast<u32>((key >> 16) & 0xFFu);
    u32 idx3 = static_cast<u32>((key >> 24) & 0xFFu);

    RenRtvCreateDesc desc = {};
    desc.fmt0 = ((hi & 1u) != 0) ? g_ren_rtv_fmt_odd[idx0] : g_ren_rtv_fmt_even[idx0];
    desc.fmt1 = g_ren_rtv_fmt_extra[idx1];
    desc.fmt2 = g_ren_rtv_fmt_extra[idx2];
    desc.fmt3 = g_ren_rtv_fmt_extra[idx3];
    desc.mipSlice = (hi >> 1) & 0x1Fu;
    desc.firstSlice = static_cast<u32>(static_cast<u16>(hash)) + 1u;
    *reinterpret_cast<__m128*>(&desc.sliceCount) = g_ren_rtv_meta[idx1];
    desc.maxVal = 3.402823466e+38f;

    u32 uslot = static_cast<u32>(slot);
    void* dst = pool->rtvPages[uslot >> 9] + (uslot & 0x1FFu) * pool->rtvStride;
    (*static_cast<RenRtvMgrVtbl**>(g_ren_dx12_mgr))->createRtv(g_ren_dx12_mgr, &desc, dst);
    pool->dirtyFlag = 0;
}

// 0x14046DE20 (real 0x14046EA20, 301B)
void ren_bind_cbv_slot(RenSlotPool* pool, void* obj, u32 hash, u32 key) {
    i32 slot = ren_slot_alloc_14046e2d0(pool, obj, 1, hash);
    if (slot >= 0) return;

    u64 tmpDesc[4] = {};
    ren_cbv_build_desc_140464ec0(&g_ren_cbv_table, tmpDesc, key);
    struct CbvArgs {
        u32 a;
        u32 b;
        u64 size;
        u64 addr;
        u64 pad[2];
    } args = {};
    args.b = 0x0B;
    args.size = 0x1688;
    args.addr = tmpDesc[2];

    u32 uslot = static_cast<u32>(slot);
    void* dst = pool->srvPages[uslot >> 9] + (uslot & 0x1FFu) * pool->cbvStride;
    (*static_cast<RenCbvMgrVtbl**>(g_ren_dx12_mgr))->createCbv(g_ren_dx12_mgr, 0, &args, dst);

    u64 ringIdx = pool->cbvCursor + uslot;
    u64 page = (ringIdx >> 3) & (pool->cbvRingMask - 1u);
    auto* entry = reinterpret_cast<u64*>(pool->cbvPages[page] + (ringIdx & 7u) * 0x18);
    entry[0] = tmpDesc[0];
    entry[1] = 5;
    entry[2] = 0x400000;
    pool->dirtyFlag = 0;
}

// 0x1404E4BC0 (real 0x1404E57C0, 301B)
i32 ren_utf8_roundtrip_copy(LPSTR outBuf, std::size_t outCap, LPCSTR srcUtf8) {
    auto* wideBuf = static_cast<wchar_t*>(_alloca(outCap * sizeof(wchar_t)));
    std::size_t srcLen = std::strlen(srcUtf8);
    auto* tmpWide = static_cast<wchar_t*>(_alloca((srcLen + 1) * sizeof(wchar_t)));
    MultiByteToWideChar(CP_UTF8, 0, srcUtf8, -1, tmpWide, 0x3FFFFFFF);
    DWORD written = GetFullPathNameW(tmpWide, static_cast<DWORD>(outCap), wideBuf, nullptr);
    if (written == 0) {
        return static_cast<i32>(GetLastError());
    }
    if (written > outCap || outCap == 0) {
        return HelperMapErrno(1);
    }
    if (WideCharToMultiByte(CP_UTF8, 0, wideBuf, -1, outBuf, static_cast<i32>(outCap), nullptr, nullptr) == 0) {
        return HelperMapErrno(1);
    }
    return g_ren_utf8_ok_code;
}
