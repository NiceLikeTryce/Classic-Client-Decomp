// Wave 67 Tier 1 core rebuilds (Batch 1).
// 13 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct CoreStr67 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(CoreStr67) == 40, "CoreStr67 size mismatch");

struct CoreFrameStats67 {
    u64 frameTimeNs;
    u64 cpuRenderNs;
    u64 cpuWaitGpuNs;
    u64 gpuRenderNs;
    u64 extra0;
    u64 extra1;
};
static_assert(sizeof(CoreFrameStats67) == 48, "CoreFrameStats67 size mismatch");

struct CoreCvarFloat67 {
    u8  pad00[80];
    const char* strVal;
    f32 floatVal;
    i32 intVal;
};
static_assert(offsetof(CoreCvarFloat67, floatVal) == 88, "floatVal mismatch");
static_assert(offsetof(CoreCvarFloat67, intVal) == 92, "intVal mismatch");

struct CoreU32Array67 {
    u64  pad00;
    u32  capacity;
    u32  count;
    u64  pad10;
    u32* data;
};
static_assert(offsetof(CoreU32Array67, count) == 12, "count mismatch");
static_assert(offsetof(CoreU32Array67, data) == 24, "data mismatch");

struct CoreShipLoc67 {
    i32 mapId;
    i32 x;
    i32 y;
    i32 z;
    u8  hasCoords;
    u8  pad11[3];
};

struct CoreGxQuadVtbl67 {
    u8 pad00[48];
    void (*setTex)(void* dev, u8 stage, u32 zero, void* tex);
    u8 pad38[248];
    void (*unlockIb)(void* dev, void* ib, u8 flag);
    u8 pad138[8];
    void (*drawIndexed)(void* dev, i32 prim, i32 count, u32 a, i32 b, i32 c, u8 d);
    u8 pad148[32];
    void* (*lockVb)(void* dev, void* vb);
    void (*unlockVb)(void* dev, void* vb, u32 bytes);
    void (*uploadIb)(void* dev, void* ib, const void* data, u64 bytes, i32 flags);
};

struct CoreGxDev67 {
    CoreGxQuadVtbl67** vtbl;
};

struct CoreVec3f67 {
    f32 x;
    f32 y;
    f32 z;
};
static_assert(sizeof(CoreVec3f67) == 12, "CoreVec3f67 size mismatch");

struct CoreModEntry67 {
    char name[256];
    u64  base;
    u32  size;
    u32  pad10C;
};
static_assert(sizeof(CoreModEntry67) == 272, "CoreModEntry67 size mismatch");

struct CoreModList67 {
    u32            count;
    u32            pad04;
    CoreModEntry67 entries[256];
};

struct CoreCrashRec67 {
    u32 code;
    u32 pad04;
    u8  pad08[8];
    u64 addr;
    u32 numParams;
    u32 pad1C;
    u32 param0;
    u32 pad24;
    u64 info;
};
static_assert(offsetof(CoreCrashRec67, addr) == 16, "addr mismatch");
static_assert(offsetof(CoreCrashRec67, numParams) == 24, "numParams mismatch");
static_assert(offsetof(CoreCrashRec67, param0) == 32, "param0 mismatch");
static_assert(offsetof(CoreCrashRec67, info) == 40, "info mismatch");

struct CoreDav1dPlane67 {
    u8  flag;
    u8  pad01[3];
    i32 width;
    i32 height;
    i32 zero;
    u16 tag;
    u16 pad12;
    u32 fmtLo;
    u32 fmtHi;
    u8  pad1C[20];
};
static_assert(sizeof(CoreDav1dPlane67) == 48, "CoreDav1dPlane67 size mismatch");

struct CoreDav1dBuf67 {
    u64 cap;
    u64 len;
    u64 extra;
};

struct CoreDav1dDec67 {
    u8               pad00[392];
    u8               enabled;     // +392
    u8               initialized; // +393
    u8               pad18A[6];
    void*            decoder;     // +400
    u8               pad198[16];
    CoreDav1dPlane67 planes[3];   // +424
    void*            texPtrs[3];  // +568
    CoreDav1dBuf67   bufs[3];     // +592
};
static_assert(offsetof(CoreDav1dDec67, enabled) == 392, "enabled mismatch");
static_assert(offsetof(CoreDav1dDec67, planes) == 424, "planes mismatch");
static_assert(offsetof(CoreDav1dDec67, bufs) == 592, "bufs mismatch");

struct CoreLoadingRange67 {
    i32  count;
    i32  pad04;
    i32* ids;
    u64  pad10[2];
};
static_assert(sizeof(CoreLoadingRange67) == 32, "CoreLoadingRange67 size mismatch");

struct CoreLoadingPair67 {
    i32 a;
    i32 b;
};

struct CoreCrashAddrEntry67 {
    const void* addr;
    u32         count;
    u32         pad0C;
};
static_assert(sizeof(CoreCrashAddrEntry67) == 16, "CoreCrashAddrEntry67 size mismatch");

struct CoreShipEvent67 {
    u8  pad00[32];
    i32 mapId;
    u8  valid;
    u8  pad25[3];
};

extern "C" {
    u32    w67c_frame_idx();
    u8*    w67c_platform_info();
    u64    w67c_perf_counter();
    std::int64_t w67c_perf_to_ns(std::int64_t delta);
    CoreCvarFloat67* w67c_cvar_get(const char* name);
    void   w67c_cvar_set(CoreCvarFloat67* cv, const char* val, i32 a, i32 b, i32 c, i32 d);
    void   w67c_sprintf_str(CoreStr67* s, const char* fmt, ...);
    void   w67c_console_log(void* zero, const char* msg);
    void   w67c_blz_free(void* ptr, const char* tag, i32 align);
    void   w67c_blz_free_i(void* ptr, const char* tag, i32 align);
    void   w67c_str_reserve(CoreStr67* s, u64 need);
    void   w67c_str_assign(CoreStr67* s, const char* data, u64 len);
    void   w67c_str_append(CoreStr67* s, const char* data, u64 len);
    void   w67c_memmove(void* dst, const void* src, u64 len);
    void   w67c_memset(void* dst, i32 val, u64 len);
    void*  w67c_memchr(const void* buf, i32 ch, u64 len);

    u32    w67c_reg_open(void* hRoot, const char* sub, u32 opt, u32 sam, void** outKey);
    u32    w67c_reg_query_info(void* key, void* a, void* b, void* c, u32* subKeys, void* d, void* e, u32* vals, void* f, void* g, void* h, void* i);
    u32    w67c_reg_delete_val(void* key, const void* target);
    u32    w67c_reg_delete_key(void* hRoot, const char* sub, u32 flags, u32 reserved);
    void   w67c_reg_close(void* key);

    const char* w67c_exc_reason(i32 id);
    void   w67c_exc_name(u32 code, char* out, u64 cap);
    void   w67c_exc_fmt(char* out, u64 cap, const char* fmt, ...);
    u64    w67c_cur_thread_id();
    u64    w67c_mem_query(u64 addr, void* mbi, u64 sz);
    u32    w67c_mod_filename(u64 hMod, void* out, u32 cap);
    i32    w67c_utf16_to_utf8(char* out, i32 cap, const void* in, i32 inLen, u32* outLen, void* ctx);
    const char* w67c_basename(const char* path);
    u8     w67c_str_contains_ci(const char* hay, const char* needle);
    void   w67c_log_hook_recovery(const char* tag, u64 tagLen, const char* mod, u64 modLen);
    void   w67c_exit_process(u32 code);
    u64    w67c_report_crash(i32 type, const char* title, i32 flags, const char* detail, i32 a5, i32 a6, void* excPtr);

    void   w67c_u32arr_grow(CoreU32Array67* arr, u32 count);

    void   w67c_ls_inc(void* state, u8 flag);
    void   w67c_log_info(const char* fmt, ...);
    u32    w67c_get_time_ms();
    u8*    w67c_get_player_obj();
    u8*    w67c_find_obj_by_guid(const u8* guid, u64 flag, const char* file, i32 line);
    u32    w67c_ship_key(i32 a, i32 b);
    u32    w67c_ship_bucket(void* obj, u32 key);
    void*  w67c_db2_get_record(void* db, u32 id, u32 zero, u8* flag);
    u16    w67c_db2_get_u16(const u8* field);
    u8     w67c_ls_select_ship(u32 bucket, u32 idx);
    void   w67c_ls_begin(u8 flag);
    void   w67c_ship_evt_init(CoreShipEvent67* ev);
    void*  w67c_ship_evt_send(CoreShipEvent67* ev);

    u32    w67c_gx_stride(u8 fmt);
    void*  w67c_gx_alloc_vb(CoreGxDev67* dev, u32 pool, u64 bytes);
    u32    w67c_gx_attr_off(u8 fmt, u32 attr);
    void   w67c_gx_bind_vb(CoreGxDev67* dev, void* vb, u8 fmt);
    void*  w67c_tex_handle(void* obj);
    void   w67c_ls_set_state(CoreGxDev67* dev, u8 state, u32 val);
    void   w67c_ls_finish(CoreGxDev67* dev);

    std::int64_t w67c_snap_create(u32 flags);
    i32    w67c_mod_first(std::int64_t snap, void* entry);
    i32    w67c_mod_next(std::int64_t snap, void* entry);
    void   w67c_snap_close(std::int64_t snap);
    void*  w67c_get_mod(const void* name);
    void   w67c_qsort(void* base, u64 num, u64 size, i32 (*cmp)(const void*, const void*));
    i32    w67c_mod_cmp(const void* a, const void* b);

    u32    w67c_locale_fourcc(const char* code);
    u32    w67c_locale_id(const char* code);
    u32    w67c_portal_from_locale(u32 id);
    const char* w67c_portal_name(u32 portalId);

    u8     w67c_is_rel_path(const char* path);
    u8     w67c_file_exists(const char* path);
    u8     w67c_escape_path(const char* in, char* out, u64 cap);
    i32    w67c_fmt_buf(char* out, const char* fmt, ...);
    i32    w67c_write_bytes(void* writer, const char* data, u64 len, u8* err);

    void*  w67c_dav1d_cfg(u64* spec, u32 id);
    void*  w67c_dav1d_create(const void* cfg, const char* name);
    void   w67c_dav1d_buf_alloc(CoreDav1dBuf67* buf, u64* out, u64 cap);
    u8     w67c_dav1d_plane_init(CoreDav1dPlane67* plane, void** texPtr, u64 a3, i32 area, u64 spec, i32 depth);

    void*  w67c_audio_get_mgr(i32 zero);
    void   w67c_audio_release_mgr(void* mgr, u64 ctx, u64 flags);
    void   w67c_audio_stop_stream(i32 a, i32 b, i32 c);

    extern CoreFrameStats67* g_w67c_hist;
    extern u64 g_w67c_histCap;
    extern u32 g_w67c_histIdx;
    extern std::int64_t g_w67c_sumFrame;
    extern std::int64_t g_w67c_sumCpu;
    extern std::int64_t g_w67c_sumWait;
    extern std::int64_t g_w67c_sumGpu;
    extern CoreCvarFloat67* g_w67c_targetFps;
    extern CoreCvarFloat67* g_w67c_dynScale;
    extern CoreCvarFloat67* g_w67c_minScale;
    extern f32 g_w67c_curScale;
    extern f32 g_w67c_outScale;
    extern u32 g_w67c_lastChangeFrame;
    extern std::int64_t g_w67c_lastChangeNs;
    extern i32 g_w67c_gfxMode;
    extern u8  g_w67c_dumpStats;

    extern void** g_w67c_excPtr;
    extern u64 g_w67c_mainThread;
    extern u64 g_w67c_crashBase;
    extern u64 g_w67c_crashAlloc;
    extern u8  g_w67c_crashMbi[48];
    extern u8  g_w67c_crashWide[520];
    extern char g_w67c_crashUtf8[520];
    extern i32 g_w67c_hookIdx;
    extern const char* g_w67c_hookNames[2];
    extern u8 (*g_w67c_hookCheck)(i32*, u64);
    extern u32 g_w67c_inCrash;

    extern i32* g_w67c_lsRefCount;
    extern u32  g_w67c_lsStartTime;
    extern i32  g_w67c_lsShipMap;
    extern u64  g_w67c_lsShipPos;
    extern i32  g_w67c_lsShipExtra;
    extern u8   g_w67c_lsHasShip;
    extern u32  g_w67c_lsBucketCount;
    extern CoreLoadingRange67* g_w67c_lsBuckets;
    extern CoreLoadingPair67*  g_w67c_lsPairs;
    extern u8   g_w67c_lsDb;

    extern u64 g_w67c_quadCount;
    extern u8  g_w67c_quadReady;
    extern const u64* g_w67c_quadUvs;
    extern const CoreVec3f67* g_w67c_quadVerts;
    extern void** g_w67c_quadTex;
    extern const u8 g_w67c_quadFmts[8];
    extern u16 g_w67c_quadIndices[4];

    extern u32 g_w67c_addrCount;
    extern CoreCrashAddrEntry67 g_w67c_addrEntries[128];

    extern u8  g_w67c_audioActive;
    extern u8  g_w67c_audioInit;
    extern void** g_w67c_audioDev;
    extern void** g_w67c_audioExt;
    extern u32 g_w67c_audioFmtA;
    extern u32 g_w67c_audioFmtB;
    extern u64 g_w67c_audioCtx;
}

static inline void CoreAppendStr67(char* dst, u64 cap, const char* src) noexcept {
    u64 i = 0;
    while (i < cap && dst[i]) ++i;
    if (i >= cap) return;
    u64 rem = cap - i;
    while (*src) {
        if (rem != 1) {
            dst[i++] = *src;
            --rem;
        }
        ++src;
    }
    dst[i] = '\0';
}

// 0x14023CA67 (1817B)
double CoreDynamicRenderScaleUpdate(const CoreFrameStats67* sample) noexcept {
    u32 idx = g_w67c_histIdx++ % static_cast<u32>(g_w67c_histCap);
    CoreFrameStats67* slot = &g_w67c_hist[idx];
    g_w67c_sumFrame -= static_cast<std::int64_t>(slot->frameTimeNs);
    g_w67c_sumCpu   -= static_cast<std::int64_t>(slot->cpuRenderNs);
    g_w67c_sumWait  -= static_cast<std::int64_t>(slot->cpuWaitGpuNs);
    g_w67c_sumGpu   -= static_cast<std::int64_t>(slot->gpuRenderNs);
    g_w67c_sumFrame += static_cast<std::int64_t>(sample->frameTimeNs);
    g_w67c_sumCpu   += static_cast<std::int64_t>(sample->cpuRenderNs);
    g_w67c_sumWait  += static_cast<std::int64_t>(sample->cpuWaitGpuNs);
    g_w67c_sumGpu   += static_cast<std::int64_t>(sample->gpuRenderNs);
    *slot = *sample;

    i32 targetFps = g_w67c_targetFps->intVal;
    f64 lastResult = 0.0;
    if (g_w67c_dynScale->intVal) {
        if (g_w67c_gfxMode == 7 && targetFps > 0) {
            if (g_w67c_lastChangeFrame <= w67c_frame_idx() - 6u) {
                f32 cur = g_w67c_curScale;
                f32 targetMs = 1000.0f / static_cast<f32>(targetFps);
                f32 cpuMs = static_cast<f32>(static_cast<i32>(sample->cpuRenderNs) * 0.000001);
                if (w67c_platform_info()[42] != 2) {
                    targetMs = (cpuMs * 0.94999999f > targetMs) ? (cpuMs * 0.94999999f) : targetMs;
                }
                f32 gpuMs = static_cast<f32>(static_cast<i32>(sample->gpuRenderNs) * 0.000001);
                lastResult = gpuMs;
                if (gpuMs > 0.0f) {
                    f32 next = (targetMs / gpuMs) * cur;
                    if (next < 1.1f && next > 0.89999998f) next = 1.0f;
                    f32 delta = next - cur;
                    if (delta <= -0.0099999998f || delta >= 0.125f) {
                        std::int64_t now = static_cast<std::int64_t>(w67c_perf_counter());
                        std::int64_t elapsed = w67c_perf_to_ns(now - g_w67c_lastChangeNs);
                        if (delta <= -0.0099999998f || elapsed >= 5000000000LL) {
                            f32 snapped = next - std::fmod(next, 0.0625f);
                            f32 maxScale = w67c_cvar_get("RenderScale")->floatVal;
                            f32 lo = (g_w67c_minScale->floatVal < maxScale) ? g_w67c_minScale->floatVal : maxScale;
                            f32 clamped = (snapped < lo) ? lo : ((snapped > maxScale) ? maxScale : snapped);
                            if (cur != clamped) {
                                g_w67c_lastChangeFrame = w67c_frame_idx();
                                g_w67c_outScale = clamped;
                                g_w67c_lastChangeNs = now;
                            }
                        }
                    }
                }
            }
        } else {
            f32 rs = w67c_cvar_get("RenderScale")->floatVal;
            g_w67c_outScale = rs;
            lastResult = rs;
        }
    }
    if (g_w67c_histIdx > g_w67c_histCap && g_w67c_dumpStats) {
        g_w67c_dumpStats = 0;
        char buf[1024]{};
        CoreStr67 s{ buf, 0, static_cast<std::int64_t>(0x80000000000003FFuLL), {} };
        const char* gpuBound = (g_w67c_sumWait > 0) ? "yes" : "no";
        f32 capF = static_cast<f32>(g_w67c_histCap);
        w67c_sprintf_str(
            &s,
            "Frame Time: %.2fms    CpuRenderTime: %.2fms    CpuWaitForGpuTime: %.2fms    GpuRenderTime: %.2fms    IsGpuBound:%s",
            static_cast<f32>(static_cast<i32>(static_cast<u64>(g_w67c_sumFrame) / g_w67c_histCap) * 0.000001),
            static_cast<f32>(static_cast<i32>(static_cast<u64>(g_w67c_sumCpu) / g_w67c_histCap) * 0.000001),
            static_cast<f32>(static_cast<i32>(static_cast<u64>(g_w67c_sumWait) / g_w67c_histCap) * 0.000001),
            static_cast<f32>(static_cast<i32>(static_cast<u64>(g_w67c_sumGpu) / g_w67c_histCap) * 0.000001),
            gpuBound);
        w67c_console_log(nullptr, s.ptr);
        f32 targetMs = (g_w67c_targetFps->intVal > 0) ? (1000.0f / static_cast<f32>(g_w67c_targetFps->intVal)) : 0.0f;
        f32 loScale = g_w67c_dynScale->intVal ? g_w67c_minScale->floatVal : g_w67c_curScale;
        f32 hiScale = g_w67c_dynScale->intVal ? w67c_cvar_get("RenderScale")->floatVal : g_w67c_curScale;
        (void)capF;
        w67c_sprintf_str(
            &s,
            "TargetFrameTime: %.2fms    Current Render Scale: %.1f%% [%.1f%%-%.1f%%]",
            targetMs, g_w67c_curScale * 100.0f, loScale * 100.0f, hiScale * 100.0f);
        w67c_console_log(nullptr, s.ptr);
        if (s.capBits >= 0) {
            w67c_blz_free(s.ptr, ".D", -6);
        }
    }
    return lastResult;
}

// 0x14020FCE0 (1030B)
u32 CoreOsRegDeleteKeyTree(void* hRoot, char* subKey, const void* target, std::int16_t flags) noexcept {
    u32 view = (flags & 0x100) ? 256u : 512u;
    void* key = nullptr;
    u32 rc = w67c_reg_open(hRoot, subKey, 0, view | 0x2001Bu, &key);
    if (rc) return rc;
    u32 err = w67c_reg_delete_val(key, target);
    if (!err) {
        char path[272]{};
        std::strncpy(path, subKey, 259);
        path[259] = '\0';
        u32 subCount = 0;
        u32 valCount = 0;
        while ((err = w67c_reg_query_info(key, nullptr, nullptr, nullptr, &subCount, nullptr, nullptr, &valCount, nullptr, nullptr, nullptr, nullptr)) == 0) {
            if (subCount || valCount) break;
            err = w67c_reg_delete_key(hRoot, path, view, 0);
            if (err) break;
            w67c_reg_close(key);
            key = nullptr;
            char* slash = std::strrchr(path, '\\');
            if (!slash) break;
            *slash = '\0';
            rc = w67c_reg_open(hRoot, path, 0, view | 0x2001Bu, &key);
            if (rc) return rc;
        }
    }
    if (key) w67c_reg_close(key);
    return err;
}

// 0x140202160 (965B)
u64 CoreCrashFormatAndReport() noexcept {
    auto* rec = static_cast<CoreCrashRec67*>(*g_w67c_excPtr);
    char codeName[48]{};
    char title[128]{};
    char detail[256]{};
    _mm_setcsr((_mm_getcsr() & 0xFFFFE040u) | 0x1F80u);
    if (rec->code == 0xC0000005u && rec->numParams == 2) {
        std::strncpy(title, "ACCESS_VIOLATION", 120);
        title[120] = '\0';
        char reason[296]{};
        std::strncpy(reason, w67c_exc_reason(15), 256);
        reason[256] = '\0';
        i32 modeId = (rec->param0 == 0) ? 16 : ((rec->param0 == 8) ? 20 : 17);
        w67c_exc_fmt(detail, 256, "%s %p %p %s", reason, reinterpret_cast<const void*>(rec->addr),
                     reinterpret_cast<const void*>(rec->info), w67c_exc_reason(modeId));
    } else {
        w67c_exc_name(rec->code, codeName, 40);
        w67c_exc_fmt(title, 120, "0x%08X (%s) at %p", rec->code, codeName, reinterpret_cast<const void*>(rec->addr));
    }
    if (g_w67c_mainThread != w67c_cur_thread_id()) {
        g_w67c_crashBase = w67c_mem_query(rec->addr, g_w67c_crashMbi, 48uLL);
        if (g_w67c_crashBase && g_w67c_crashAlloc) {
            if (w67c_mod_filename(g_w67c_crashAlloc, g_w67c_crashWide, 260u)) {
                w67c_utf16_to_utf8(g_w67c_crashUtf8, 260, g_w67c_crashWide, 0x7FFFFFFF, nullptr, nullptr);
                const char* mod = w67c_basename(g_w67c_crashUtf8);
                g_w67c_hookIdx = -1;
                for (i32 i = 0; i < 2; ++i) {
                    if (w67c_str_contains_ci(mod, g_w67c_hookNames[i])) {
                        g_w67c_hookIdx = i;
                        break;
                    }
                }
                if (g_w67c_hookIdx >= 0) {
                    w67c_log_hook_recovery("Hook Recovery", 13uLL, mod, std::strlen(mod));
                    w67c_exit_process(0);
                }
            }
        }
    }
    u8 recovered = 0;
    if (g_w67c_hookCheck) {
        i32 dummy = 0;
        recovered = g_w67c_hookCheck(&dummy, 0);
    }
    i32 reportType = recovered ? static_cast<i32>(0x8510000Au) : static_cast<i32>(0x85100004u);
    u64 res = w67c_report_crash(reportType, title, -5, detail, 0, 1, g_w67c_excPtr);
    g_w67c_inCrash = 0;
    return res;
}

// 0x1411F1E30 (960B)
void CoreUint32ArrayResizeZero(CoreU32Array67* arr, u32 newCount) noexcept {
    if (newCount == arr->count) return;
    if (newCount) {
        w67c_u32arr_grow(arr, newCount);
        for (u32 i = arr->count; i < newCount; ++i) {
            arr->data[i] = 0;
        }
        arr->count = newCount;
    } else {
        if (arr->data) {
            w67c_blz_free_i(arr->data, ".I", -2);
        }
        arr->capacity = 0;
        arr->data = nullptr;
    }
}

// 0x140233EA4 (862B)
void* CoreLoadingScreenEnableShip(i32 mapId, i32 loadId, const CoreShipLoc67* loc) noexcept {
    w67c_ls_inc(g_w67c_lsRefCount, 1);
    w67c_log_info("Loading Screen Enable Ship (%d) : %d - %d", *g_w67c_lsRefCount, loc->mapId, loadId);
    if (*g_w67c_lsRefCount > 1) return g_w67c_lsRefCount;
    g_w67c_lsStartTime = w67c_get_time_ms();
    g_w67c_lsShipMap = loc->mapId;
    if (loc->hasCoords) {
        std::memcpy(&g_w67c_lsShipPos, &loc->x, 8);
        g_w67c_lsShipExtra = loc->z;
        g_w67c_lsHasShip = 1;
    } else {
        g_w67c_lsHasShip = 0;
    }
    u8* player = w67c_get_player_obj();
    if (player) {
        u8* ship = w67c_find_obj_by_guid(
            player + 5616, 64,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowClient\\LoadingScreen.cpp", 1869);
        if (ship && *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(ship + 16) + 16) == mapId) {
            u32 key = w67c_ship_key(static_cast<i32>(*(*reinterpret_cast<const char**>(ship + 384) + 65)), 35);
            u32 bucket = w67c_ship_bucket(ship, key);
            u32 found = 0xFFFFFFFFu;
            if (bucket < g_w67c_lsBucketCount) {
                CoreLoadingRange67* rng = &g_w67c_lsBuckets[bucket];
                for (i32 i = 0; i < rng->count; ++i) {
                    const CoreLoadingPair67& pr = g_w67c_lsPairs[rng->ids[i]];
                    if (pr.a <= 0 || pr.b <= 0) break;
                    u8 dummy = 0;
                    void* rec = w67c_db2_get_record(&g_w67c_lsDb, static_cast<u32>(pr.a), 0, &dummy);
                    if (rec && w67c_db2_get_u16(static_cast<const u8*>(rec) + 12) == static_cast<u16>(loadId)) {
                        found = static_cast<u32>(i);
                        break;
                    }
                }
            }
            if (w67c_ls_select_ship(bucket, found)) {
                g_w67c_lsShipMap = -1;
                g_w67c_lsHasShip = 0;
            }
        }
    }
    w67c_ls_begin(1);
    CoreShipEvent67 ev{};
    w67c_ship_evt_init(&ev);
    ev.mapId = loc->mapId;
    ev.valid = 1;
    return w67c_ship_evt_send(&ev);
}

// 0x140200A0D (803B)
void CoreBlzStrReplaceExtension(CoreStr67* dst, const CoreStr67* src, const CoreStr67* ext) noexcept {
    u64 srcLen = src->len;
    u64 dot = static_cast<u64>(-1);
    if (srcLen) {
        u64 pos = srcLen - 1;
        for (;;) {
            if (src->ptr[pos] == '.') {
                dot = pos;
                break;
            }
            if (!pos) break;
            --pos;
        }
    }
    if (dot == static_cast<u64>(-1)) {
        w67c_str_assign(dst, src->ptr, srcLen);
    } else {
        CoreStr67 tmp{};
        tmp.ptr = tmp.sso;
        tmp.len = 0;
        tmp.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
        tmp.sso[0] = '\0';
        w67c_str_reserve(&tmp, dot);
        if (dot) w67c_memmove(tmp.ptr, src->ptr, dot);
        tmp.ptr[dot] = '\0';
        tmp.len = dot;
        if (tmp.capBits < 0) {
            w67c_str_assign(dst, tmp.ptr, dot);
        } else {
            if (dst->capBits >= 0) w67c_blz_free(dst->ptr, ".D", -6);
            dst->ptr = tmp.ptr;
            dst->len = dot;
            dst->capBits = tmp.capBits & 0x7FFFFFFFFFFFFFFFLL;
            tmp.ptr = tmp.sso;
            tmp.len = 0;
            tmp.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            tmp.sso[0] = '\0';
        }
        if (tmp.capBits >= 0) w67c_blz_free(tmp.ptr, ".D", -6);
        w67c_str_append(dst, ext->ptr, ext->len);
    }
    if (ext->capBits >= 0) w67c_blz_free(ext->ptr, ".D", -6);
}

// 0x1402354B8 (799B)
u8 CoreLoadingScreenRenderQuads(CoreGxDev67* dev) noexcept {
    if (!g_w67c_quadCount || !g_w67c_quadReady) return 0;
    const u64* uv = g_w67c_quadUvs;
    const CoreVec3f67* verts = g_w67c_quadVerts;
    for (u64 i = 0; i < g_w67c_quadCount; ++i) {
        u8 fmt = g_w67c_quadFmts[uv ? 6 : 2];
        u32 stride = w67c_gx_stride(fmt);
        void* vb = w67c_gx_alloc_vb(dev, 0, stride);
        u8* base = static_cast<u8*>((*dev->vtbl)->lockVb(dev, vb));
        u8* posPtr = base + w67c_gx_attr_off(fmt, 0);
        u8* colPtr = base + w67c_gx_attr_off(fmt, 4);
        u8* uvPtr  = uv ? (base + w67c_gx_attr_off(fmt, 6)) : nullptr;
        u32 uvStep = uv ? stride : 0u;
        for (u32 v = 0; v < 4; ++v) {
            std::memcpy(posPtr, &verts[i * 4 + v], sizeof(CoreVec3f67));
            *reinterpret_cast<u32*>(colPtr) = 0xFFFFFFFFu;
            if (uvPtr) {
                std::memcpy(uvPtr, &uv[i * 4 + v], 8);
                uvPtr += uvStep;
            }
            posPtr += stride;
            colPtr += stride;
        }
        (*dev->vtbl)->unlockVb(dev, vb, 4u * stride);
        w67c_gx_bind_vb(dev, vb, fmt);
        (*dev->vtbl)->setTex(dev, 2, 0, w67c_tex_handle(g_w67c_quadTex[i]));
        w67c_ls_set_state(dev, 4, 1);
        void* ib = w67c_gx_alloc_vb(dev, 1, 2);
        (*dev->vtbl)->uploadIb(dev, ib, g_w67c_quadIndices, 8, 0);
        (*dev->vtbl)->unlockIb(dev, ib, 1);
        (*dev->vtbl)->drawIndexed(dev, 4, 1, 0, 0, 0, 0);
    }
    w67c_ls_finish(dev);
    return 1;
}

// 0x1402096B0 (636B)
void CoreOsEnumLoadedModules(CoreModList67* out) noexcept {
    out->count = 0;
    std::int64_t snap = w67c_snap_create(8);
    if (snap != -1) {
        struct ToolEntry {
            u32 size;
            u32 pad04;
            u8  pad08[16];
            u64 base;
            u32 modSize;
            u8  pad24[12];
            char name[260];
        } entry{};
        entry.size = 568;
        if (w67c_mod_first(snap, &entry)) {
            do {
                if (out->count == 256) break;
                CoreModEntry67* dst = &out->entries[out->count++];
                dst->base = entry.base;
                dst->size = entry.modSize;
                std::strncpy(dst->name, entry.name, 255);
                dst->name[255] = '\0';
                entry.size = 568;
            } while (w67c_mod_next(snap, &entry));
        }
        w67c_snap_close(snap);
    }
    if (out->count) {
        w67c_qsort(out->entries, out->count, sizeof(CoreModEntry67), w67c_mod_cmp);
    } else {
        out->entries[0].base = reinterpret_cast<u64>(w67c_get_mod(nullptr));
        out->entries[0].size = 0;
        w67c_mod_filename(0, out->entries[0].name, 256);
        const char* base = w67c_memchr(out->entries[0].name, 0, 256)
            ? w67c_basename(out->entries[0].name)
            : "";
        w67c_memmove(out->entries[0].name, base, std::strlen(base) + 1);
        out->count = 1;
    }
}

// 0x140224C10 (590B)
u8 CoreApplyLocaleAndPortalCvars(void* a1, void* a2, const char* code) noexcept {
    (void)a1; (void)a2;
    if (std::strlen(code) != 4) return 1;
    CoreCvarFloat67* cvPortal = w67c_cvar_get("portal");
    CoreCvarFloat67* cvText   = w67c_cvar_get("textLocale");
    CoreCvarFloat67* cvAudio  = w67c_cvar_get("audioLocale");
    const char* textLoc = code;
    const char* audioLoc = code;
    u32 portalId = 0;
    u32 cc = w67c_locale_fourcc(code);
    if (cc == 1701725006u) { textLoc = "zhCN"; audioLoc = "enUS"; portalId = 5; }
    else if (cc == 1701726018u) { textLoc = "enUS"; audioLoc = "enUS"; portalId = 3; }
    else if (cc == 1701729367u) { textLoc = "zhTW"; audioLoc = "enUS"; portalId = 4; }
    else if (cc == 1886670932u) { textLoc = "ptBR"; audioLoc = "ptBR"; portalId = 3; }
    else { portalId = w67c_portal_from_locale(w67c_locale_id(code)); }
    if (!cvText->strVal[0])   w67c_cvar_set(cvText, textLoc, 1, 0, 0, 1);
    if (!cvAudio->strVal[0])  w67c_cvar_set(cvAudio, audioLoc, 1, 0, 0, 1);
    if (!cvPortal->strVal[0]) w67c_cvar_set(cvPortal, w67c_portal_name(portalId), 1, 0, 0, 1);
    return 1;
}

// 0x1411C8546 (511B)
void CoreCrashAppendAttachmentArg(char* outCmd, u64 cap, char* baseDir, char* relPath) noexcept {
    if (!relPath || !*relPath) return;
    char full[260]{};
    char* chosen = relPath;
    if (w67c_is_rel_path(relPath)) {
        std::strncpy(full, baseDir, 259);
        full[259] = '\0';
        CoreAppendStr67(full, 260, "\\");
        CoreAppendStr67(full, 260, relPath);
        chosen = full;
    }
    if (w67c_file_exists(chosen)) {
        CoreAppendStr67(outCmd, cap, " -attachment \"");
        u64 curLen = std::strlen(outCmd);
        if (!w67c_escape_path(chosen, outCmd + curLen, cap - curLen)) {
            CoreAppendStr67(outCmd, cap, chosen);
        }
        CoreAppendStr67(outCmd, cap, "\"");
    }
}

// 0x1411C93C3 (482B)
i32 CoreCrashWriteAddrTable(void* writer) noexcept {
    u8 err = 0;
    w67c_write_bytes(writer, "\r\n", 2, &err);
    char line[136]{};
    for (u32 i = 0; i < g_w67c_addrCount; ++i) {
        w67c_fmt_buf(line, "%p - %u\r\n", g_w67c_addrEntries[i].addr, g_w67c_addrEntries[i].count);
        w67c_write_bytes(writer, line, std::strlen(line), &err);
    }
    return w67c_write_bytes(writer, "\r\n", 2, &err);
}

// 0x1411C2740 (414B)
u8 CoreDav1dDecoderInitPlanes(CoreDav1dDec67* self) noexcept {
    if (!self->enabled || self->initialized) return 0;
    u64 spec = 0x700010000uLL;
    struct Dav1dCfg {
        u32 f0, f1, f2, f3;
        u64 f4;
        u32 f5;
        u8  b0, b1;
        u64 f6;
        i32 f7;
        u8  b2;
    } cfg{};
    cfg.f1 = 0x40000;
    cfg.f2 = 0x10000;
    cfg.f3 = 983040;
    cfg.f4 = 0x700000020uLL;
    cfg.f6 = 76;
    cfg.f7 = 134;
    cfg.b2 = 4;
    const u8* extra = static_cast<const u8*>(w67c_dav1d_cfg(&spec, 11));
    std::memcpy(&cfg.f5, extra, 4);
    cfg.b0 = extra[4];
    cfg.b1 = 1;
    self->decoder = w67c_dav1d_create(&cfg, "CVideoDecoderDav1d");

    const i32 widths[3] = { 2048, 1024, 1024 };
    const u8  fills[3]  = { 0, 127, 127 };
    for (i32 i = 0; i < 3; ++i) {
        CoreDav1dPlane67& pl = self->planes[i];
        pl.flag = 0;
        pl.width = widths[i];
        pl.height = widths[i];
        pl.zero = 0;
        pl.tag = 3084;
        pl.fmtLo = 532481u;
        pl.fmtHi = 0u;
        self->bufs[i].len = 0;
        i32 area = widths[i] * widths[i];
        if (area) {
            u64 span[3]{};
            w67c_dav1d_buf_alloc(&self->bufs[i], span, self->bufs[i].cap);
            if (static_cast<std::int64_t>(span[1] - span[0]) > 0) {
                w67c_memset(reinterpret_cast<void*>(span[0]), fills[i], span[1] - span[0]);
            }
            if (span[2] > span[1]) {
                w67c_memset(reinterpret_cast<void*>(span[1]), fills[i], span[2] - span[1]);
            }
        }
        if (!w67c_dav1d_plane_init(&pl, &self->texPtrs[i], 0, area, spec, 0)) {
            return 0;
        }
    }
    self->initialized = 1;
    return 1;
}

// 0x1411E9910 (403B)
void CoreAudioShutdownDevice() noexcept {
    if (!g_w67c_audioActive) return;
    if (g_w67c_audioInit && g_w67c_audioDev) {
        using QiFn = i32 (*)(void*, const void*, void***);
        using CmdFn = void (*)(void*, u32);
        using RelFn = void (*)(void*);
        void** sub = nullptr;
        if (reinterpret_cast<QiFn>(g_w67c_audioDev[0])(g_w67c_audioDev, &g_w67c_audioCtx, &sub) >= 0) {
            reinterpret_cast<CmdFn>(sub[4])(sub, g_w67c_audioFmtA);
            if (g_w67c_audioFmtB != 0xFFFFFFFFu) {
                reinterpret_cast<CmdFn>(sub[4])(sub, g_w67c_audioFmtB);
            }
            reinterpret_cast<RelFn>(sub[2])(sub);
            w67c_audio_stop_stream(1, 0, 0);
            reinterpret_cast<RelFn>(g_w67c_audioDev[4])(g_w67c_audioDev);
            reinterpret_cast<RelFn>(g_w67c_audioDev[2])(g_w67c_audioDev);
            g_w67c_audioDev = nullptr;
            if (g_w67c_audioExt) {
                reinterpret_cast<RelFn>(g_w67c_audioExt[2])(g_w67c_audioExt);
                g_w67c_audioExt = nullptr;
            }
        }
    }
    w67c_audio_release_mgr(w67c_audio_get_mgr(0), g_w67c_audioCtx, 16);
    g_w67c_audioInit = 0;
    g_w67c_audioActive = 0;
}

} // namespace wow
