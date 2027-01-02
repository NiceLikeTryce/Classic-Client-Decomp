#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace {

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashPoolTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

struct TactLogBuf {
    void* pad0;
    const char* file;
    char* buf;
    u64 cap;
    u64 len;
    u32 level;
    u32 pad2C;
    const char* msg;
};

struct PooledFileHandleVtbl {
    void (*destroy)(void* self, i32 freeSelf);
    void* pad08[6];
    void (*bindPath)(void* self, const void* path);
};

struct PooledFileHandle {
    PooledFileHandleVtbl* vtbl;
    volatile long refCount;
    u32 pad0C;
    u8 pathBuf[0x28];
    u8 owned;
    u8 pad39[3];
    i32 fd;
    void* poolOwner;
};

struct PooledFileSlab {
    PooledFileHandle items[8];
    PooledFileSlab* nextSlab;
    u32 inUseCount;
};

struct FileHandleOwner {
    u8 pad0[0x40];
    u8 pathCtx[16];
};

static inline i32 TranslateOpenMode(u32 mode) {
    const u32 rw = mode & 3u;
    i32 flags = 0x8000;
    if (rw == 2u) {
        flags = 0x8001;
    } else if (rw == 3u) {
        flags = 0x8002;
    }
    if ((mode & 4u) != 0) {
        flags |= 0x100;
    }
    return flags;
}

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern i32 w92b_file_open_1403ddbb0(const char* path, i64 flags, i64 mode);                                       // 0x1403DDBB0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v);                                                    // 0x1403DE7C0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 val);                                                 // 0x1403DE810
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);                                             // 0x1403DE9A0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                                           // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                                         // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                                                       // 0x1403DEBD0
extern void tact_mutex_lock_1404e0d10(void* mutex);                                                               // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex);                                                             // 0x1404E1940
extern i32* CrtErrnoPtr();                                                                                        // 0x140537754
extern std::int32_t crt_filelength_14053b4f4(std::int32_t fd);                                                    // 0x14053BB10
extern void TactPooledHandleCopyPath(const void* src, void* dst);                                                 // 0x1421D2A70

static u8 gFilePoolMutex[64]{};
static PooledFileHandle* gFileFreeHead = nullptr;
static PooledFileSlab* gFileSlabHead = nullptr;
static PooledFileHandleVtbl gFileHandleVtbl{};
static const char kFilePoolTag[] = "FreeList.h";

// 0x14258CF80 (938B) - Open a POSIX file descriptor and wrap it in a pooled ref-counted file handle
i32 TactPooledFileOpen(
    FileHandleOwner* owner,
    PooledFileHandle** outHandle,
    const char* path,
    u32 unusedArg,
    u32 mode,
    const void* pathArg) {
    (void)unusedArg;
    const i32 openFlags = TranslateOpenMode(mode);
    const i32 fd = w92b_file_open_1403ddbb0(path, openFlags, 0x1B6);
    if (fd == -1) {
        const i32 err = *CrtErrnoPtr();
        if (err != 2) {
            char scratch[512]{};
            TactLogBuf log{};
            log.file = kFilePoolTag;
            log.buf = scratch;
            log.cap = sizeof(scratch);
            log.level = 4;
            log.msg = "Failed to open file";
            w57b_LogBegin(&log, kFilePoolTag, 0x253);
            tact_log_str_1403ddda0(&log, path);
            w92b_log_u32_alt_1403de810(&log, static_cast<u32>(openFlags));
            const i32 lenHint = crt_filelength_14053b4f4(err);
            tact_log_u32_1403ddbc0(&log, lenHint);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
        }
        if (err == 1) {
            return 0x0C;
        }
        if (err == 2) {
            return 5;
        }
        if (err == 0x1C) {
            return 0x0D;
        }
        return 0x0F;
    }

    tact_mutex_lock_1404e0d10(gFilePoolMutex);
    PooledFileHandle* node = gFileFreeHead;
    if (node == nullptr) {
        const u32 hash = HashPoolTag(kFilePoolTag);
        auto* slab = reinterpret_cast<PooledFileSlab*>(
            blz_alloc_tagged_14020a0e0(0x250, 9, kFilePoolTag, hash, 0x89));
        if (slab != nullptr) {
            for (i32 i = 0; i < 8; ++i) {
                slab->items[i].poolOwner = nullptr;
            }
            slab->nextSlab = gFileSlabHead;
            slab->inUseCount = 0;
            gFileSlabHead = slab;
            for (i32 i = 0; i < 7; ++i) {
                slab->items[i].vtbl = reinterpret_cast<PooledFileHandleVtbl*>(&slab->items[i + 1]);
                slab->items[i].poolOwner = slab;
            }
            slab->items[7].vtbl = reinterpret_cast<PooledFileHandleVtbl*>(gFileFreeHead);
            slab->items[7].poolOwner = slab;
            gFileFreeHead = &slab->items[0];
        }
        node = gFileFreeHead;
    }

    gFileFreeHead = reinterpret_cast<PooledFileHandle*>(node->vtbl);
    if (node->poolOwner != nullptr) {
        ++reinterpret_cast<PooledFileSlab*>(node->poolOwner)->inUseCount;
    }
    tact_mutex_unlock_1404e0d40(gFilePoolMutex);

    node->vtbl = &gFileHandleVtbl;
    node->refCount = 0;
    TactPooledHandleCopyPath(pathArg, node->pathBuf);
    node->owned = 1;
    node->fd = fd;
    _InterlockedIncrement(&node->refCount);

    PooledFileHandle* prev = *outHandle;
    if (prev != nullptr && _InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
        prev->vtbl->destroy(prev, 1);
    }
    *outHandle = node;
    node->vtbl->bindPath(node, owner->pathCtx);
    return 0;
}
