// Build-Packages/blz/3.11.6/include/blz/mem_shared_ptr.h
// Rebuilt 1-to-1 from 0x1403869E0 (2,126B)

#include "wow/data.h"
#include <atomic>
#include <cstdint>

namespace wow {

struct BlzRefControlBlock {
    const void* vtable; // +0x00
    i32 strongCount;    // +0x08
    i32 weakCount;      // +0x0C
};

struct BlzSharedHandle {
    void* ptr;
    BlzRefControlBlock* ctrl;
};

struct BlzTelemetryConfig {
    u8 pad00[0xFC];
    u8 hasVersion;      // +0xFC
    u8 padFD[0x5B];
    u8 enableHttp;      // +0x158
    u8 pad159[7];
    u8 workerCfg[0x70]; // +0x160
    void* rawContext;   // +0x1D0
    u8 pad1D8[0x18];
    void* pidProvider;  // +0x1F0
    BlzRefControlBlock* pidCtrl; // +0x1F8
    u8 pad200[0x20];
    void* schemaPtr;    // +0x220
    BlzRefControlBlock* schemaCtrl; // +0x228
};

struct BlzTelemetrySession {
    const void* vtable;      // +0x00
    void* pad08;             // +0x08
    void* pad10;             // +0x10
    BlzSharedHandle config;  // +0x18
    u8 lockState[0x28];      // +0x28
    BlzSharedHandle deps[12];// +0x50..0x10F
    u8 eventQueueA[0x18];    // +0x110
    u8 eventQueueB[0x18];    // +0x128
    BlzSharedHandle worker;  // +0x140
};

struct BlzEventHandle {
    void* ptr;
    BlzRefControlBlock* ctrl;
};

} // namespace wow

extern "C" {
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
void w57a_SMemFree(void* ptr, const char* file, wow::i32 line); // 0x14020BD90
std::int32_t telemetry_log_level_140372970(); // 0x140373570
void w94m_worker_start_14039e8d0(void* w); // 0x14039E8D0
void w55h_EnvStrClose(wchar_t* str); // 0x1404E1920
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void w94i_ev_close_c_1404e1f30(wow::u64* lock); // 0x1404E1F30
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
void telemetry_log_msg_1404eacc0(const char* fmt, wow::i32 level, const char* file, wow::i32 line, const char* msg); // 0x1404EACC0
void telemetry_init_global_140399a00(); // 0x140399A00
void telemetry_build_default_schema_1403701b0(wow::BlzSharedHandle* out, void* spec); // 0x1403701B0
void telemetry_worker_ctor_14039e690(void* worker, wow::BlzTelemetrySession* sess, const void* cfg); // 0x14039E690
void telemetry_pid_event_shared_14039fac0(wow::BlzEventHandle* out, wow::u32 pid); // 0x14039FAC0
void telemetry_wrap_event_140383b70(void* outWrap, void* queue, void* eventPtr, void* schema); // 0x140383B70
void telemetry_wrap_destroy_140383ba0(void* wrap); // 0x140383BA0
}

namespace wow {

static void blz_shared_copy_weak_guarded(BlzSharedHandle* dst, const BlzSharedHandle* src) {
    dst->ptr = src->ptr;
    dst->ctrl = src->ctrl;
    if (!src->ctrl) return;
    i32 cur = src->ctrl->strongCount;
    auto* atomicRef = reinterpret_cast<std::atomic<i32>*>(&src->ctrl->strongCount);
    while (cur != 0) {
        if (atomicRef->compare_exchange_weak(cur, cur + 1)) return;
    }
    dst->ptr = nullptr;
}

static void blz_shared_release(BlzRefControlBlock* ctrl) {
    if (!ctrl) return;
    auto* strong = reinterpret_cast<std::atomic<i32>*>(&ctrl->strongCount);
    if (strong->fetch_sub(1) == 1) {
        using Fn = void(*)(BlzRefControlBlock*);
        const auto* vt = static_cast<Fn const*>(ctrl->vtable);
        if (vt && vt[2]) vt[2](ctrl);
        auto* weak = reinterpret_cast<std::atomic<i32>*>(&ctrl->weakCount);
        if (weak->fetch_sub(1) == 1 && vt && vt[3]) {
            vt[3](ctrl);
        }
    }
}

static u32 blz_fnv1a_tag(const char* s) {
    u32 h = 0x811C9DC5U;
    u32 c = 'D';
    while (true) {
        h = (c ^ h) * 0x01000193U;
        c = static_cast<unsigned char>(*s++);
        if (c == 0) break;
    }
    return h;
}

// 0x1403869E0 (2126B) - Initialize telemetry session with shared handles and worker
BlzTelemetrySession* TelemetrySessionInit(
    BlzTelemetrySession* self,
    const BlzSharedHandle* cfg,
    const BlzSharedHandle* d0,
    const BlzSharedHandle* d1,
    const BlzSharedHandle* d2,
    const BlzSharedHandle* d3,
    const BlzSharedHandle* d4,
    const BlzSharedHandle* d5,
    const BlzSharedHandle* d6,
    const BlzSharedHandle* d7,
    const BlzSharedHandle* d8,
    const BlzSharedHandle* d9,
    const BlzSharedHandle* d10,
    const BlzSharedHandle* d11)
{
    static const u8 kSessionVt[8] = {};
    static const u8 kWorkerVt[32] = {};
    self->vtable = kSessionVt;
    self->pad08 = nullptr;
    self->pad10 = nullptr;

    blz_shared_copy_weak_guarded(&self->config, cfg);
    w94i_ev_close_c_1404e1f30(reinterpret_cast<u64*>(self->lockState));

    const BlzSharedHandle* inputs[12] = { d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11 };
    for (int i = 0; i < 12; ++i) {
        blz_shared_copy_weak_guarded(&self->deps[i], inputs[i]);
    }

    w55h_EnvStrClose(reinterpret_cast<wchar_t*>(self->eventQueueA));
    w55h_EnvStrClose(reinterpret_cast<wchar_t*>(self->eventQueueB));
    self->worker = { nullptr, nullptr };
    telemetry_init_global_140399a00();

    if (!self->deps[7].ptr) {
        if (telemetry_log_level_140372970() == 1) {
            telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "mem_shared_ptr.h", 0x60, "blz.version");
        }
        auto* rawCfg = static_cast<BlzTelemetryConfig*>(cfg->ptr);
        struct SchemaSpec {
            u64 kind;
            BlzSharedHandle schema;
            void* context;
            u8 pad20[0x28];
        } spec = {};
        spec.kind = 2;
        BlzSharedHandle srcSchema = { rawCfg->schemaPtr, rawCfg->schemaCtrl };
        blz_shared_copy_weak_guarded(&spec.schema, &srcSchema);
        spec.context = rawCfg->rawContext;

        BlzSharedHandle built = {};
        telemetry_build_default_schema_1403701b0(&built, &spec);
        BlzRefControlBlock* old = self->deps[7].ctrl;
        self->deps[7] = built;
        blz_shared_release(old);
        blz_shared_release(spec.schema.ctrl);
    }

    auto* activeCfg = static_cast<BlzTelemetryConfig*>(self->config.ptr);
    if (!activeCfg->hasVersion && telemetry_log_level_140372970() == 1) {
        telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "mem_shared_ptr.h", 0x69, "ies");
    }
    if (activeCfg->enableHttp) {
        if (telemetry_log_level_140372970() == 1) {
            telemetry_log_msg_1404eacc0("ema|schema=%p", 1, "mem_shared_ptr.h", 0x8A, "max_http_transaction_size");
        }
        struct WorkerBlock {
            BlzRefControlBlock base;
            u8 payload[0xB0];
        };
        auto* blk = static_cast<WorkerBlock*>(blz_alloc_tagged_14020a0e0(0xC0, 0x0B, "mem_shared_ptr.h", blz_fnv1a_tag("mem_shared_ptr.h"), 0x398));
        if (blk) {
            blk->base.vtable = kWorkerVt;
            blk->base.strongCount = 1;
            blk->base.weakCount = 1;
            telemetry_worker_ctor_14039e690(blk->payload, self, activeCfg->workerCfg);
        }
        BlzRefControlBlock* old = self->worker.ctrl;
        self->worker.ptr = blk ? blk->payload : nullptr;
        self->worker.ctrl = blk ? &blk->base : nullptr;
        blz_shared_release(old);
        w94m_worker_start_14039e8d0(self->worker.ptr);
        activeCfg = static_cast<BlzTelemetryConfig*>(self->config.ptr);
    }

    using GetPidFn = u32(*)(void*);
    u32 pid = 0;
    BlzRefControlBlock* pidCtrl = activeCfg->pidCtrl;
    if (pidCtrl) {
        auto* strong = reinterpret_cast<std::atomic<i32>*>(&pidCtrl->strongCount);
        i32 cur = strong->load();
        bool locked = false;
        while (cur != 0) {
            if (strong->compare_exchange_weak(cur, cur + 1)) { locked = true; break; }
        }
        if (locked) {
            const auto* vt = *static_cast<GetPidFn* const*>(activeCfg->pidProvider);
            pid = vt[6](activeCfg->pidProvider);
            blz_shared_release(pidCtrl);
        }
    } else if (activeCfg->pidProvider) {
        const auto* vt = *static_cast<GetPidFn* const*>(activeCfg->pidProvider);
        pid = vt[6](activeCfg->pidProvider);
    }

    BlzEventHandle ev = {};
    telemetry_pid_event_shared_14039fac0(&ev, pid);
    u8 wrap[0x20] = {};
    telemetry_wrap_event_140383b70(wrap, self->eventQueueB, ev.ptr, static_cast<BlzTelemetryConfig*>(self->config.ptr)->schemaPtr);
    dx12_desc_lock_1404e1320(self->lockState);
    if (self->deps[4].ptr) {
        using DispatchFn = void(*)(void*, void*, void*);
        const auto* vt = *static_cast<DispatchFn* const*>(self->deps[4].ptr);
        u8 outBuf[0x18] = {};
        vt[11](self->deps[4].ptr, outBuf, ev.ptr);
    }
    dx12_desc_unlock_1404e1360(self->lockState);
    telemetry_wrap_destroy_140383ba0(wrap);
    blz_shared_release(ev.ctrl);
    return self;
}

} // namespace wow
