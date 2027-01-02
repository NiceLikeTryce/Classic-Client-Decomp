#include "wow/ui.h"
#include <cstdint>
#include <intrin.h>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct SslRefCount {
    void** vtable;      // +0x00
    long strongRefs;    // +0x08
    long weakRefs;      // +0x0C
};

struct SslCertVec {
    void** data;        // +0x00
    u64 count;          // +0x08
    u64 cap;            // +0x10
};

struct SslConfigData {
    u8 pad0[0x30];
    const void* certPath; // +0x30
    u8 verifyFlag;      // +0x38
};

struct SslStore {
    u8 verifyFlag;      // +0x00
    u8 pad1[7];
    SslCertVec certs;   // +0x08
};

struct SslContext {
    u8 pad0[0xD8];
    void* certParam;    // +0xD8
    SslRefCount* ref;   // +0xE0
    SslStore* store;    // +0xE8
};

struct UiCallbackSlot {
    u64 tagged;
};

struct UiDb2ClassRow {
    i32 pad0;
    i32 nameOff;
};

extern "C" {
void* sub_141FC3480(SslCertVec* out, const void* path, void* param); // 0x141FC3480
void sub_141FC1B20(SslContext* ctx, i32 level, const char* msg); // 0x141FC1B20
void sub_141FC5240(SslCertVec* vec); // 0x141FC5240
void sub_141FC5150(SslCertVec* dst, SslCertVec* src); // 0x141FC5150
double sub_14020B190(void* ptr, const char* file, u64 line); // 0x14020B190
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638B0
double sub_1405909C0(void* luaState, int32_t idx); // 0x1405909C0
const char* sub_140590920(void* L, int idx, std::size_t* len); // 0x140590920
void* sub_14160CC20(const char* name); // 0x14160CC20
int32_t* sub_1408824F0(void* container, int32_t* outIter); // 0x1408824F0
int32_t sub_14020B8F0(const char* a, const char* b, int64_t n); // 0x14020B8F0
void sub_141615B30(void* dst, const char* name); // 0x141615B30

extern void (*g_certFreeContext_1425D0220)(void*); // 0x1425D0220
extern const char g_certCloserRtti_142C4EB28[]; // 0x142C4EB28
extern void* g_difficultyTable_142CE1DF0; // 0x142CE1DF0
extern const char* g_difficultyFilter_1431709B8; // 0x1431709B8
extern u8 g_difficultySlots_1431A3B60[]; // 0x1431A3B60
extern const char g_emptyStr_1425E1A15[]; // 0x1425E1A15
}

static inline void freePtr(void* ptr, const char* file, i32 line) {
    reinterpret_cast<void (*)(void*, const char*, i32, u32)>(sub_14020B190)(ptr, file, line, 0);
}

static inline void releaseSslCertVec(SslCertVec* vec) {
    for (u64 i = 0; i < vec->count; ++i) {
        if (vec->data[i]) {
            g_certFreeContext_1425D0220(vec->data[i]);
        }
    }
    if ((vec->cap & 0x8000000000000000ULL) == 0) {
        freePtr(vec->data, g_certCloserRtti_142C4EB28, -6);
    }
}

static inline void destroyUiCallback(UiCallbackSlot* slot) {
    void** obj = (slot->tagged & 1u)
        ? reinterpret_cast<void**>(slot->tagged & ~1ULL)
        : reinterpret_cast<void**>(slot);
    if (!obj) {
        return;
    }
    void** vtbl = reinterpret_cast<void**>(obj[0]);
    reinterpret_cast<void (*)(void*, i32)>(vtbl[0])(obj, 0);
    if (slot->tagged & 1u) {
        freePtr(reinterpret_cast<void*>(slot->tagged & ~1ULL), nullptr, -6);
    }
    slot->tagged = 1;
}

static inline long atomicIncIfNonZero(volatile long* ptr) {
    long cur = *ptr;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(ptr, cur + 1, cur);
        if (prev == cur) {
            return cur + 1;
        }
        cur = prev;
    }
    return 0;
}

// 0x141fc4690 (461B) - sub_141FC4690
bool sub_141FC4690(SslContext* ctx, const SslConfigData* cfg) {
    ctx->store->verifyFlag = cfg->verifyFlag;
    if (cfg->certPath != nullptr) {
        SslCertVec loaded{};
        SslRefCount* ref = ctx->ref;
        void* param = ctx->certParam;
        if (ref) {
            if (atomicIncIfNonZero(&ref->strongRefs) == 0) {
                param = nullptr;
            }
            sub_141FC3480(&loaded, cfg->certPath, param);
            if (_InterlockedExchangeAdd(&ref->strongRefs, -1) == 1) {
                reinterpret_cast<void (*)(void*)>(ref->vtable[2])(ref);
                if (_InterlockedExchangeAdd(&ref->weakRefs, -1) == 1) {
                    reinterpret_cast<void (*)(void*)>(ref->vtable[3])(ref);
                }
            }
        } else {
            sub_141FC3480(&loaded, cfg->certPath, param);
        }

        if (loaded.count == 0) {
            sub_141FC1B20(ctx, 1, "Cannot Read Trusted Certificates");
            releaseSslCertVec(&loaded);
            return false;
        }

        SslCertVec* dst = &ctx->store->certs;
        if (dst != &loaded) {
            sub_141FC5240(dst);
            sub_141FC5150(dst, &loaded);
        }
        releaseSslCertVec(&loaded);
    }

    sub_141FC1B20(ctx, 1, "SChannel Solution Initialized");
    return true;
}

// 0x141671910 (442B) - sub_141671910
i32 sub_141671910(void* cache, i32 id, UiCallbackSlot* cb, void* extra, u8 fetchIfMissing) {
    u8 found = 0;
    uint8_t* rec = sub_1408638B0(cache, id, 1, &found);
    if (found) {
        void** obj = (cb->tagged & 1u)
            ? reinterpret_cast<void**>(cb->tagged & ~1ULL)
            : reinterpret_cast<void**>(cb);
        void** vtbl = reinterpret_cast<void**>(obj[0]);
        using InvokeFn = void (*)(void*, i32*, void**, i32*);
        if (rec) {
            i32 keyOut = id;
            void* recPtr = rec;
            i32 status = 0;
            reinterpret_cast<InvokeFn>(vtbl[1])(obj, &keyOut, &recPtr, &status);
            destroyUiCallback(cb);
            return 0;
        } else {
            i32 keyOut = id;
            void* recPtr = nullptr;
            i32 status = 1;
            reinterpret_cast<InvokeFn>(vtbl[1])(obj, &keyOut, &recPtr, &status);
            destroyUiCallback(cb);
            return 1;
        }
    }

    if (fetchIfMissing & 1u) {
        void** cacheVtbl = *reinterpret_cast<void***>(cache);
        using FetchFn = bool (*)(void*, i32, void*);
        if (reinterpret_cast<FetchFn>(cacheVtbl[0xD8 / 8])(cache, id, extra)) {
            destroyUiCallback(cb);
            return 3;
        }
    }

    destroyUiCallback(cb);
    return 2;
}

// 0x1415f94f0 (348B) - sub_1415F94F0
i32 sub_1415F94F0(void* luaState) {
    const i32 slotIdx = static_cast<i32>(sub_1405909C0(luaState, 1)) - 1;
    if (static_cast<u32>(slotIdx) >= 0xAu) {
        return 0;
    }

    const char* rawName = sub_140590920(luaState, 2, nullptr);
    const char* name = static_cast<const char*>(sub_14160CC20(rawName));
    if (!name) {
        return 0;
    }

    const char* matched = nullptr;
    const char* filter = g_difficultyFilter_1431709B8;
    void* tbl = g_difficultyTable_142CE1DF0;
    if (tbl) {
        i32 iter = -2;
        iter = *sub_1408824F0(tbl, &iter);
        void** vtbl = *reinterpret_cast<void***>(tbl);
        using GetFn = UiDb2ClassRow* (*)(void*, i32*);
        using NextFn = void (*)(void*, i32*);
        while (iter != -2) {
            UiDb2ClassRow* row = reinterpret_cast<GetFn>(vtbl[11])(tbl, &iter);
            const char* rowName = row->nameOff
                ? (reinterpret_cast<const char*>(&row->nameOff) + row->nameOff)
                : g_emptyStr_1425E1A15;
            if (sub_14020B8F0(rowName, name, 0x7FFFFFFF) == 0) {
                if (!filter || filter[0] == '\0') {
                    return 0;
                }
                UiDb2ClassRow* found = reinterpret_cast<GetFn>(vtbl[11])(tbl, &iter);
                matched = found->nameOff
                    ? (reinterpret_cast<const char*>(&found->nameOff) + found->nameOff)
                    : g_emptyStr_1425E1A15;
                break;
            }
            reinterpret_cast<NextFn>(vtbl[10])(tbl, &iter);
        }
    }

    const char* chosen = matched ? matched : name;
    sub_141615B30(g_difficultySlots_1431A3B60 + static_cast<size_t>(slotIdx) * 0x128, chosen);
    return 0;
}

} // namespace
