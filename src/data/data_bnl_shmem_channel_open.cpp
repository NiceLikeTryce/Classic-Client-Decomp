#include "wow/data.h"

#include <cstddef>
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashShmemTag(const char* s) {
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

struct ShmemOpenCfg {
    u64 size;
    u64 flags;
    u16 mode;
};

struct ShmemCallback {
    void* vtbl;
    void* owner;
};

struct ShmemMutexObj {
    u8 pad0[0x34];
    u32 errCode;
};

struct BnlShmemChannel {
    u64 nameId;
    u8 pad08[0x20];
    u64 maxSize;
    u64 headerSize;
    u8 pad38[0x28];
    void* mapping;
    u8 pad68[0x28];
    ShmemMutexObj* mutex;
};

struct BnlShmemMapping;

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size);                                                                   // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                                                    // 0x14020BD90
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v);                                                                       // 0x1403DE7C0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                                                              // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                                                            // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                                                                          // 0x1403DEBD0
extern void* bnl_shmem_file_ctor_142291340(void* mem, const void* cfg);                                                              // 0x142291F40
extern void bnl_shmem_file_dtor_142291370(void* mapping);                                                                            // 0x142291F70
extern std::uint32_t bnl_shmem_file_open_1422913d0(void* file, std::uint64_t name, void* cb, std::uint64_t zero);                    // 0x142291FD0
extern void* bnl_shmem_mutex_ctor_142292490(void* mem, std::uint64_t name, std::uint8_t flag, std::uint64_t zero);                   // 0x142293090
extern bool bnl_shmem_mutex_ok_142292c60(void* mutex);                                                                               // 0x142293860
struct BnlShmemObj;
extern std::uint32_t bnl_shmem_validate_1422948f0(BnlShmemObj* obj);                                                                 // 0x1422954F0
extern void bnl_shmem_reset_142294c20(BnlShmemObj* chan);                                                                            // 0x142295820
extern void bnl_shmem_set_mutex_142295800(void** slot, void* mutex);                                                                 // 0x142296400

static u64 gShmemDefaultFlags = 0;
static u8 gShmemMutexFlag = 0;
static void* gShmemCallbackVtbl = nullptr;
static const char kShmemTag[] = "Shmem.cpp";

static void LogShmemFailure(const char* msg, i32 line, u32 errCode, bool withCode) {
    char scratch[512]{};
    TactLogBuf log{};
    log.file = kShmemTag;
    log.buf = scratch;
    log.cap = sizeof(scratch);
    log.level = 4;
    log.msg = msg;
    w57b_LogBegin(&log, kShmemTag, line);
    if (withCode) {
        tact_log_u32_1403ddbc0(&log, static_cast<i32>(errCode));
    }
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

// 0x142294140 (797B) - Create, map, validate, and attach a named mutex to a shared-memory channel
u32 BnlShmemChannelOpen(BnlShmemChannel* chan) {
    bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(chan));
    if (chan->headerSize + 0x20u > chan->maxSize) {
        LogShmemFailure("Shared memory size too small", 0x55, 0, false);
        return 3;
    }

    const u32 hash = HashShmemTag(kShmemTag);
    ShmemOpenCfg cfg{ chan->maxSize, gShmemDefaultFlags, 1 };
    void* mem = blz_alloc_tagged_14020a0e0(0x38, 0x0B, kShmemTag, hash, 0x5E);
    void* newMapping = (mem != nullptr) ? bnl_shmem_file_ctor_142291340(mem, &cfg) : nullptr;

    void* oldMapping = chan->mapping;
    chan->mapping = newMapping;
    if (oldMapping != nullptr) {
        bnl_shmem_file_dtor_142291370(oldMapping);
        blz_free_sized_14020a260(oldMapping, 0x38);
    }

    ShmemCallback cb{ &gShmemCallbackVtbl, chan };
    const u32 openErr = bnl_shmem_file_open_1422913d0(chan->mapping, chan->nameId, &cb, 0);
    if (openErr != 0) {
        bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(chan));
        return openErr;
    }

    const u32 valErr = bnl_shmem_validate_1422948f0(reinterpret_cast<BnlShmemObj*>(chan));
    if (valErr != 0) {
        bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(chan));
        return valErr;
    }

    void* mutexMem = blz_alloc_tagged_14020a0e0(0x38, 0x0B, kShmemTag, hash, 0x70);
    void* mutexObj = (mutexMem != nullptr)
        ? bnl_shmem_mutex_ctor_142292490(mutexMem, chan->nameId, gShmemMutexFlag, 0)
        : nullptr;
    bnl_shmem_set_mutex_142295800(reinterpret_cast<void**>(&chan->mutex), mutexObj);

    if (!bnl_shmem_mutex_ok_142292c60(chan->mutex)) {
        LogShmemFailure("Failed to initialize shmem mutex", 0x76, chan->mutex->errCode, true);
        bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(chan));
        return 1;
    }
    return 0;
}
