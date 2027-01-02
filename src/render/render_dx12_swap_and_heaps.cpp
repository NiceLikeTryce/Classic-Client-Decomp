#include "wow/render.h"

#include <windows.h>
#include <malloc.h>
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct D3d11Renderer;
struct GxTexDesc;
struct D3d12Device;
struct D3d12PipelineObj;
struct DxErrorOut { u64 raw; };
struct DxResult { u64 raw; };

namespace {

struct RenComObj;
struct RenComVtbl {
    void* pad0;
    void (*addRef)(void* self);
    void (*release)(void* self);
    void* pad18[7];
    i32 (*getDesc)(void* self, void* outDesc);
    void* pad58;
    i32 (*enumOutputs)(void* self, u32 idx, RenComObj** out);
    void* pad68[16];
    i32 (*enumOutputsByGpu)(void* self, u32 idx, u32 gpuPref, RenComObj** out);
};

struct RenComObj {
    RenComVtbl* vtbl;
};

struct RenSwapOwner {
    u8 pad0[0x10];
    void* windowHandle;
    u8 pad18[0xA8];
    u64 monitorHandle;
    u8 padC8[0x3E8];
    RenComObj* output;
};

struct RenMonitorInfo {
    u8 pad0[0x0D];
    u8 padD[0x0D];
    u8 isHdr;
};

struct RenFenceSlot {
    u64 value;
    u8 active;
    u8 pad9[7];
};

struct RenRingCtx {
    u8 pad0[0x460];
    RenFenceSlot* slotsA;
    u8 pad468[0x40];
    RenFenceSlot* curA;
    u8 pad4B0[0x68];
    RenFenceSlot* slotsB;
    u8 pad520[0x40];
    RenFenceSlot* curB;
    u8 pad568[0x30];
    RenFenceSlot* slotsC;
    u8 pad5A0[0x40];
    RenFenceSlot* curC;
};

struct RenPassRes {
    u8 pad0[0x08];
    u64 gpuAddr;
    u8 pad10[0x48];
    struct {
        u8 pad0[0x08];
        u64 activePtr;
    }* track;
};

struct RenPassDesc {
    u32 flags;
    u8 formatIdx;
    u8 pad5[3];
    RenPassRes* resIndex;
    u32 idxOffset;
    u32 idxCount;
    u8 pad18[0x10];
    RenPassRes* resVerts;
    u32 vertOffset;
    u8 pad34[4];
    RenPassRes* resArgs;
    u32 argsOffset;
    u8 pad44[4];
    RenPassRes* resExtra;
    u32 extraOffset;
};

struct RenCmdListVtbl {
    u8 pad0[0x240];
    void (*setPass)(void* self, const void* desc, u32 a, u32 b);
};

struct RenCmdList {
    u8 pad0[0x20];
    u64 needFlush;
    u8 pad28[0x10];
    void* tracker;
    u8 pad40[0x18];
    RenCmdListVtbl** list;
};

struct RenUploadPage {
    u64 gpuHandle;
    u8* cpuPtr;
    u8 pad10[0x04];
    u32 curOffset;
    u32 capacity;
};

struct RenUploadReq {
    u32 size;
    u8 type;
    u8 isGlobal;
    u8 isReady;
    u8 isCommitted;
    u8 pad8[0x18];
    u64 gpuHandle;
    void* cpuPtr;
    u8 pad30[0x08];
    void* endPtr;
    u32 offset;
};

struct RenUploadMgr {
    u8 pad0[0x28];
    RenUploadPage* curPage;
    u8 pad30[0x08];
    void* gpuCtx;
    u8 pad40[0x08];
    u8 flushList[0x08];
    u8 pad50[0x08];
    u32 maxAlloc;
};

struct RenPipeObj {
    u64 descA;
    u32 flags;
    u32 type;
    u8 kind;
    u8 flagByte;
    u8 pad12[0x06];
    void* ptr18;
    void* ptr20;
    void* ptr28;
    u64 cap30;
    u8 buf38[0x5B8];
    void* ptr5F0;
    void* ptr5F8;
    void* ptr600;
    u64 cap608;
    u8 buf610[0x18];
    u32 zero628;
    u32 magic62C;
};

struct RenRtvDev {
    u8 pad0[0x58];
    void* d3dDev;
    u8 pad60[0x20];
    void* d3dCtx;
    void* stateA;
    void* stateB;
    u8 pad98[0x240];
    RenComObj* sharedObj;
    u8 pad2E0[0x60];
    u8 skipDebug;
};

struct RenRtvView {
    u8 pad0[0x28];
    void* stateA;
    RenComObj* sharedObj;
    u32 format;
    u32 pad3C;
    RenRtvDev* dev;
    void* stateB;
    void* resource;
    void* uav;
};

struct RenSamplerPool {
    u8 pad0[0x0C];
    u32 stride;
    struct {
        u8 pad0[0x08];
        u8* cpuBase;
    }* pages;
    u8 pad18[0x40];
    u64 allocCount;
};

struct RenShaderCfg {
    u8 pad0[0x450];
    void* target;
    u8 pad458[0xC0];
    u8 flag518;
    u8 pad519[0x29F];
    struct {
        struct {
            u8 pad0[0x18];
            void* sub;
        }* entry;
    }** slotPtr;
    u64 slotCount;
};

struct RenErrRec {
    u8 pad0[0x08];
    u32 hr;
    u8 padC[0x0C];
    char* msg;
};

struct RenHashSlot {
    u64 key;
    u64 value;
};

struct RenHashTable {
    u64 cap;
    RenHashSlot* slots;
    u64 size;
    u64 tombstones;
};

struct RenHashHolder {
    u8 pad0[0x19];
    u8 tableIdx;
    u8 pad1A[0x66];
    RenHashTable* tables;
};

struct RenScissorObj {
    u8 pad0[0x440];
    void (**cmdList)(void*);
    u8 pad448[0x6D0];
    u8 dimsHolder[0x74];
    u8 dirty;
    u8 padB8D[0x03];
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct RenQueueMgr {
    u8 pad0[0x10];
    RenComObj* allocator;
};

struct RenTexView {
    void* tex;
    u32 id;
    u32 padC;
    u8 flag;
    u8 pad11[7];
    void* srv;
};

struct RenViewportObj {
    u8 pad0[0x18];
    u8 dirty;
    u8 pad19[3];
    float x;
    float y;
    float maxX;
    float maxY;
    float minZ;
    float maxZ;
    u8 pad34[0x75C];
    u8* ctxHolder;
};

struct RenFencePool {
    u8 pad0[0x18];
    u32 initVal;
    u32 pad1C;
    void** items;
    u64 count;
};

struct RenFileStat {
    u32 mode;
    u32 pad4;
    u64 size;
    u64 atime;
    u64 mtime;
    u64 ctime;
};

static inline u64 ren_mix64(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static inline u32 ren_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

extern "C" {
extern void* g_ren_display_mgr;
extern const char g_ren_msg_hdr_skip[];
extern const char g_ren_msg_fallback[];
extern const char g_ren_iid_output[];
extern u32 g_ren_frame_idx;
extern void* g_ren_fence_obj;
extern u8* g_ren_device_state;
extern const char g_ren_msg_timeout[];
extern u32 g_ren_pass_fmt_tbl[16];
extern u8* g_ren_global_dev;
extern void* g_ren_global_pool;
extern const char g_ren_msg_oom[];
extern const char g_ren_pipe_file[];
extern u8 g_ren_pipe_enabled;
extern const char g_ren_uav_fn[];
extern const char g_ren_uav_err[];
extern u32 g_ren_samp_filter_a[8];
extern u32 g_ren_samp_filter_b[8];
extern u32 g_ren_samp_addr[8];
extern float g_ren_samp_border[8][4];
extern float g_ren_samp_max_lod;
extern void* g_ren_d3d12_dev;
extern const char g_ren_def_pnc2t[];
extern const char g_ren_def_t2[];
extern const char g_ren_def_name_a[];
extern const char g_ren_def_name_b[];
extern const char g_ren_def_val_a[];
extern const char g_ren_def_val_b[];
extern const char g_ren_err_fmt_a[];
extern const char g_ren_err_fmt_b[];
extern u32 g_ren_hash_vals[16];
extern void* g_ren_queue_vtbl_a;
extern void* g_ren_queue_vtbl_b;
extern u8 g_ren_tex_enabled;
extern const char g_ren_tex_file[];
extern const char g_ren_dll_name[];
extern const char g_ren_proc_name[];
extern u8 g_ren_staging_flag;
extern u8 g_ren_staging_dirty;
extern void* g_ren_fence_lock;
extern void* g_ren_d3d12_fence_dev;
extern const char g_ren_iid_fence[];
extern const char g_ren_msg_fence_fail[];
extern u8 g_ren_init_cfg_a[16];
extern u8 g_ren_init_cfg_b[16];
extern const char g_ren_init_file[];
extern u64 g_ren_init_out;
extern const char g_ren_init_err[];
extern float g_ren_half;
extern float g_ren_one;
extern float g_ren_zero;
extern float g_ren_inf_pos;
extern float g_ren_inf_neg;
extern float g_ren_nan_val;

void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
i32 aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
float* RenderGetSurfaceDims(void* surfaceHolder); // 0x140213FB0
void core_hid_fmt_1402cdc10(char* dst, std::size_t off, const char* fmt, ...); // 0x1402CDC10
u8 ren_init_step_a_1403e2e40(); // 0x1403E2E40
void gx_log_err_1403e3f30(const char* fmt, ...); // 0x1403E4B30
void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
void gx_hr_error_1403ef760(void* ren, u32 hr, const char* msg); // 0x1403F0360
RenComObj* gx_factory4_get_1403ef790(void* dev); // 0x1403F0390
RenComObj* gx_factory6_get_1403ef7b0(void* dev); // 0x1403F03B0
void ren_init_step_b_1403f0710(u8 flag); // 0x1403F0710
bool d3d11_create_srv_alt_1403fb8b0(D3d11Renderer* ren, GxTexDesc* tex, u64* desc, void* api, void* out); // 0x1403FC4B0
void ren_oom_abort_140419ee0(); // 0x140419EE0
i32 ren_alloc_sampler_slot_140431490(RenSamplerPool* pool, u32 idx); // 0x140431490
void D3d12DestroyPipeline(D3d12Device* dev, D3d12PipelineObj* obj); // 0x14043EB90
void ren_hash_reserve_1404449c0(RenHashTable* tbl, u64 minCount); // 0x1404449C0
void D3d12RegisterPipeline(void* registry, D3d12PipelineObj** objPtr); // 0x1404464B0
void* ren_fence_alloc_node_140446a50(RenFencePool* pool); // 0x140446A50
void ren_pool_recycle_14044b100(void* pool, void* fence); // 0x14044B100
void ren_staging_queue_14044bf50(void* list, RenUploadReq** reqPtr, u32* sizePtr); // 0x14044BF50
u8* ren_upload_cpu_base_14044d330(RenUploadMgr* mgr, RenUploadReq* req); // 0x14044D330
void ren_upload_fallback_14044e610(RenUploadMgr* mgr, u32 size, u32 align); // 0x14044E610
RenUploadPage* ren_upload_new_page_14044ea60(RenUploadMgr* mgr); // 0x14044EA60
void w44b_Dx11SetError(void* dev, void* outRes, i32 sev, const char* fn, u16 code, const char* msg, char extra); // 0x140475510
const char* ren_init_apply_140475830(void* out, const void* cfg, u64* outHandle); // 0x140475830
DxResult* ren_queue_bind_140480e40(void* q, DxResult* out, const void* desc); // 0x140480E40
const char* ren_dev_alloc_buf_140481a30(void* dev, void* errOut, const void* desc, u8 kind, void* outRes); // 0x140481A30
u8 ren_check_target_1404938c0(void* target, void* sub); // 0x1404938C0
void* ren_dev_map_buf_140493980(void* dev, u64 handle, u64 a, u64 b); // 0x140493980
void ren_set_viewport_140498200(void* ctx, const float* vp6); // 0x140498200
void dx12_queue_ctor_14049d730(void* q, void* dev); // 0x14049E330
void dx12_queue_dtor_base_14049f790(void* q); // 0x1404A0390
void ren_staging_copy_1404a6a80(void* dst, u64 a, u64 b, const u32* info); // 0x1404A6A80
void dx12_queue_init_1404a6fa0(void* q, DxErrorOut* out, u32 type); // 0x1404A7BA0
void ren_pass_reset_1404b7a00(void* obj); // 0x1404B7A00
void ren_pass_barrier_1404bb280(void* tracker, void* track); // 0x1404BB280
u8 ren_fence_signaled_1404bb3c0(void* fence, u64 val); // 0x1404BB3C0
u8 ren_fence_wait_1404c1210(void* fence, u64 val, u64 timeoutNs); // 0x1404C1210
void ren_queue_base_dtor_1404c3970(void* q); // 0x1404C3970
void dx_hr_to_error_1404ca6f0(DxResult* out, u32 code); // 0x1404CB2F0
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
i64 w92_perf_to_ms_1404e52f0(i64 ticks); // 0x1404E52F0
i64 w92_query_perf_counter_1404e5380(); // 0x1404E5380
u64 ren_filetime_to_unix_1404f52f0(u64 ft); // 0x1404F52F0
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
float crt_strtof_1405265c8(const char* s, char** endPtr); // 0x1405271C8
void w90c_stream_write_1411cbe00(void* stream, const char* data, std::size_t len, void* tag); // 0x1411CCA00
}

// 0x140429700 (real 0x14042A300, 489B)
bool ren_select_swapchain_output(RenSwapOwner* owner) {
    auto* dm = static_cast<RenComObj*>(g_ren_display_mgr);
    auto* getInfo = reinterpret_cast<RenMonitorInfo* (*)(void*, void*)>(reinterpret_cast<void**>(dm->vtbl)[13]);
    RenMonitorInfo* info = getInfo(dm, owner->windowHandle);
    if (info->isHdr == 1) {
        if (owner->output != nullptr) {
            RenComObj* old = owner->output;
            owner->output = nullptr;
            old->vtbl->release(old);
        }
        gx_log_err_1403e3f30(g_ren_msg_hdr_skip);
        return true;
    }
    if (owner->output != nullptr) {
        RenComObj* old = owner->output;
        owner->output = nullptr;
        old->vtbl->release(old);
    }
    RenComObj* found = nullptr;
    for (u32 idx = 0;; ++idx) {
        RenComObj* f6 = gx_factory6_get_1403ef7b0(owner);
        i32 hr = f6 != nullptr
            ? f6->vtbl->enumOutputsByGpu(f6, idx, 2, &found)
            : gx_factory4_get_1403ef790(owner)->vtbl->enumOutputs(gx_factory4_get_1403ef790(owner), idx, &found);
        if (hr == static_cast<i32>(0x887A0002u)) {
            gx_log_err_1403e3f30(g_ren_msg_fallback);
            RenComObj* fb6 = gx_factory6_get_1403ef7b0(owner);
            if (fb6 != nullptr) {
                fb6->vtbl->enumOutputsByGpu(fb6, 0, 2, &found);
            } else {
                RenComObj* fb4 = gx_factory4_get_1403ef790(owner);
                fb4->vtbl->enumOutputs(fb4, 0, &found);
            }
            break;
        }
        struct OutputDesc {
            u8 pad[0x128];
            u64 monitorHandle;
        };
        OutputDesc descBuf{};
        found->vtbl->getDesc(found, &descBuf);
        if (descBuf.monitorHandle == owner->monitorHandle) {
            break;
        }
        if (found != nullptr) {
            found->vtbl->release(found);
            found = nullptr;
        }
    }
    if (owner->output != found) {
        if (found != nullptr) {
            found->vtbl->addRef(found);
        }
        RenComObj* old = owner->output;
        owner->output = found;
        if (old != nullptr) {
            old->vtbl->release(old);
        }
    }
    return true;
}

// 0x14041D060 (real 0x14041DC60, 481B)
i64* ren_wait_ring_fences(RenRingCtx* ctx, i64* outMs) {
    bool okA = ctx->curA->active == 0 || ren_fence_signaled_1404bb3c0(g_ren_fence_obj, ctx->curA->value) != 0;
    bool okB = ctx->curB->active == 0 || ren_fence_signaled_1404bb3c0(g_ren_fence_obj, ctx->curB->value) != 0;
    bool okC = ctx->curC->active == 0 || ren_fence_signaled_1404bb3c0(g_ren_fence_obj, ctx->curC->value) != 0;
    if (okA && (okB && okC)) {
        *outMs = 0;
        return outMs;
    }
    i64 t0 = w92_query_perf_counter_1404e5380();
    const u64 timeoutNs = 0x6FC23AC00ULL;

    ctx->curB = &ctx->slotsB[g_ren_frame_idx];
    if (ctx->curB->active != 0) {
        if (ren_fence_wait_1404c1210(g_ren_fence_obj, ctx->curB->value, timeoutNs) == 0) {
            gx_log_err_1403e3f30(g_ren_msg_timeout);
            g_ren_device_state[9] = 0;
        }
        ctx->curB->active = 0;
    }
    ctx->curC = &ctx->slotsC[g_ren_frame_idx];
    if (ctx->curC->active != 0) {
        if (ren_fence_wait_1404c1210(g_ren_fence_obj, ctx->curC->value, timeoutNs) == 0) {
            gx_log_err_1403e3f30(g_ren_msg_timeout);
            g_ren_device_state[9] = 0;
        }
        ctx->curC->active = 0;
    }
    ctx->curA = &ctx->slotsA[g_ren_frame_idx];
    if (ctx->curA->active != 0) {
        if (ren_fence_wait_1404c1210(g_ren_fence_obj, ctx->curA->value, timeoutNs) == 0) {
            gx_log_err_1403e3f30(g_ren_msg_timeout);
            g_ren_device_state[9] = 0;
        }
        ctx->curA->active = 0;
    }
    *outMs = w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380() - t0);
    return outMs;
}

// 0x1404E5100 (real 0x1404E5D00, 432B)
float ren_parse_float_str(const char* src, const char** endOut, u8* isInfOut) {
    const char* p = src;
    char ch = *p++;
    while (ch == ' ' || (static_cast<u8>(ch - 9) <= 4u)) {
        ch = *p++;
    }
    char signCh = ch;
    if (ch == '+' || ch == '-') {
        ch = *p++;
    }
    char lower0 = ch | 0x20;
    if (lower0 == 'i') {
        auto toLow = [](char c) -> char { return (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c; };
        if (toLow(p[0]) == 'n' && toLow(p[1]) == 'f') {
            p += 2;
            if (toLow(p[0]) == 'i' && toLow(p[1]) == 'n' && toLow(p[2]) == 'i' &&
                toLow(p[3]) == 't' && toLow(p[4]) == 'y') {
                p += 5;
            }
            if (endOut != nullptr) *endOut = p - 1;
            if (isInfOut != nullptr) *isInfOut = 0;
            return signCh == '-' ? g_ren_inf_neg : g_ren_inf_pos;
        }
    } else if (lower0 == 'n') {
        auto toLow = [](char c) -> char { return (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c; };
        if (toLow(p[0]) == 'a' && toLow(p[1]) == 'n') {
            p += 2;
            if (*p++ == '(') {
                while (*p++ != ')') {}
            }
            return g_ren_nan_val;
        }
    }
    float val = crt_strtof_1405265c8(src, const_cast<char**>(endOut));
    if (isInfOut != nullptr) {
        *isInfOut = (val == g_ren_inf_pos || val == g_ren_inf_neg) ? 1u : 0u;
    }
    return val;
}

// 0x1404A42B0 (real 0x1404A4EB0, 402B)
void ren_dx12_dispatch_indirect_pass(RenCmdList* cmd, const RenPassDesc* desc) {
    struct NativePassDesc {
        u64 argGpuAddr;
        u32 pad8;
        u32 flags;
        u32 idxCount;
        u32 format;
        u64 idxGpuAddr;
        u64 vertGpuAddr;
        u64 extraGpuAddr;
    } np{};

    u32 outFlags = desc->flags & 1u;
    if ((desc->flags & 2u) != 0) outFlags |= 4u;
    if ((desc->flags & 4u) != 0) outFlags |= 8u;
    if ((desc->flags & 8u) != 0) outFlags |= 2u;
    if (desc->resVerts != nullptr) outFlags |= 0x20u;

    np.argGpuAddr = desc->resArgs->gpuAddr + desc->argsOffset;
    np.flags = outFlags;
    np.idxCount = desc->idxCount;
    np.format = g_ren_pass_fmt_tbl[desc->formatIdx];
    np.idxGpuAddr = desc->idxCount != 0 ? desc->resIndex->gpuAddr + desc->idxOffset : 0;
    np.vertGpuAddr = desc->resVerts != nullptr ? desc->resVerts->gpuAddr + desc->vertOffset : 0;
    np.extraGpuAddr = desc->resExtra->gpuAddr + desc->extraOffset;

    if (cmd->needFlush != 0) {
        ren_pass_reset_1404b7a00(reinterpret_cast<u8*>(cmd) - 0x20);
    }
    (*cmd->list)->setPass(cmd->list, &np, 0, 0);

    if (desc->resVerts != nullptr && desc->resVerts->track != nullptr && desc->resVerts->track->activePtr != 0) {
        ren_pass_barrier_1404bb280(cmd->tracker, desc->resVerts->track);
    }
    if (desc->resArgs->track != nullptr && desc->resArgs->track->activePtr != 0) {
        ren_pass_barrier_1404bb280(cmd->tracker, desc->resArgs->track);
    }
    if (desc->resExtra->track != nullptr && desc->resExtra->track->activePtr != 0) {
        ren_pass_barrier_1404bb280(cmd->tracker, desc->resExtra->track);
    }
    if (desc->resIndex != nullptr && desc->resIndex->track != nullptr && desc->resIndex->track->activePtr != 0) {
        ren_pass_barrier_1404bb280(cmd->tracker, desc->resIndex->track);
    }
}

// 0x14044C430 (real 0x14044D030, 373B)
void* ren_upload_alloc_staging(RenUploadMgr* mgr, RenUploadReq* req) {
    if (req->isGlobal == 1) {
        dx12_desc_lock_1404e1320(g_ren_global_dev);
        req->isGlobal = 0;
        dx12_desc_unlock_1404e1360(g_ren_global_dev);
    }
    u32 align = req->type == 2 ? 0x100u : 8u;
    if (req->size <= mgr->maxAlloc - 0x3000u) {
        u32 alignedSz = (req->size + 3u) & ~3u;
        RenUploadPage* page = mgr->curPage;
        if (page == nullptr) {
            page = ren_upload_new_page_14044ea60(mgr);
        } else {
            u32 nextOff = (page->curOffset + align - 1u) & ~(align - 1u);
            page->curOffset = nextOff;
            if (nextOff + alignedSz > page->capacity) {
                page = ren_upload_new_page_14044ea60(mgr);
            }
        }
        u32 startOff = page->curOffset;
        page->curOffset = startOff + alignedSz;
        if (page->cpuPtr != nullptr) {
            req->gpuHandle = page->gpuHandle;
            req->offset = startOff;
            return page->cpuPtr + startOff;
        }
        ren_oom_abort_140419ee0();
        ren_upload_fallback_14044e610(mgr, req->size, 0x10);
        return nullptr;
    }

    struct DevAllocDesc { u8 zero0; u8 pad1[3]; u64 tag; u32 size; u32 z10; } d{};
    d.tag = 0x1007u;
    d.size = req->size;
    u8 errBuf[16];
    const char* err = ren_dev_alloc_buf_140481a30(g_ren_global_dev, errBuf, &d, 9, &req->gpuHandle);
    if (*err != 0) {
        gx_fatal_1403ecb90(g_ren_msg_oom);
        ren_oom_abort_140419ee0();
        ren_upload_fallback_14044e610(mgr, req->size, 0x10);
        return nullptr;
    }
    req->offset = 0;
    void* mapped = ren_dev_map_buf_140493980(g_ren_global_dev, req->gpuHandle, 0, 0);
    ren_pool_recycle_14044b100(g_ren_global_pool, reinterpret_cast<void*>(req->gpuHandle));
    return mapped;
}

// 0x1404E3980 (real 0x1404E4580, 337B)
u32 ren_file_stat_utf8(const char* pathUtf8, RenFileStat* outStat) {
    u64 len = 0;
    while (pathUtf8[len] != '\0') ++len;
    u64 allocBytes = (len + 1u) * sizeof(wchar_t);
    auto* widePath = static_cast<wchar_t*>(_alloca(allocBytes));
    MultiByteToWideChar(CP_UTF8, 0, pathUtf8, -1, widePath, 0x3FFFFFFF);
    WIN32_FILE_ATTRIBUTE_DATA fad{};
    if (!GetFileAttributesExW(widePath, GetFileExInfoStandard, &fad)) {
        return GetLastError();
    }
    u32 mode = 0;
    if ((fad.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0) mode |= 2u;
    if ((fad.dwFileAttributes & FILE_ATTRIBUTE_READONLY) != 0) mode |= 4u;
    if ((fad.dwFileAttributes & FILE_ATTRIBUTE_ARCHIVE) != 0) {
        mode |= 1u;
        outStat->size = 0;
    } else {
        outStat->size = (static_cast<u64>(fad.nFileSizeHigh) << 32) | fad.nFileSizeLow;
    }
    outStat->mode = mode;
    u64 ftCreate = (static_cast<u64>(fad.ftCreationTime.dwHighDateTime) << 32) | fad.ftCreationTime.dwLowDateTime;
    u64 ftAccess = (static_cast<u64>(fad.ftLastAccessTime.dwHighDateTime) << 32) | fad.ftLastAccessTime.dwLowDateTime;
    u64 ftWrite = (static_cast<u64>(fad.ftLastWriteTime.dwHighDateTime) << 32) | fad.ftLastWriteTime.dwLowDateTime;
    outStat->atime = ren_filetime_to_unix_1404f52f0(ftCreate);
    outStat->mtime = ren_filetime_to_unix_1404f52f0(ftAccess);
    outStat->ctime = ren_filetime_to_unix_1404f52f0(ftWrite);
    return 0;
}

// 0x14043DE40 (real 0x14043EA40, 326B)
RenPipeObj* ren_dx12_create_pipeline(D3d12Device* dev, const void* desc) {
    if (g_ren_pipe_enabled == 0) {
        return nullptr;
    }
    auto* obj = static_cast<RenPipeObj*>(w57a_AllocTagged(sizeof(RenPipeObj), 0x0D,
                                                          g_ren_pipe_file, ren_fnv1a(g_ren_pipe_file),
                                                          0xC0C, 0));
    struct PipeDescHeader {
        u64 descA;
        u32 type;
        u32 kind;
        u8 flagByte;
    };
    const auto* d = static_cast<const PipeDescHeader*>(desc);
    obj->descA = d->descA;
    obj->flags = 0;
    obj->type = d->type;
    obj->kind = d->kind == 0 ? 2 : 0x13;
    obj->flagByte = d->flagByte;
    obj->ptr18 = nullptr;
    obj->ptr20 = obj->buf38;
    obj->ptr28 = nullptr;
    obj->cap30 = 0x8000000000000003ULL;
    obj->ptr5F0 = nullptr;
    obj->ptr5F8 = obj->buf610;
    obj->ptr600 = nullptr;
    obj->cap608 = 0x8000000000000003ULL;
    obj->zero628 = 0;
    obj->magic62C = 0x57u;
    D3d12RegisterPipeline(reinterpret_cast<u8*>(dev) + 0xD90, reinterpret_cast<D3d12PipelineObj**>(&obj));
    auto* vtbl = *reinterpret_cast<bool (***)(D3d12Device*, RenPipeObj*, const void*)>(dev);
    if (!vtbl[0x2B0 / 8](dev, obj, desc)) {
        D3d12DestroyPipeline(dev, reinterpret_cast<D3d12PipelineObj*>(obj));
        return nullptr;
    }
    return obj;
}

// 0x140492470 (real 0x140493070, 295B)
DxResult* ren_dx11_create_uav(RenRtvView* view, DxResult* out, const u32* fmtPtr) {
    view->format = *fmtPtr;
    RenRtvDev* dev = view->dev;
    view->stateB = dev->stateB;
    auto* d3d = static_cast<void**>(dev->d3dDev);
    auto* createUav = (*reinterpret_cast<i32 (***)(void*, void*, void*, void**)>(d3d))[0xC0 / 8];
    void* descPtr = nullptr;
    i32 hr = createUav(d3d, view->resource, descPtr, &view->uav);
    if (hr < 0) {
        if (hr == static_cast<i32>(0x887A0005u)) {
            auto* reason = (*reinterpret_cast<void (***)(void*)>(d3d))[0x138 / 8];
            reason(d3d);
        }
        DxResult err{};
        dx_hr_to_error_1404ca6f0(&err, static_cast<u32>(hr));
        DxResult res{};
        w44b_Dx11SetError(view, &res, 2, g_ren_uav_fn, static_cast<u16>(err.raw), g_ren_uav_err, 0);
        if ((res.raw & 0xFFu) != 0) {
            *out = res;
            return out;
        }
    } else if (dev->skipDebug == 0) {
        auto* ctx = static_cast<void**>(dev->d3dCtx);
        auto* setDebug = (*reinterpret_cast<void (***)(void*, void*)>(ctx))[0xE0 / 8];
        setDebug(ctx, view->uav);
    }
    RenComObj* shared = view->dev->sharedObj;
    if (shared != nullptr) {
        shared->vtbl->addRef(shared);
    }
    view->sharedObj = shared;
    view->stateA = view->dev->stateA;
    out->raw = 0;
    return out;
}

// 0x14043C760 (real 0x14043D360, 289B)
void ren_dx12_create_sampler(RenSamplerPool* pool, u32 slotIdx, u64 key) {
    struct SamplerDesc {
        u32 filter;
        u32 addrU;
        u32 addrV;
        u32 addrW;
        u32 mipBias;
        u32 maxAniso;
        u32 cmpFunc;
        float border[4];
        u32 minLod;
        float maxLod;
    } sd{};
    u16 hiFlags = static_cast<u16>(key >> 32);
    u8 filterIdx = static_cast<u8>(key);
    u8 uIdx = static_cast<u8>(key >> 8);
    u8 vIdx = static_cast<u8>(key >> 16);
    u8 wIdx = static_cast<u8>(key >> 24);
    sd.filter = (hiFlags & 1u) != 0 ? g_ren_samp_filter_a[filterIdx] : g_ren_samp_filter_b[filterIdx];
    sd.addrU = g_ren_samp_addr[uIdx];
    sd.addrV = g_ren_samp_addr[vIdx];
    sd.addrW = g_ren_samp_addr[wIdx];
    sd.mipBias = 0;
    sd.maxAniso = (hiFlags >> 1) & 0x1Fu;
    sd.cmpFunc = (hiFlags & 1u) + 1u;
    for (u32 i = 0; i < 4; ++i) sd.border[i] = g_ren_samp_border[uIdx][i];
    sd.minLod = 0;
    sd.maxLod = g_ren_samp_max_lod;

    if (ren_alloc_sampler_slot_140431490(pool, slotIdx + 1) >= 0) {
        ++pool->allocCount;
        u32 pageIdx = slotIdx >> 9;
        u32 byteOff = (slotIdx & 0x1FFu) * pool->stride;
        u8* dst = pool->pages[pageIdx].cpuBase + byteOff;
        if (dst != nullptr) {
            auto* dev = *static_cast<void (***)(void*, const SamplerDesc*, u8*)>(g_ren_d3d12_dev);
            dev[0xB0 / 8](g_ren_d3d12_dev, &sd, dst);
        }
    }
}

// 0x1403E3DD0 (real 0x1403E49D0, 277B)
bool ren_init_graphics_backend(void* outObj, void* ctx) {
    struct BackendInitCfg {
        u8 pad0[0x10];
        u8 version;
        u8 pad1[0x13];
        u32 maxQueues;
        u8 pad2[0x10];
        u32 limitA;
        u8 pad3[0x0C];
        u32 limitB;
        u8 pad4[0x04];
        u32 workerCount;
        u8 pad5[0x44];
        u32 heapSize;
        u8 pad6[0x04];
        u8 enableFlag;
        u8 pad7[0x13];
        u32 ringSize;
        u8 pad8[0x08];
    };
    BackendInitCfg cfgBuf{};
    cfgBuf.version = 2;
    cfgBuf.maxQueues = 7;
    cfgBuf.limitA = 0x2C8Au;
    cfgBuf.limitB = 0x2C8Au;
    cfgBuf.workerCount = 8;
    cfgBuf.heapSize = 0x800000u;
    cfgBuf.enableFlag = 1;
    cfgBuf.ringSize = 0x20000u;
    u64 handle = 0;
    const char* err = ren_init_apply_140475830(outObj, &cfgBuf, &handle);
    if (*err != 0) {
        gx_log_err_1403e3f30(g_ren_init_err);
        return false;
    }
    g_ren_init_out = handle;
    bool ok = ren_init_step_a_1403e2e40() != 0;
    if (ok) {
        ren_init_step_b_1403f0710(1);
    }
    (void)ctx;
    return ok;
}

// 0x140417350 (real 0x140417F50, 268B)
void ren_write_shader_defines(RenShaderCfg* cfg, void* stream, char* scratch, std::size_t cap, void* tag) {
    bool useTs = false;
    if (cfg->target != nullptr && cfg->slotCount != 0 && cfg->slotPtr != nullptr) {
        auto* first = *cfg->slotPtr;
        if (first != nullptr && first->entry != nullptr && first->entry->sub != nullptr) {
            useTs = ren_check_target_1404938c0(cfg->target, first->entry->sub) != 0;
        }
    }
    aurora_snprintf_14020c530(scratch, cap, g_ren_def_name_a, useTs ? g_ren_def_pnc2t : g_ren_def_t2);
    u64 len = 0;
    while (scratch[len] != '\0') ++len;
    w90c_stream_write_1411cbe00(stream, scratch, static_cast<std::size_t>(len), tag);

    aurora_snprintf_14020c530(scratch, cap, g_ren_def_name_b, cfg->flag518 != 0 ? g_ren_def_val_a : g_ren_def_val_b);
    len = 0;
    while (scratch[len] != '\0') ++len;
    w90c_stream_write_1411cbe00(stream, scratch, static_cast<std::size_t>(len), tag);
}

// 0x1403F6B10 (real 0x1403F7710, 263B)
const char* ren_format_hr_message(RenErrRec* rec) {
    if (rec->msg != nullptr) {
        return rec->msg;
    }
    FormatMessageA(FORMAT_MESSAGE_ALLOCATE_BUFFER | FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS,
                   nullptr, rec->hr, 0x400, reinterpret_cast<LPSTR>(&rec->msg), 0, nullptr);
    if (rec->msg != nullptr) {
        u64 len = 0;
        while (rec->msg[len] != '\0') ++len;
        if (len > 1 && rec->msg[len - 1] == '\n') {
            rec->msg[len - 1] = '\0';
            if (rec->msg[len - 2] == '\r') {
                rec->msg[len - 2] = '\0';
            }
        }
        return rec->msg;
    }
    rec->msg = static_cast<char*>(LocalAlloc(LMEM_FIXED, 0x20));
    if (rec->msg != nullptr) {
        u32 hr = rec->hr;
        if ((hr + 0x7FFBFE00u) <= 0xFDFFu) {
            u16 code = static_cast<u16>(hr) - 0x200u;
            if (code != 0) {
                core_hid_fmt_1402cdc10(rec->msg, 0x20, g_ren_err_fmt_a, code);
                return rec->msg;
            }
        }
        core_hid_fmt_1402cdc10(rec->msg, 0x20, g_ren_err_fmt_b, hr);
    }
    return rec->msg;
}

// 0x14042E630 (real 0x14042F230, 260B)
void ren_hash_insert_key(RenHashHolder* holder, u64 key, i32 valIdx) {
    RenHashTable* tbl = &holder->tables[holder->tableIdx];
    u64 packedVal = (static_cast<u64>(g_ren_hash_vals[valIdx]) << 32) | 0xFFFFFFFFULL;
    ren_hash_reserve_1404449c0(tbl, tbl->size + 1);
    u64 mask = tbl->cap - 1;
    u64 idx = ren_mix64(key) & mask;
    u64 step = 0;
    RenHashSlot* tombstone = nullptr;
    for (;;) {
        RenHashSlot* slot = &tbl->slots[idx];
        if (slot->key == 0) {
            ++tbl->size;
            RenHashSlot* dst = tombstone != nullptr ? tombstone : slot;
            dst->value = packedVal;
            dst->key = key;
            return;
        }
        if (slot->key == ~0ULL) {
            if (tombstone == nullptr) tombstone = slot;
        } else if (slot->key == key) {
            return;
        }
        ++step;
        idx = (idx + step) & mask;
    }
}

// 0x1403FAE10 (real 0x1403FBA10, 256B)
void ren_apply_scissor_rect(RenScissorObj* obj) {
    if (obj->dirty == 0) return;
    float* dims = RenderGetSurfaceDims(obj->dimsHolder);
    i32 left = static_cast<i32>(obj->minY * dims[3] + g_ren_half);
    i32 right = static_cast<i32>(obj->maxY * dims[3] + g_ren_one);
    i32 top = static_cast<i32>((g_ren_one - obj->maxX) * dims[2] + g_ren_half);
    i32 bottom = static_cast<i32>((g_ren_one - obj->minX) * dims[2] + g_ren_one);
    if (left < 0) left = 0;
    if (top < 0) top = 0;
    i32 maxW = static_cast<i32>(dims[3]);
    i32 maxH = static_cast<i32>(dims[2]);
    if (right > maxW) right = maxW;
    if (bottom > maxH) bottom = maxH;
    i32 rect[4] = {left, top, right, bottom};
    auto* setScissor = reinterpret_cast<void (*)(void*, u32, const i32*)>(obj->cmdList[0x168 / 8]);
    setScissor(obj->cmdList, 1, rect);
    obj->dirty = 0;
}

// 0x1404A6C70 (real 0x1404A7870, 254B)
DxResult* ren_dx12_create_cmd_queue(RenQueueMgr* mgr, DxResult* out, const u32* desc, void** outQueue) {
    struct QueueObj {
        void* vtblA;
        u8 pad0[0x18];
        void* vtblB;
        u8 pad1[0x90];
        u32 paramA;
        u8 pad2[0x2C];
        u32 paramB;
        u8 pad3[0x2E4];
    };
    auto** allocVtbl = *reinterpret_cast<void* (***)(void*, u32, u32)>(mgr->allocator);
    auto* q = static_cast<QueueObj*>(allocVtbl[2](mgr->allocator, 0x3D0, 8));
    if (q != nullptr) {
        dx12_queue_ctor_14049d730(q, mgr);
        q->vtblA = g_ren_queue_vtbl_a;
        q->vtblB = g_ren_queue_vtbl_b;
    }
    DxErrorOut err{};
    dx12_queue_init_1404a6fa0(q, &err, 3);
    if ((err.raw & 0xFFu) != 0) {
        out->raw = err.raw;
        if (q != nullptr) {
            q->vtblA = g_ren_queue_vtbl_a;
            q->vtblB = g_ren_queue_vtbl_b;
            ren_queue_base_dtor_1404c3970(q);
            dx12_queue_dtor_base_14049f790(q);
            auto* freeFn = (*reinterpret_cast<void (***)(void*, void*)>(mgr->allocator))[0x30 / 8];
            freeFn(mgr->allocator, q);
        }
        return out;
    }
    DxResult bindErr{};
    dx_hr_to_error_1404ca6f0(&bindErr, 0);
    ren_queue_bind_140480e40(q, &bindErr, desc);
    if ((bindErr.raw & 0xFFu) != 0) {
        out->raw = bindErr.raw;
        if (q != nullptr) {
            q->vtblA = g_ren_queue_vtbl_a;
            q->vtblB = g_ren_queue_vtbl_b;
            ren_queue_base_dtor_1404c3970(q);
            dx12_queue_dtor_base_14049f790(q);
            auto* freeFn = (*reinterpret_cast<void (***)(void*, void*)>(mgr->allocator))[0x30 / 8];
            freeFn(mgr->allocator, q);
        }
        return out;
    }
    q->paramA = desc[2];
    q->paramB = desc[1];
    *outQueue = q;
    out->raw = 0;
    return out;
}

// 0x1404010E0 (real 0x140401CE0, 244B)
bool ren_dx11_create_tex_view(D3d11Renderer* ren, GxTexDesc* tex, const u8* flagPtr, RenTexView** outView) {
    if (g_ren_tex_enabled == 0) {
        return false;
    }
    auto* view = static_cast<RenTexView*>(w57a_AllocTagged(sizeof(RenTexView), 0x0D,
                                                           g_ren_tex_file, ren_fnv1a(g_ren_tex_file),
                                                           0x16AC, 0));
    view->tex = nullptr;
    view->id = 0;
    view->flag = 0;
    view->srv = nullptr;
    struct TexDescHdr {
        u8 pad0[0x10];
        u8 flags;
        u8 pad1[0x0F];
        void* srvSource;
    };
    auto* td = reinterpret_cast<TexDescHdr*>(tex);
    if ((td->flags & 1u) != 0 &&
        d3d11_create_srv_alt_1403fb8b0(ren, tex, const_cast<u64*>(reinterpret_cast<const u64*>(flagPtr)),
                                       td->srvSource, view)) {
        *outView = view;
        return true;
    }
    view->srv = nullptr;
    auto* counter = reinterpret_cast<volatile LONG*>(reinterpret_cast<u8*>(ren) + 0x440);
    view->id = static_cast<u32>(InterlockedExchangeAdd(counter, 1));
    view->flag = *flagPtr;
    view->tex = tex;
    *outView = view;
    return true;
}

// 0x14045D340 (real 0x14045DF40, 241B)
void ren_apply_viewport(RenViewportObj* vp) {
    float* dims = RenderGetSurfaceDims(vp);
    float w = dims[2];
    float h = dims[3];
    float x = static_cast<float>(static_cast<i32>(h * vp->x + g_ren_half));
    float y = static_cast<float>(static_cast<i32>((g_ren_one - vp->maxY) * w + g_ren_half));
    float maxX = static_cast<float>(static_cast<u32>(static_cast<i32>(h * vp->y + g_ren_half)));
    float maxY = static_cast<float>(static_cast<u32>(static_cast<i32>((g_ren_one - vp->maxX) * w + g_ren_half)));
    float vp6[6] = {x, y, maxX - x, maxY - y, vp->minZ, vp->maxZ};
    ren_set_viewport_140498200(vp->ctxHolder + 0x20, vp6);
    vp->dirty = 0;
}

// 0x1404E2050 (real 0x1404E2C50, 237B)
bool ren_query_power_freq(u64* outFreq) {
    HMODULE mod = LoadLibraryA(g_ren_dll_name);
    if (mod == nullptr) return false;
    bool ok = false;
    using QueryFn = LONG (WINAPI*)(ULONG, PVOID, ULONG, PVOID, ULONG);
    auto fn = reinterpret_cast<QueryFn>(GetProcAddress(mod, g_ren_proc_name));
    if (fn != nullptr) {
        SYSTEM_INFO si{};
        GetSystemInfo(&si);
        u32 bufSz = si.dwNumberOfProcessors * 0x18u;
        auto* buf = static_cast<u32*>(_alloca(bufSz));
        if (fn(11, nullptr, 0, buf, bufSz) == 0) {
            *outFreq = static_cast<u64>(buf[1]) * 0xF4240ULL;
            ok = true;
        }
    }
    FreeLibrary(mod);
    return ok;
}

// 0x14044C230 (real 0x14044CE30, 230B)
void ren_upload_commit_slice(RenUploadMgr* mgr, RenUploadReq* req, const void* src, u32 len) {
    u32 writeLen = len != 0 ? len : req->size;
    u8* base = ren_upload_cpu_base_14044d330(mgr, req);
    w92_memmove_1404ffe30(base + req->offset, src, writeLen);
    if (req->isGlobal != 2) {
        if (req->type != 3 && g_ren_staging_flag == 0) {
            g_ren_staging_dirty = 1;
            ren_staging_queue_14044bf50(mgr->flushList, &req, &writeLen);
        } else {
            u32 info[3] = {req->offset, 0, writeLen};
            ren_staging_copy_1404a6a80(static_cast<u8*>(mgr->gpuCtx) + 0x20, req->gpuHandle,
                                       reinterpret_cast<u64>(req->cpuPtr), info);
            req->cpuPtr = reinterpret_cast<void*>(req->gpuHandle);
            req->endPtr = reinterpret_cast<void*>(req->offset);
            req->offset = 0;
        }
    }
    req->isReady = 1;
    req->isCommitted = 1;
}

// 0x1404384A0 (real 0x1404390A0, 227B)
void* ren_fence_pool_pop(RenFencePool* pool) {
    struct FenceNode {
        u64 value;
        RenComObj* fence;
        u32 initVal;
    };
    dx12_desc_lock_1404e1320(g_ren_fence_lock);
    FenceNode* node = nullptr;
    if (pool->count == 0) {
        node = static_cast<FenceNode*>(ren_fence_alloc_node_140446a50(pool));
        if (node != nullptr) {
            node->value = 0;
            node->fence = nullptr;
            node->initVal = pool->initVal;
        }
    } else {
        node = static_cast<FenceNode*>(pool->items[--pool->count]);
    }
    dx12_desc_unlock_1404e1360(g_ren_fence_lock);

    if (node->fence != nullptr) {
        RenComObj* old = node->fence;
        node->fence = nullptr;
        old->vtbl->release(old);
    }
    auto* createFence = (*reinterpret_cast<i32 (***)(void*, u64, u32, const char*, RenComObj**)>(g_ren_d3d12_fence_dev))[0x120 / 8];
    i32 hr = createFence(g_ren_d3d12_fence_dev, 0, 0, g_ren_iid_fence, &node->fence);
    if (hr < 0) {
        gx_hr_error_1403ef760(g_ren_global_dev, static_cast<u32>(hr), g_ren_msg_fence_fail);
    }
    return node;
}

// 0x1404453B0 (real 0x140445FB0, 226B)
struct RenHashIter {
    RenHashTable* tbl;
    RenHashSlot* end;
    RenHashSlot* cur;
};

RenHashIter* ren_hash_find_key(RenHashTable* tbl, RenHashIter* out, const u64* keyPtr) {
    u64 key = *keyPtr;
    u64 mask = tbl->cap - 1;
    u64 idx = ren_mix64(key) & mask;
    u64 step = 0;
    RenHashSlot* endSlot = tbl->slots + tbl->cap;
    for (;;) {
        RenHashSlot* slot = &tbl->slots[idx];
        if (slot->key == 0) {
            out->tbl = tbl;
            out->end = endSlot;
            out->cur = endSlot;
            return out;
        }
        if ((tbl->tombstones == 0 || slot->key != ~0ULL) && slot->key == key) {
            out->tbl = tbl;
            out->end = endSlot;
            out->cur = slot;
            return out;
        }
        ++step;
        idx = (idx + step) & mask;
    }
}
