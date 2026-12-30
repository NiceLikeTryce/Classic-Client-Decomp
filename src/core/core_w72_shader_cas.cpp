// Wave 72 Tier 1 core shader cache lookup, CAS file residency check, and log record builder.
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <windows.h>

namespace wow {

struct ShaderMapEntry72 {
    u32 key;
    u32 pad04;
    u64 handle;
};
static_assert(sizeof(ShaderMapEntry72) == 16, "ShaderMapEntry72 size mismatch");

struct ShaderInsertRes72 {
    u64 slotPtr;
    u8  pad08[16];
    u8  inserted;
};

struct CasKey24_72 {
    u8 tag;
    u8 bytes[23];
};
static_assert(sizeof(CasKey24_72) == 24, "CasKey24_72 size mismatch");

struct CasLocRec72 {
    u8 pad00[16];
    u8 hash[16];
};

struct CasStorage72 {
    void** vtbl;
    u8     pad08[1384];
    void*  store; // +1392 (v7[174])
};
static_assert(offsetof(CasStorage72, store) == 1392, "store mismatch");

struct CoreStrView72 {
    const char* ptr;
    u64         len;
    std::int64_t capBits;
    u8          pad18[16];
    u8          present; // +40
};
static_assert(offsetof(CoreStrView72, present) == 40, "present mismatch");

struct CoreOptI32_72 {
    i32 val;
    u8  present; // +4
};

struct CoreOptU128_72 {
    u64 lo;
    u64 hi;
    u8  present; // +16
};

struct CoreOptBool_72 {
    u8 val;
    u8 present;
};

struct CoreEventDef72 {
    u32 id;
    u8  pad04[21604];
};
static_assert(sizeof(CoreEventDef72) == 21608, "CoreEventDef72 size mismatch");

struct CoreEventTarget72 {
    u8  pad00[16];
    u64 guidLo;   // +16
    u64 guidHi;   // +24
    u32 flags;    // +32
    u8  pad24[332];
};
static_assert(sizeof(CoreEventTarget72) == 368, "CoreEventTarget72 size mismatch");

struct CoreEventPayload72 {
    u8  hdr[32];    // +0..+31
    u32 seq;        // +32
    u32 eventId;    // +36
    u64 guidLo;     // +40
    u64 guidHi;     // +48
    u32 flags;      // +56
    i32 param;      // +60
    char name[49];  // +64..+112
    char extra1[97];// +113..+209
    char extra2[102];// +210..+311
    u64 pad138;
    char tag[41];   // +320..+360
    char body[2055];// +361..+2415
    u64 optA[2];    // +2416
    u64 optB[2];    // +2432
    u8  tail;       // +2448
};
static_assert(offsetof(CoreEventPayload72, seq) == 32, "seq mismatch");
static_assert(offsetof(CoreEventPayload72, eventId) == 36, "eventId mismatch");
static_assert(offsetof(CoreEventPayload72, guidLo) == 40, "guidLo mismatch");
static_assert(offsetof(CoreEventPayload72, name) == 64, "name mismatch");
static_assert(offsetof(CoreEventPayload72, extra1) == 113, "extra1 mismatch");
static_assert(offsetof(CoreEventPayload72, extra2) == 210, "extra2 mismatch");
static_assert(offsetof(CoreEventPayload72, tag) == 320, "tag mismatch");
static_assert(offsetof(CoreEventPayload72, body) == 361, "body mismatch");
static_assert(offsetof(CoreEventPayload72, optA) == 2416, "optA mismatch");
static_assert(offsetof(CoreEventPayload72, optB) == 2432, "optB mismatch");

extern "C" {
    extern u64               g_w72c_shader_cap;
    extern ShaderMapEntry72* g_w72c_shader_tbl;
    extern u64               g_w72c_shader_tomb;
    extern u16               g_w72c_shader_lock;
    extern void*             g_w72c_shader_map;
    extern u32               g_w72c_shader_flags;

    void  w72c_lock_acquire(u16* lock);
    void  w72c_lock_release(u16* lock);
    void  w72c_shader_insert(void* map, ShaderInsertRes72* out, const void* key);
    void  w72c_free(void* ptr, const char* file, std::int64_t line);
    void  w72c_shader_init(u64* slot, u32 id, u32 flags);
    u64   w72c_shader_process(u64* slot, u16 stage, u64 ctx);
    void  w72c_shader_err(const char* fmt, u32 id);
    void  w72c_log_err(i32 code, i32 a, i32 b, const char* fmt);

    extern void*        g_w72c_cas_mgr;
    extern CasStorage72** g_w72c_cas_storage;
    extern u32          g_w72c_tls_index;
    CasLocRec72* w72c_cas_lookup(void* mgr, u32 fileDataId);

    extern CoreEventDef72*    g_w72c_ev_defs;
    extern u64                g_w72c_ev_def_count;
    extern CoreEventTarget72* g_w72c_ev_targets;
    extern u32                g_w72c_ev_target_count;
    extern u32                g_w72c_ev_seq;
    extern const char*        g_w72c_empty_buf;
    extern const char*        g_w72c_tag_buf;

    u8    w72c_ev_is_disabled(CoreEventDef72* def);
    u8    w72c_ev_is_enabled(CoreEventDef72* def);
    u8*   w72c_ev_get_mode(u8* out, CoreEventDef72* def);
    void  w72c_ev_init_payload(CoreEventPayload72* p, u64 lo, u64 hi);
    void  w72c_ev_norm_guid(u64* out, const u64* z);
    const char** w72c_ev_fetch_body(void* tmpStr, u64 a, u64 b);
    void  w72c_ev_send(CoreEventPayload72* p);
}

static inline void CoreCopyBounded72(char* dst, const char* src, u64 maxLen) noexcept {
    u64 i = 0;
    for (; i < maxLen; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (!ch) return;
    }
    dst[maxLen] = '\0';
}

extern "C" {

// 0x1403EDB20 (373B) Storm/H/SMemNew.h lookup/init shader cache entry and process
u64 __fastcall CoreProcessShader72(u32 shaderId, u16 stage, u64 ctx) {
    u64 probe = 0;
    u64 idx = (g_w72c_shader_cap - 1) & static_cast<u64>(static_cast<std::int64_t>(static_cast<i32>(shaderId)));
    ShaderMapEntry72* entry = &g_w72c_shader_tbl[idx];
    if (entry->key) {
        while ((g_w72c_shader_tomb && entry->key == 0xFFFFFFFFu) || entry->key != shaderId) {
            idx = (g_w72c_shader_cap - 1) & (++probe + idx);
            entry = &g_w72c_shader_tbl[idx];
            if (!entry->key) {
                entry = &g_w72c_shader_tbl[g_w72c_shader_cap];
                break;
            }
        }
    } else {
        entry = &g_w72c_shader_tbl[g_w72c_shader_cap];
    }

    u64* slot = nullptr;
    if (entry == &g_w72c_shader_tbl[g_w72c_shader_cap]) {
        w72c_lock_acquire(&g_w72c_shader_lock);
        struct { u32 id; u32 pad; u64 dummy; } key{ shaderId, 0, 0 };
        ShaderInsertRes72 res{};
        w72c_shader_insert(&g_w72c_shader_map, &res, &key);
        if (key.dummy) {
            w72c_free(reinterpret_cast<void*>(key.dummy),
                      "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h", 168);
        }
        slot = reinterpret_cast<u64*>(res.slotPtr + 16);
        if (res.inserted) {
            w72c_shader_init(slot, shaderId, g_w72c_shader_flags);
        }
        w72c_lock_release(&g_w72c_shader_lock);
    } else {
        slot = &entry->handle;
    }

    if (slot && *slot) {
        return w72c_shader_process(slot, stage, ctx);
    }
    w72c_shader_err("Error Processing Shader: %d.", shaderId);
    w72c_log_err(-2062548858, 0, 0, "Error Processing Shader: %d.");
    return 0;
}

// 0x1405ACA13 (371B) CAS.cpp verify FileDataID chunk is resident
u8 __fastcall CasVerifyFileDataIdResident72(i32 fileDataId, i32 size, u64 outBuf) {
    if (fileDataId < 0) return 0;
    CasLocRec72* loc = w72c_cas_lookup(g_w72c_cas_mgr, static_cast<u32>(fileDataId));
    if (!loc) return 0;

    auto** tls = reinterpret_cast<u8**>(__readgsqword(0x58));
    *reinterpret_cast<u32*>(tls[g_w72c_tls_index] + 568) = 0;

    CasStorage72* storage = *g_w72c_cas_storage;
    if (!storage) return 0;

    reinterpret_cast<void (__fastcall*)(CasStorage72*)>(storage->vtbl[1])(storage);
    void* store = storage->store;
    reinterpret_cast<void (__fastcall*)(CasStorage72*)>(storage->vtbl[2])(storage);

    CasKey24_72 keys[16]{};
    for (i32 i = 0; i < 16; ++i) keys[i].tag = 16;

    CasKey24_72 reqKey{};
    reqKey.tag = 16;
    std::memcpy(reqKey.bytes, loc->hash, 16);

    u64 handle = 0;
    u64 keyCount = 0;
    void** storeVtbl = *reinterpret_cast<void***>(store);
    auto openKeys = reinterpret_cast<u32 (__fastcall*)(void*, CasKey24_72*, u64*, CasKey24_72*, u64, u64*)>(storeVtbl[5]);
    if (openKeys(store, &reqKey, &handle, keys, 16, &keyCount)) {
        return 1;
    }

    auto readKey = reinterpret_cast<u32 (__fastcall*)(void*, CasKey24_72*, u64, u64, u64*, u64*)>(storeVtbl[6]);
    u64 readA = 0, readB = 0;
    for (u64 i = 0; i < keyCount; ++i) {
        if (readKey(store, &keys[i], outBuf, static_cast<u64>(size), &readA, &readB) == 13) {
            return 0;
        }
    }
    return 1;
}

// 0x1416AAB00 (466B) build and dispatch validated gameplay event record
u8 __fastcall CoreEmitValidatedEvent72(
    u32                   eventId,
    const u64*            targetGuid,
    CoreStrView72*        strArg,
    const CoreOptI32_72*  optInt,
    const CoreOptU128_72* optA,
    const CoreOptU128_72* optB,
    const CoreOptBool_72* optFlag) {
    auto freeStr = [strArg]() {
        if (strArg->present && strArg->capBits >= 0) {
            w72c_free(const_cast<char*>(strArg->ptr), ".D", -6);
        }
    };
    auto clearAll = [&]() {
        strArg->present = 0;
        const_cast<CoreOptI32_72*>(optInt)->present = 0;
        const_cast<CoreOptU128_72*>(optA)->present = 0;
        const_cast<CoreOptU128_72*>(optB)->present = 0;
        const_cast<CoreOptBool_72*>(optFlag)->present = 0;
    };

    auto findDef = [](u32 id) -> CoreEventDef72* {
        for (u64 i = 0; i < g_w72c_ev_def_count; ++i) {
            if (g_w72c_ev_defs[i].id == id) return &g_w72c_ev_defs[i];
        }
        return nullptr;
    };

    CoreEventDef72* def = findDef(eventId);
    if (!def || w72c_ev_is_disabled(def) || !w72c_ev_is_enabled(def)) {
        freeStr();
        clearAll();
        return 0;
    }

    u32 resolvedId = eventId;
    i32 param = 0;
    bool useStr = false;
    bool useOpts = false;
    u8 modeBuf[16]{};
    u8* mode = w72c_ev_get_mode(modeBuf, def);
    if (mode[1] && !mode[0]) {
        if (!strArg->present) {
            clearAll();
            return 0;
        }
        useStr = true;
    } else {
        mode = w72c_ev_get_mode(modeBuf, def);
        if (mode[1] && mode[0] == 4) {
            const u8 alt = optFlag->present ? optFlag->val : modeBuf[0];
            if (optFlag->present && alt) {
                resolvedId = 239;
                CoreEventDef72* altDef = findDef(239);
                if (!altDef || w72c_ev_is_disabled(altDef) || !w72c_ev_is_enabled(altDef)) {
                    freeStr();
                    clearAll();
                    return 0;
                }
            }
            if (!optA->present && !optInt->present) {
                freeStr();
                clearAll();
                return 0;
            }
            param = optInt->present ? optInt->val : 0;
            useOpts = true;
        }
    }

    CoreEventTarget72* target = nullptr;
    for (u32 i = 0; i < g_w72c_ev_target_count; ++i) {
        if (g_w72c_ev_targets[i].guidLo == targetGuid[0] &&
            g_w72c_ev_targets[i].guidHi == targetGuid[1]) {
            target = &g_w72c_ev_targets[i];
            break;
        }
    }
    if (!target) {
        freeStr();
        clearAll();
        return 0;
    }

    CoreEventPayload72 payload{};
    w72c_ev_init_payload(&payload, targetGuid[0], targetGuid[1]);
    payload.eventId = resolvedId;
    payload.seq = ++g_w72c_ev_seq;
    u64 lo = target->guidLo;
    u64 hi = target->guidHi;
    if (((hi >> 58) & 0xFDull) != 0) {
        u64 z[2]{ 0, 0 };
        u64 norm[2]{};
        w72c_ev_norm_guid(norm, z);
        lo = norm[0];
        hi = norm[1];
    }
    payload.guidLo = lo;
    payload.guidHi = hi;
    payload.flags = target->flags;
    payload.param = useOpts ? param : 0;
    if (useOpts) {
        if (optA->present) { payload.optA[0] = optA->lo; payload.optA[1] = optA->hi; }
        if (optB->present) { payload.optB[0] = optB->lo; payload.optB[1] = optB->hi; }
    }

    CoreCopyBounded72(payload.name, useStr ? strArg->ptr : g_w72c_empty_buf, 48);
    CoreCopyBounded72(payload.tag, g_w72c_tag_buf, 40);
    struct { const char* ptr; u64 len; std::int64_t cap; } tmpStr{};
    const char** fetched = w72c_ev_fetch_body(&tmpStr, 0, 0);
    CoreCopyBounded72(payload.body, *fetched, 2048);
    if (tmpStr.cap >= 0) w72c_free(const_cast<char*>(tmpStr.ptr), ".D", -6);
    CoreCopyBounded72(payload.extra1, g_w72c_empty_buf, 96);
    CoreCopyBounded72(payload.extra2, g_w72c_empty_buf, 96);
    payload.tail = 0;
    w72c_ev_send(&payload);

    freeStr();
    clearAll();
    return 1;
}

} // extern "C"

} // namespace wow
