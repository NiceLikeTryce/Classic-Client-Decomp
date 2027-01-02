#include "wow/data.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PbSmallStr {
    char* data;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

struct TactLogBuf {
    u64 handle;
    const char* domain;
    char* text;
    u64 capacity;
    u64 length;
    u32 severity;
    u32 pad2C;
    const char* file;
    char inlineBuf[0x200];
};

struct TactContainerIdx {
    void** vtable;
};

struct TactContainerObj {
    void** vtable;
    u64 reserved08;
    TactContainerIdx* idx;
    u32 bucketSizeGb;
    u32 pad1C;
    u8 store[0x78];
    u8 enabled;
    u8 pad99[0x03];
    u32 openFlags;
    u8 initialized;
    u8 padA1[0x07];
    void* lruCache;
};

struct TactContainerOpenParams {
    const char* rootPath;
    u8 readOnly;
    u8 pad09[0x03];
    u32 bucketSizeGb;
    u32 maxOpenFiles;
    u8 createIfMissing;
    u8 enableLru;
    u8 pad16[0x02];
    u64 lruField0;
    u64 lruField1;
    u64 lruField2;
    const char* altPath;
    u64 altPathLen;
    u8 pad40[0x18];
    const char* lruName;
    u64 lruNameLen;
};

struct TactLruInitCfg {
    u64 field0;
    u64 field1;
    u64 field2;
    PbSmallStr altPath;
    PbSmallStr lruName;
};

static constexpr const char kContainerFile[] = "Build-Packages/tact_container/1.18.1.18/source/ContainerHandler.cpp";
static constexpr const char kContainerDomain[] = "TACT";
static constexpr const char kFreeTag[] = "TactContainer";
static constexpr u64 kStaticBit = 0x8000000000000000ULL;
static constexpr u64 kInlineCapFlag = 0x800000000000000FULL;

static u32 fnv1a_32(const char* s) noexcept {
    u32 hash = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

static void init_log_buf(TactLogBuf& log, u32 severity) noexcept {
    log.handle = 0;
    log.domain = kContainerDomain;
    log.text = log.inlineBuf;
    log.capacity = 0x200;
    log.length = 0;
    log.severity = severity;
    log.file = kContainerFile;
}

static void* g_tactContainerVtable = nullptr; // 0x14290D8A8

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void tact_unlink_dir_140365320(const char* path, std::int32_t flag); // 0x140365F20
extern std::uint32_t tact_get_store_ctx_1404e92e0(); // 0x1404E9EE0
extern std::uint32_t tact_hdr_size_141683ac0(); // 0x1416846C0
extern void tact_lru_dtor_142147bd0(void** slot); // 0x1421487D0
extern bool tact_container_init_142148a20(TactContainerObj* obj); // 0x142149620
extern void tact_store_ctor_142150250(void* store, std::uint32_t ctx, const char* path, std::uint32_t max_open, std::uint32_t thirty, std::uint8_t ro); // 0x142150E50
extern bool tact_idx_exists_142150580(const char* path); // 0x142151180
extern const char* tact_idx_err_str_142150cf0(std::uint32_t err); // 0x1421518F0
extern std::uint32_t tact_idx_bind_142150f10(TactContainerIdx** out, const char* path, std::uint32_t flags, std::uint64_t limit, std::uint32_t thirty, std::uint32_t hdr); // 0x142151B10
extern void* tact_lru_ctor_142151580(void* mem, const void* cfg); // 0x142152180
extern std::uint32_t tact_lru_open_142151ed0(void* lru, std::uint64_t zero); // 0x142152AD0
extern const char* tact_err_str_1421ccc60(std::uint32_t err); // 0x1421CD860

static void free_small_str(PbSmallStr& s) noexcept {
    if ((s.cap & kStaticBit) == 0) {
        w57a_SMemFree(s.data, kFreeTag, -6);
    }
}

static void assign_cstr(PbSmallStr& s, const char* src) noexcept {
    const std::size_t len = src ? std::strlen(src) : 0;
    const u64 rel = reinterpret_cast<const char*>(src) - s.data;
    pb_str_reserve_1401feb10(&s, len);
    if (len != 0) {
        const char* copySrc = (rel < s.size) ? (s.data + rel) : src;
        w92_memmove_1404ffe30(s.data, copySrc, len);
    }
    s.data[len] = '\0';
    s.size = len;
}

static void on_container_event_cb(void* ctx) noexcept {
    (void)ctx;
}

// 0x142148C0E (1531B) - Build-Packages/tact_container/1.18.1.18/source/ContainerHandler.cpp
TactContainerObj** tact_container_open_142148c0e(
    TactContainerObj** outObj,
    const TactContainerOpenParams* params,
    u32* outError) {
    PbSmallStr parentDir{ nullptr, 0, kInlineCapFlag, {} };
    parentDir.data = parentDir.inlineBuf;
    parentDir.inlineBuf[0] = '\0';

    const char* rootPath = params->rootPath;
    if (rootPath != nullptr) {
        const std::size_t len = std::strlen(rootPath);
        pb_str_reserve_1401feb10(&parentDir, len);
        if (len != 0) {
            w92_memmove_1404ffe30(parentDir.data, rootPath, len);
        }
        parentDir.data[len] = '\0';
        parentDir.size = len;
    } else {
        pb_str_reserve_1401feb10(&parentDir, 0);
        parentDir.data[0] = '\0';
        parentDir.size = 0;
    }

    if (parentDir.size != 0) {
        std::size_t pos = static_cast<std::size_t>(parentDir.size - 1);
        for (;;) {
            if (parentDir.data[pos] == '/') {
                parentDir.data[pos] = '\0';
                parentDir.size = pos;
                break;
            }
            if (pos == 0) break;
            --pos;
        }
    }

    TactContainerIdx* idx = nullptr;
    const u32 openFlags = (params->readOnly != 0) ? 0x10u : ((params->createIfMissing != 0) ? 0x09u : 0x00u);
    const u64 maxBytes = static_cast<u64>(params->bucketSizeGb) << 30;
    u32 err = tact_idx_bind_142150f10(&idx, params->rootPath, openFlags, maxBytes, 0x1Eu, tact_hdr_size_141683ac0());
    if (err != 0 && params->readOnly == 0 && params->createIfMissing != 0 && !tact_idx_exists_142150580(params->rootPath)) {
        err = tact_idx_bind_142150f10(&idx, params->rootPath, openFlags | 2u, maxBytes, 0x1Eu, tact_hdr_size_141683ac0());
    }

    if (err != 0) {
        TactLogBuf log{};
        init_log_buf(log, 4);
        w57b_LogBegin(&log, kContainerFile, 0x106);
        tact_log_str_1403ddda0(&log, params->rootPath);
        tact_log_u32_1403ddbc0(&log, static_cast<i32>(err));
        tact_log_str_1403ddda0(&log, tact_idx_err_str_142150cf0(err));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);

        if (err == 2 || err == 5) {
            tact_unlink_dir_140365320(parentDir.data, 0);
        }
        if (outError != nullptr) {
            *outError = (err == 0x0Bu) ? 0x1Bu : 0x01u;
        }
        *outObj = nullptr;
        free_small_str(parentDir);
        return outObj;
    }

    auto* obj = static_cast<TactContainerObj*>(
        blz_alloc_tagged_14020a0e0(0xB0, 0x0B, kContainerFile, fnv1a_32(kContainerFile), 0x112));
    if (obj != nullptr) {
        obj->vtable = static_cast<void**>(g_tactContainerVtable);
        obj->reserved08 = 0;
        obj->idx = idx;
        obj->bucketSizeGb = params->bucketSizeGb;
        const u32 storeCtx = tact_get_store_ctx_1404e92e0();
        tact_store_ctor_142150250(obj->store, storeCtx, params->rootPath, params->maxOpenFiles, 0x1Eu, params->readOnly);
        obj->enabled = 1;
        obj->openFlags = openFlags;
        obj->initialized = 1;
        obj->lruCache = nullptr;
        using PostInitFn = void (*)(TactContainerObj*);
        reinterpret_cast<PostInitFn>(obj->vtable[1])(obj);
    }

    using RegisterCbFn = void (*)(TactContainerIdx*, void (*)(void*), TactContainerObj*);
    reinterpret_cast<RegisterCbFn>(obj->idx->vtable[0x10])(obj->idx, &on_container_event_cb, obj);

    if (tact_container_init_142148a20(obj)) {
        tact_unlink_dir_140365320(parentDir.data, 0);
        if (outError != nullptr) {
            *outError = 1u;
        }
        *outObj = nullptr;
        using ReleaseFn = void (*)(TactContainerObj*);
        reinterpret_cast<ReleaseFn>(obj->vtable[2])(obj);
        free_small_str(parentDir);
        return outObj;
    }

    if (params->enableLru != 0 && params->lruNameLen != 0) {
        TactLruInitCfg cfg{};
        cfg.field0 = params->lruField0;
        cfg.field1 = params->lruField1;
        cfg.field2 = params->lruField2;
        pb_str_ctor_len_140200210(&cfg.altPath, params->altPath, static_cast<std::size_t>(params->altPathLen));
        pb_str_ctor_len_140200210(&cfg.lruName, params->lruName, static_cast<std::size_t>(params->lruNameLen));
        if (cfg.lruName.size == 0) {
            assign_cstr(cfg.altPath, params->rootPath);
        }

        void* lruMem = blz_alloc_tagged_14020a0e0(0xA8, 0x0B, kContainerFile, fnv1a_32(kContainerFile), 0x123);
        void* lru = lruMem ? tact_lru_ctor_142151580(lruMem, &cfg) : nullptr;
        void* oldLru = obj->lruCache;
        obj->lruCache = lru;
        if (oldLru != nullptr) {
            tact_lru_dtor_142147bd0(&obj->lruCache);
        }

        const u32 lruErr = tact_lru_open_142151ed0(obj->lruCache, 0);
        if (lruErr != 0) {
            void* failed = obj->lruCache;
            obj->lruCache = nullptr;
            if (failed != nullptr) {
                tact_lru_dtor_142147bd0(&obj->lruCache);
            }
            TactLogBuf log{};
            init_log_buf(log, 3);
            w57b_LogBegin(&log, kContainerFile, 0x129);
            tact_log_str_1403ddda0(&log, tact_err_str_1421ccc60(lruErr));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
        }

        free_small_str(cfg.lruName);
        free_small_str(cfg.altPath);
    }

    *outObj = obj;
    free_small_str(parentDir);
    return outObj;
}

} // namespace
