// Build-Packages/bnl_shmem/2.0.9/source/MutexLock.cpp
// Rebuilt 1-to-1 from 0x142293B60 (473B)

#include "wow/data.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstdint>

namespace wow {

struct TactLogBuf {
    u64 pad00;
    const char* fmt;
    char* cur;
    u64 cap;
    u64 pad20;
    i32 level;
    i32 line;
    const char* file;
    char storage[0x200];
};

struct ShmemMutexState {
    u32 flags;          // +0x00
    u32 pad04;
    u64 lockDepth;      // +0x08
    u64 ownerThread;    // +0x10
    u8 critSec[0x10];   // +0x18
    HANDLE osHandle;    // +0x28
    u8 pad30;
    u8 wasAbandoned;    // +0x31
    u8 pad32[2];
    DWORD lastError;    // +0x34
};

extern "C" {
void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
std::uint64_t tact_thread_id_1404e0ec0(); // 0x1404E1AC0
}

static const char* kMutexFile = "MutexLock.cpp";

// 0x142293B60 (473B) - ShmemMutexTryAcquire_142293B60
bool ShmemMutexTryAcquire_142293B60(ShmemMutexState* self) {
    tact_mutex_lock_1404e0d10(self->critSec);
    self->lastError = 0;

    bool ok = false;
    if (self->lockDepth > 0) {
        if (self->ownerThread == tact_thread_id_1404e0ec0()) {
            ++self->lockDepth;
            ok = true;
        }
    } else {
        u8* abandonedOut = (self->flags & 2u) ? &self->wasAbandoned : nullptr;
        if (abandonedOut) {
            *abandonedOut = 0;
        }

        const DWORD waitRes = WaitForSingleObject(self->osHandle, 0);
        if (waitRes == WAIT_OBJECT_0) {
            self->lockDepth = 1;
            self->ownerThread = tact_thread_id_1404e0ec0();
            ok = true;
        } else if (waitRes == WAIT_ABANDONED) {
            if (abandonedOut) {
                TactLogBuf log = {};
                log.fmt = "mutex abandoned";
                log.cur = log.storage;
                log.cap = 0x200;
                log.level = 2;
                log.file = kMutexFile;
                w57b_LogBegin(&log, kMutexFile, 0x157);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                *abandonedOut = 1;
            }
        } else if (waitRes == WAIT_FAILED) {
            self->lastError = GetLastError();
            TactLogBuf log = {};
            log.fmt = "mutex wait failed: %d";
            log.cur = log.storage;
            log.cap = 0x200;
            log.level = 4;
            log.file = kMutexFile;
            w57b_LogBegin(&log, kMutexFile, 0x165);
            tact_log_u32_1403ddbc0(&log, static_cast<i32>(self->lastError));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
        }
    }

    tact_mutex_unlock_1404e0d40(self->critSec);
    return ok;
}

} // namespace wow
