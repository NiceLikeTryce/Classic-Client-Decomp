// WoW Classic 1.14.2 Tier 1 Core: Telemetry Default Context & HTTP Content-Type Lookup.
#include "wow/telemetry_context.h"
#include <intrin.h>

namespace wow {

extern "C" {
    extern void* g_telemetry_ctrl_vtbl_1426A4F08;
    extern u8*   g_telemetry_global_142CB01F8;

    void* tel_alloc_14020A0E0(u64 size, u32 align, const char* file, u32 hash, i32 line);
    void  tel_ctx_init_1403AA640(void* ctx);
    void  tel_ctx_copy_1403AD7D0(void* dst, const void* src);
    u8    tel_check_program_140374770(void* ctx);
    i32   tel_log_level_140372970();
    void  tel_log_1404EA0C0(const char* cat, i32 level, const char* file, i32 line, const char* msg);
    void  tel_populate_defaults_140375D60(void* ctx);
    void  tel_apply_cfg_140376010(const u8* cfg, void* ctx, u8 mode);
    void  tel_populate_host_140374E70(void* ctx, u8* global_state);

    void  http_smallstr_reserve_1401FF710(HttpSmallStr* s, u64 len);
    void  http_smallstr_ctor_140200E10(HttpSmallStr* s, const char* p, u64 len);
    void  http_smem_free_14020BD90(void* ptr, const char* tag, u32 flags);
    void  http_memcpy_1404FFE30(void* dst, const void* src, u64 len);
    i32   http_stricmp_1404DF220(const char* a, const char* b);
}

namespace {

constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kTelemetryCtxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\context.cpp";

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

inline void release_ctrl(TelemetryRefBlock* ctrl) noexcept {
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ctrl->strong_refs), -1) == 1) {
        auto vtbl = *reinterpret_cast<void (***)(TelemetryRefBlock*)>(ctrl);
        vtbl[2](ctrl);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ctrl->weak_refs), -1) == 1) {
            vtbl[3](ctrl);
        }
    }
}

inline void* lock_weak_ref(TelemetryRefBlock* ctrl, void* ctx_ptr) noexcept {
    long cur = ctrl->strong_refs;
    while (cur != 0) {
        long prev = _InterlockedCompareExchange(
            reinterpret_cast<volatile long*>(&ctrl->strong_refs), cur + 1, cur);
        if (prev == cur) {
            return ctx_ptr;
        }
        cur = prev;
    }
    return nullptr;
}

} // namespace

TelemetrySharedCtxResult* telemetry_create_default_context_1403755B0(
    TelemetrySharedCtxResult* out, const u8* cfg) {
    auto* ctrl = static_cast<TelemetryRefBlock*>(
        tel_alloc_14020A0E0(sizeof(TelemetryRefBlock), 11, kSharedPtrPath, fnv1a_32(kSharedPtrPath), 920));
    if (ctrl) {
        ctrl->strong_refs = 1;
        ctrl->weak_refs = 1;
        ctrl->vtable = &g_telemetry_ctrl_vtbl_1426A4F08;
        tel_ctx_init_1403AA640(&ctrl->ctx_vtable);
    }
    void* ctx = &ctrl->ctx_vtable;
    tel_ctx_copy_1403AD7D0(ctx, cfg + 16);

    bool ok = false;
    if (!tel_check_program_140374770(ctx)) {
        if (tel_log_level_140372970() && tel_log_level_140372970() <= 4) {
            tel_log_1404EA0C0("Telemetry", 4, kTelemetryCtxPath, 346,
                              "CreateDefaultContext failed in call to CheckContextProgram");
        }
    } else {
        tel_populate_defaults_140375D60(ctx);
        tel_apply_cfg_140376010(cfg, ctx, cfg[0]);
        u8* host = ctrl->host_info ? ctrl->host_info
                                   : *reinterpret_cast<u8**>(g_telemetry_global_142CB01F8 + 80);
        if ((ctrl->flags & 8u) == 0 || (host[48] & 1u) == 0 ||
            *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(host + 56) + 8) == 0) {
            if (tel_log_level_140372970() && tel_log_level_140372970() <= 4) {
                tel_log_1404EA0C0("Telemetry", 4, kTelemetryCtxPath, 356,
                                  "CreateDefaultContext failed to create 'host_id'.");
            }
        } else {
            tel_populate_host_140374E70(ctx, g_telemetry_global_142CB01F8);
            if ((ctrl->flags & 2u) != 0) {
                if (tel_log_level_140372970() && tel_log_level_140372970() <= 3) {
                    tel_log_1404EA0C0("Telemetry", 3, kTelemetryCtxPath, 364,
                                      "source_time is a per message field, ignored and not set");
                }
                ctrl->flags &= ~2u;
                ctrl->source_time = 0;
            }
            if ((ctrl->flags & 4u) != 0) {
                if (tel_log_level_140372970() && tel_log_level_140372970() <= 2) {
                    tel_log_1404EA0C0("Telemetry", 2, kTelemetryCtxPath, 370,
                                      "time_offset is a per message field, ignored and not set");
                }
                ctrl->flags &= ~4u;
                ctrl->time_offset = 0;
            }
            auto is_valid_fn = (*reinterpret_cast<u8 (***)(void*)>(ctx))[4];
            if (is_valid_fn(ctx)) {
                ok = true;
            } else if (tel_log_level_140372970() && tel_log_level_140372970() <= 2) {
                tel_log_1404EA0C0("Telemetry", 2, kTelemetryCtxPath, 376,
                                  "CreateDefaultContext: Default context is set but not fully initialized");
            }
        }
    }

    if (!ctrl) {
        out->ctx = ctx;
        out->ctrl = nullptr;
        out->ok = ok ? 1u : 0u;
        return out;
    }

    out->ctx = lock_weak_ref(ctrl, ctx);
    out->ctrl = ctrl;
    out->ok = ok ? 1u : 0u;
    release_ctrl(ctrl);
    return out;
}

HttpSmallStr* http_get_content_type_140396910(HttpSmallStr* out, const HttpHeaderMap* headers) {
    HttpSmallStr key{};
    key.data = key.inline_buf;
    key.length = 0;
    key.capacity_bits = 0x800000000000000Full;
    key.inline_buf[0] = 0;
    http_smallstr_reserve_1401FF710(&key, 12);
    http_memcpy_1404FFE30(key.data, "Content-Type", 12);
    key.data[12] = 0;
    key.length = 12;

    HttpHeaderNode* found = nullptr;
    if (headers->buckets) {
        u64 h = 0;
        for (u64 i = 0; i < 12; ++i) {
            u32 ch = static_cast<u8>(key.data[i]);
            if (ch - 97u <= 25u) ch -= 32u;
            u64 t = 0xFF51AFD7ED558CCDuLL * (h ^ ch ^ ((h ^ ch) >> 33));
            u64 u = 0xC4CEB9FE1A85EC53uLL * (t ^ (t >> 33));
            h = u ^ (u >> 33);
        }
        u64 idx = h & (headers->bucket_count - 1);
        HttpHeaderNode** slot = &headers->buckets[idx];
        while (*slot && http_stricmp_1404DF220(key.data, (*slot)->key) != 0) {
            slot = &(*slot)->next;
        }
        found = *slot;
    }
    if (static_cast<int64_t>(key.capacity_bits) >= 0) {
        http_smem_free_14020BD90(key.data, ".D", 0xFFFFFFFAu);
    }

    if (found) {
        HttpSmallStr val{};
        val.data = val.inline_buf;
        val.length = 0;
        val.capacity_bits = 0x800000000000000Full;
        val.inline_buf[0] = 0;
        http_smallstr_reserve_1401FF710(&val, found->val_len);
        if (found->val_len) {
            http_memcpy_1404FFE30(val.data, found->val_data, found->val_len);
        }
        val.data[found->val_len] = 0;
        val.length = found->val_len;
        http_smallstr_ctor_140200E10(out, val.data, found->val_len);
        if (static_cast<int64_t>(val.capacity_bits) >= 0) {
            http_smem_free_14020BD90(val.data, ".D", 0xFFFFFFFAu);
        }
    } else {
        HttpSmallStr def{};
        def.data = def.inline_buf;
        def.length = 0;
        def.capacity_bits = 0x800000000000000Full;
        def.inline_buf[0] = 0;
        http_smallstr_reserve_1401FF710(&def, 24);
        http_memcpy_1404FFE30(def.data, "application/octet-stream", 24);
        def.data[24] = 0;
        def.length = 24;
        http_smallstr_ctor_140200E10(out, def.data, 24);
        if (static_cast<int64_t>(def.capacity_bits) >= 0) {
            http_smem_free_14020BD90(def.data, ".D", 0xFFFFFFFAu);
        }
    }
    return out;
}

} // namespace wow
