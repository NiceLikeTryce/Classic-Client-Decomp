// Build-Packages/telemetry-sdk-cpp/4.1.1/src/telemetry.cpp
// Rebuilt 1-to-1 from 0x140372C20 (2,347B)

#include "wow/data.h"
#include <cstdint>
#include <intrin.h>

namespace wow {

struct TelemetryRefBlock {
    const void* const* vtbl; // +0x00
    long strongCount;        // +0x08
    long weakCount;          // +0x0C
};

struct TelemetrySharedPtr {
    void* ptr;
    TelemetryRefBlock* ctrl;
};

struct TelemetrySmallStr {
    char* data;
    u64 len;
    std::int64_t capAndFlag;
    char inlineBuf[16];
};

struct TelemetryStrPair {
    TelemetrySmallStr first;
    TelemetrySmallStr second;
    u8 valid;
};

struct TelemetryClientCfg {
    u64 pad00;
    u64 maxQueueSize;        // +0x08
    u8 pad10[0xA8];
    u64 maxBatchSize;        // +0xB8
    std::int64_t flushNs;    // +0xC0
    u64 padC8;
    u64 endpoint;            // +0xD0
    u8 padD8[0xF8];
    std::int64_t timeoutNs;  // +0x1D0
    u8 pad1D8[0x18];
    TelemetrySharedPtr serializer; // +0x1F0
    TelemetrySharedPtr clock;      // +0x200
    TelemetrySharedPtr transport;  // +0x210
    TelemetrySharedPtr logger;     // +0x220
};

struct TelemetryCreateResult {
    void* client;
    TelemetryRefBlock* ctrl;
    u8 ok;
};

extern const char g_telem_alloc_file[];      // 0x1425EFE10
extern const char g_telem_log_fmt[];         // 0x1426A58A8
extern const char g_telem_log_src[];         // 0x1426A5C10
extern const char g_telem_msg_bad_ep[];      // 0x1426A5BD8
extern const char g_telem_msg_queue[];       // 0x1426A5C90
extern const char g_telem_msg_batch[];       // 0x1426A5CD0
extern const char g_telem_msg_flush[];       // 0x1426A5D10
extern const char g_telem_msg_timeout[];     // 0x1426A5D60
extern const char g_telem_msg_ser[];         // 0x1426A5DA8
extern const char g_telem_msg_log[];         // 0x1426A5DE0
extern const char g_telem_msg_clock[];       // 0x1426A5E20
extern const char g_telem_msg_transport[];   // 0x1426A5E60
extern const char g_telem_msg_init_fail[];   // 0x1426A5EA0
extern const char g_telem_free_tag[];        // 0x142BE55A0
extern const void* g_telem_cfg_vtbl[];       // 0x1426A5EC8
extern const void* g_telem_ser_vtbl[];       // 0x1426A5EE8
extern const void* g_telem_log_vtbl[];       // 0x1426A5B48
extern const void* g_telem_noop_log[];       // 0x1426A5730
extern const void* g_telem_trans_vtbl[];     // 0x1426A59C8

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void w97d_svc_opts_copy_140371a10(void* dst, const void* src); // 0x140372610
struct W97dUrlParts;
extern "C" void w97d_parse_url_140389b20(W97dUrlParts* _p0, const void* _p1); // 0x14038A720
extern "C" std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern "C" void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0
extern "C" void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern "C" void w97d_platform_ctor_140389b90(void* mem); // 0x14038A790
struct W97dShared;
extern "C" W97dShared* w97d_default_persist_14036f700(W97dShared* out, std::int32_t mode); // 0x140370300
extern "C" void w97d_retry_ctor_140381d20(void* dst, const void* opts); // 0x140382920
extern "C" void telemetry_create_default_context_1403755B0(void* out, const void* opts); // 0x1403755B0
extern "C" void w97d_merge_ctx_1403ad7d0(void* dst, const void* ctx); // 0x1403AE3D0

static inline u32 telem_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

static inline void telem_release(TelemetryRefBlock* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strongCount, -1) == 1) {
        auto destroyFn = reinterpret_cast<void(*)(TelemetryRefBlock*)>(ctrl->vtbl[2]);
        destroyFn(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
            auto deleteFn = reinterpret_cast<void(*)(TelemetryRefBlock*)>(ctrl->vtbl[3]);
            deleteFn(ctrl);
        }
    }
}

static inline bool telem_lock(TelemetryRefBlock* ctrl) {
    if (!ctrl) return false;
    long cur = ctrl->strongCount;
    while (cur != 0) {
        if (_InterlockedCompareExchange(&ctrl->strongCount, cur + 1, cur) == cur) {
            return true;
        }
        cur = ctrl->strongCount;
    }
    return false;
}

static inline void telem_assign_ptr(TelemetrySharedPtr* dst, void* ptr, TelemetryRefBlock* ctrl) {
    TelemetryRefBlock* old = dst->ctrl;
    dst->ptr = ptr;
    dst->ctrl = ctrl;
    telem_release(old);
}

static inline void telem_free_str(TelemetrySmallStr* s) {
    if (s->capAndFlag >= 0) {
        w57a_SMemFree(s->data, g_telem_free_tag, -6);
    }
}

// 0x140372C20 (2,347B) — Validate telemetry config, fill default services, and create client
TelemetryCreateResult* Telemetry_CreateClient(TelemetryCreateResult* out, const TelemetryClientCfg* inCfg) {
    u32 tagHash = telem_fnv1a(g_telem_alloc_file);
    auto* cfgBlock = static_cast<TelemetryRefBlock*>(
        blz_alloc_tagged_14020a0e0(0x240, 0x0Bu, g_telem_alloc_file, tagHash, 0x398));
    TelemetryClientCfg* cfg = nullptr;
    if (cfgBlock) {
        cfgBlock->strongCount = 1;
        cfgBlock->weakCount = 1;
        cfgBlock->vtbl = g_telem_cfg_vtbl;
        cfg = reinterpret_cast<TelemetryClientCfg*>(reinterpret_cast<u8*>(cfgBlock) + 0x10);
        w97d_svc_opts_copy_140371a10(cfg, inCfg);
    }

    TelemetryStrPair parsed{};
    w97d_parse_url_140389b20(reinterpret_cast<W97dUrlParts*>(&parsed), &inCfg->endpoint);
    if (!parsed.valid) {
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 4) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 4, g_telem_log_src, 0x36, g_telem_msg_bad_ep, inCfg->endpoint);
        }
        out->client = telem_lock(cfgBlock) ? cfg : nullptr;
        out->ctrl = cfgBlock;
        out->ok = 0;
        telem_free_str(&parsed.second);
        telem_free_str(&parsed.first);
        telem_release(cfgBlock);
        return out;
    }

    tact_str_assign_140200320(&cfg->endpoint, parsed.first.data, parsed.first.len);
    if (inCfg->maxQueueSize == 0) {
        cfg->maxQueueSize = 0x3E8u;
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 3) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 3, g_telem_log_src, 0x40, g_telem_msg_queue, inCfg->maxQueueSize, cfg->maxQueueSize);
        }
    }
    if (inCfg->maxBatchSize == 0) {
        cfg->maxBatchSize = 5u;
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 3) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 3, g_telem_log_src, 0x47, g_telem_msg_batch, inCfg->maxBatchSize, cfg->maxBatchSize);
        }
    }
    if (inCfg->flushNs <= 0) {
        cfg->flushNs = 5000000000LL;
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 3) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 3, g_telem_log_src, 0x4F, g_telem_msg_flush, inCfg->flushNs, cfg->flushNs);
        }
    }
    if (inCfg->timeoutNs <= 0) {
        cfg->timeoutNs = 300000000000LL;
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 3) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 3, g_telem_log_src, 0x57, g_telem_msg_timeout, inCfg->timeoutNs, cfg->timeoutNs);
        }
    }

    if (!inCfg->serializer.ptr) {
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 1) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 1, g_telem_log_src, 0x5C, g_telem_msg_ser);
        }
        auto* serBlock = static_cast<TelemetryRefBlock*>(
            blz_alloc_tagged_14020a0e0(0x158, 0x0Bu, g_telem_alloc_file, tagHash, 0x398));
        if (serBlock) {
            serBlock->strongCount = 1;
            serBlock->weakCount = 1;
            serBlock->vtbl = g_telem_ser_vtbl;
            w97d_platform_ctor_140389b90(reinterpret_cast<u8*>(serBlock) + 0x10);
        }
        telem_assign_ptr(&cfg->serializer, reinterpret_cast<u8*>(serBlock) + 0x10, serBlock);
    }

    if (!inCfg->logger.ptr) {
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 1) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 1, g_telem_log_src, 0x62, g_telem_msg_log);
        }
        auto* logBlock = static_cast<TelemetryRefBlock*>(
            blz_alloc_tagged_14020a0e0(0x18, 0x0Bu, g_telem_alloc_file, tagHash, 0x398));
        if (logBlock) {
            logBlock->strongCount = 1;
            logBlock->weakCount = 1;
            logBlock->vtbl = g_telem_log_vtbl;
            *reinterpret_cast<const void***>(reinterpret_cast<u8*>(logBlock) + 0x10) = g_telem_noop_log;
        }
        telem_assign_ptr(&cfg->logger, reinterpret_cast<u8*>(logBlock) + 0x10, logBlock);
    }

    if (!inCfg->clock.ptr) {
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 1) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 1, g_telem_log_src, 0x68, g_telem_msg_clock);
        }
        TelemetrySharedPtr tmpClock{};
        w97d_default_persist_14036f700(reinterpret_cast<W97dShared*>(&tmpClock), 0);
        telem_assign_ptr(&cfg->clock, tmpClock.ptr, tmpClock.ctrl);
        tmpClock.ptr = nullptr;
        tmpClock.ctrl = nullptr;
    }

    if (!inCfg->transport.ptr) {
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 1) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 1, g_telem_log_src, 0x6E, g_telem_msg_transport);
        }
        auto* transBlock = static_cast<TelemetryRefBlock*>(
            blz_alloc_tagged_14020a0e0(0x30, 0x0Bu, g_telem_alloc_file, tagHash, 0x398));
        if (transBlock) {
            transBlock->strongCount = 1;
            transBlock->weakCount = 1;
            transBlock->vtbl = g_telem_trans_vtbl;
            w97d_retry_ctor_140381d20(reinterpret_cast<u8*>(transBlock) + 0x10, inCfg);
        }
        telem_assign_ptr(&cfg->transport, reinterpret_cast<u8*>(transBlock) + 0x10, transBlock);
    }

    TelemetryCreateResult implRes{};
    telemetry_create_default_context_1403755B0(&implRes, cfg);
    if (!telem_lock(implRes.ctrl) && implRes.client) {
        w97d_merge_ctx_1403ad7d0(reinterpret_cast<u8*>(cfg) + 0x10, implRes.client);
    }
    if (!implRes.ok) {
        i32 lvl = telemetry_log_level_140372970();
        if (lvl != 0 && lvl <= 4) {
            telemetry_log_msg_1404ea0c0(g_telem_log_fmt, 4, g_telem_log_src, 0x88, g_telem_msg_init_fail);
        }
    }

    out->client = telem_lock(cfgBlock) ? cfg : nullptr;
    out->ctrl = cfgBlock;
    out->ok = implRes.ok;

    telem_release(implRes.ctrl);
    telem_release(implRes.ctrl);
    telem_free_str(&parsed.second);
    telem_free_str(&parsed.first);
    telem_release(cfgBlock);
    return out;
}

} // namespace wow
