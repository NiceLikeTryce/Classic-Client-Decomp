#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <windows.h>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct PbSmallStr {
    char* ptr;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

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

struct NamedMutexHandle {
    void* raw;
};

struct MutexSecurityDesc {
    u32 length;
    u32 pad04;
    void* descriptor;
    i32 inherit;
};

struct MutexLogState {
    u8 buf[0x200];
};

static inline void InitSmallStr(PbSmallStr* s, const char* src) {
    s->ptr = s->inlineBuf;
    s->size = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
    if (src == nullptr || src[0] == '\0') {
        return;
    }
    const u64 len = std::strlen(src);
    s->size = len;
    if (len < sizeof(s->inlineBuf)) {
        std::memcpy(s->inlineBuf, src, len + 1);
    }
}

} // namespace

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap);                          // 0x1401FF710
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                 // 0x14020BD90
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);                             // 0x1403DE9A0
extern void LogAppendUnsignedU32(void* log, u32 value);                                           // 0x1403DE8B0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                           // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                         // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf);                                                       // 0x1403DEBD0
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                  // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n);                              // 0x140500610

extern i32 BnlMutexBuildSecurityAttr(const char* nameA, i32 flag, void* outDesc, i32 zero);       // 0x14229BD2A
extern void BnlMutexAssignHandle(NamedMutexHandle* slot, void* handle);                           // 0x1422964D0
extern void BnlMutexMoveHandle(NamedMutexHandle* dst, NamedMutexHandle* src);                     // 0x142296450
extern void BnlMutexCloseHandle(NamedMutexHandle* slot);                                          // 0x142296510

static void EmitMutexLogError(const char* name, u32 errCode, i32 line, const char* msg) {
    MutexLogState scratch{};
    TactLogBuf log{};
    log.file = "MutexLock.cpp";
    log.buf = reinterpret_cast<char*>(scratch.buf);
    log.cap = sizeof(scratch.buf);
    log.level = 4;
    log.msg = msg;
    w57b_LogBegin(&log, "MutexLock.cpp", line);
    tact_log_str_1403ddda0(&log, name);
    LogAppendUnsignedU32(&log, errCode);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

static const char kMutexPrefix[] = "Global\\";
static const char kMutexFileTag[] = "MutexLock.cpp";

// 0x142293190 (1741B) - Normalize name with Global\ prefix and create or open a cross-process named mutex
NamedMutexHandle* BnlNamedMutexOpenOrCreate(
    NamedMutexHandle* outHandle,
    const char* name,
    u8* outCreated,
    u32* outError) {
    PbSmallStr normName{};
    InitSmallStr(&normName, name);
    pb_str_reserve_1401feb10(&normName, normName.size);
    if (name != nullptr && name[0] != '\0') {
        w92_memmove_1404ffe30(normName.ptr, name, normName.size);
    }
    normName.ptr[normName.size] = '\0';

    const bool hasPrefix = (normName.size >= 7 && std::memcmp(normName.ptr, kMutexPrefix, 7) == 0);
    if (!hasPrefix) {
        const u64 oldLen = normName.size;
        const u64 newLen = oldLen + 7;
        pb_str_reserve_1401feb10(&normName, newLen);
        if (oldLen > 0) {
            w92_memmove_1404ffe30(normName.ptr + 7, normName.ptr, oldLen);
        }
        std::memcpy(normName.ptr, kMutexPrefix, 7);
        normName.ptr[newLen] = '\0';
        normName.size = newLen;
    }

    for (u64 i = 0; i < normName.size; ++i) {
        if (normName.ptr[i] == '\\') {
            normName.ptr[i] = '/';
        }
    }

    if (normName.size >= 0x30Bu) {
        *outError = 0x6Fu;
        outHandle->raw = reinterpret_cast<void*>(~uintptr_t(0));
        if ((normName.cap & 0x8000000000000000ULL) == 0) {
            w57a_SMemFree(normName.ptr, kMutexFileTag, -6);
        }
        return outHandle;
    }

    wchar_t wideBuf[0x30C]{};
    w93_memset_140500610(wideBuf, 0, sizeof(wideBuf));
    for (u64 i = 0; i < normName.size && i < 0x30Bu; ++i) {
        wideBuf[i] = static_cast<wchar_t>(static_cast<u8>(normName.ptr[i]));
    }

    NamedMutexHandle temp{ reinterpret_cast<void*>(~uintptr_t(0)) };
    *outCreated = 0;
    const u8 createIfMissing = (outCreated != nullptr) ? 1u : 0u;
    u32 lastErr = 0;

    for (i32 attempt = 0; attempt < 5; ++attempt) {
        u8 aclBuf[0x11C]{};
        w93_memset_140500610(aclBuf, 0, sizeof(aclBuf));
        if (BnlMutexBuildSecurityAttr(kMutexPrefix, 1, aclBuf, 0) == 0) {
            lastErr = GetLastError();
            EmitMutexLogError(normName.ptr, lastErr, 0xDC, "Failed to build mutex security descriptor");
            *outError = lastErr;
            outHandle->raw = nullptr;
            BnlMutexCloseHandle(&temp);
            if ((normName.cap & 0x8000000000000000ULL) == 0) {
                w57a_SMemFree(normName.ptr, kMutexFileTag, -6);
            }
            return outHandle;
        }

        SECURITY_ATTRIBUTES secAttr{};
        secAttr.nLength = sizeof(secAttr);
        secAttr.lpSecurityDescriptor = aclBuf;
        secAttr.bInheritHandle = FALSE;
        HANDLE h = CreateMutexW(&secAttr, createIfMissing, wideBuf);
        BnlMutexAssignHandle(&temp, h);
        LocalFree(aclBuf);

        if (temp.raw != nullptr) {
            if (createIfMissing != 0 && GetLastError() != ERROR_ALREADY_EXISTS) {
                *outCreated = 1;
            }
            break;
        }

        h = CreateMutexW(nullptr, createIfMissing, wideBuf);
        BnlMutexAssignHandle(&temp, h);
        if (temp.raw != nullptr) {
            if (createIfMissing != 0 && GetLastError() != ERROR_ALREADY_EXISTS) {
                *outCreated = 1;
            }
            break;
        }

        lastErr = GetLastError();
        if (lastErr != ERROR_ACCESS_DENIED) {
            EmitMutexLogError(normName.ptr, lastErr, 0x106, "CreateMutex failed");
            *outError = lastErr;
            outHandle->raw = nullptr;
            BnlMutexCloseHandle(&temp);
            if ((normName.cap & 0x8000000000000000ULL) == 0) {
                w57a_SMemFree(normName.ptr, kMutexFileTag, -6);
            }
            return outHandle;
        }

        h = OpenMutexW(SYNCHRONIZE, FALSE, wideBuf);
        BnlMutexAssignHandle(&temp, h);
        if (temp.raw != nullptr) {
            BnlMutexMoveHandle(outHandle, &temp);
            BnlMutexCloseHandle(&temp);
            if ((normName.cap & 0x8000000000000000ULL) == 0) {
                w57a_SMemFree(normName.ptr, kMutexFileTag, -6);
            }
            return outHandle;
        }

        lastErr = GetLastError();
        if (lastErr != ERROR_FILE_NOT_FOUND) {
            EmitMutexLogError(normName.ptr, lastErr, 0xFE, "OpenMutex failed");
            *outError = lastErr;
            outHandle->raw = nullptr;
            BnlMutexCloseHandle(&temp);
            if ((normName.cap & 0x8000000000000000ULL) == 0) {
                w57a_SMemFree(normName.ptr, kMutexFileTag, -6);
            }
            return outHandle;
        }
    }

    if (temp.raw == nullptr) {
        EmitMutexLogError(normName.ptr, 5u, 0x118, "Timed out creating/opening mutex");
        *outError = 5u;
        outHandle->raw = reinterpret_cast<void*>(~uintptr_t(0));
    } else {
        BnlMutexMoveHandle(outHandle, &temp);
    }

    BnlMutexCloseHandle(&temp);
    if ((normName.cap & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(normName.ptr, kMutexFileTag, -6);
    }
    return outHandle;
}
