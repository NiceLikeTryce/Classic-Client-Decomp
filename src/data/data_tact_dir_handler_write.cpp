#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

struct TactLogBuf;
struct W94lSpanRange;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DirSpanRange {
    u64 offset;
    u64 length;
};

struct DirWriteReq {
    u32 flags;
    u8 pad04[0x1C];
    u64 startOffset;
    u64 totalSize;
    u64 fileSize;
    u64 expectedLen;
    u8 pad40[0x08];
    u32 openFlags;
};

struct DirWriteResult {
    i32 status;
    u32 pad04;
    void* ptrA;
    void* ptrB;
    u32 code;
    u8 flag;
    u8 pad1D[0x03];
};

struct DirPathInfo {
    const char* data;
    u64 length;
};

static volatile i64 gDirTempFileCounter = 0;

} // namespace

extern u32 w92b_get_pid_140212060();                                                                          // 0x140212060
extern i32 w94l_exists_1403dd2d0(const char* path, u64 z);                                                    // 0x1403DD2D0
extern i32 w94l_trunc_1403dd410(i32 fd, i64 size);                                                            // 0x1403DD410
extern void w94h_lru_mkdirs_1403dd760(void* path);                                                            // 0x1403DD760
extern i32 w92b_file_open_1403ddbb0(const char* path, i64 flags, i64 mode);                                   // 0x1403DDBB0
extern std::int32_t tact_file_rename_1403dd4d0(const char* old_p, const char* new_p);                         // 0x1403DE0D0
extern void w92b_file_remove_1403de640(const char* path);                                                     // 0x1403DE640
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v);                                                // 0x1403DE7C0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);                                         // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);                                         // 0x1403DEAB0
extern void w57b_LogFlush(TactLogBuf* buf);                                                                   // 0x1403DEBD0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);                                       // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf);                                                                     // 0x1403E0700
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);                              // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n);                                          // 0x140500610
extern i32* CrtErrnoPtr();                                                                                    // 0x140537754
extern std::int32_t crt_filelength_14053b4f4(std::int32_t fd);                                                // 0x14053BB10
extern void w92b_file_close_140548c60(i32 fd);                                                                // 0x140548C60
extern i32 w94l_dir_write_span_142185140(i32 fd, const W94lSpanRange* span, const void* q);                   // 0x142185140

// 0x142183F03 (1340B) - Write a file atomically via temp file, truncate, sparse span flush, and rename
void TactDirHandlerWriteAtomic(
    const DirWriteReq* req,
    const char* destPath,
    const DirPathInfo* rootPath,
    u64 dataLen,
    DirWriteResult* outRes) {
    static const char kFileTag[] = "DirectoryHandler.cpp";
    char tempPath[0x105]{};
    u8 nameLogStorage[0x28]{};
    auto* nameLog = reinterpret_cast<TactLogBuf*>(nameLogStorage);
    tact_log_str_1403ddda0(nameLog, destPath);
    tact_log_u32_1403ddbc0(nameLog, static_cast<i32>(w92b_get_pid_140212060()));
    const u64 seq = static_cast<u64>(_InterlockedExchangeAdd64(&gDirTempFileCounter, 1) + 1);
    tact_log_i64_1403ddeb0(nameLog, seq);
    w57b_LogFlush(nameLog);

    const i32 openMode = static_cast<i32>(((req->openFlags & 0x10u) << 6) | 0x8101u);
    i32 fd = w92b_file_open_1403ddbb0(tempPath, openMode, 0x180);
    if (fd == -1) {
        char dirBuf[0x105]{};
        w93_memset_140500610(dirBuf, 0, sizeof(dirBuf));
        const u64 prefixLen = rootPath->length + 1;
        w92_memmove_1404ffe30(dirBuf, tempPath, prefixLen);

        const char* src = tempPath + prefixLen;
        char* dst = dirBuf + prefixLen;
        while (*src != '\0') {
            if (*src == '/') {
                w94h_lru_mkdirs_1403dd760(dirBuf);
            }
            *dst++ = *src++;
        }

        fd = w92b_file_open_1403ddbb0(tempPath, openMode, 0x180);
        if (fd == -1) {
            const i32 err = *CrtErrnoPtr();
            u8 logStorage[0x238]{};
            auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
            w57b_LogBegin(logBuf, kFileTag, 0xA0);
            tact_log_str_1403ddda0(logBuf, tempPath);
            tact_log_u32_1403ddbc0(logBuf, crt_filelength_14053b4f4(err));
            tact_log_u32_1403ddbc0(logBuf, err);
            w57b_LogEnd(logBuf);
            w57b_LogFlush(logBuf);

            outRes->status = (err == 0x1C) ? 0x0E : 0x0F;
            outRes->ptrA = nullptr;
            outRes->ptrB = nullptr;
            outRes->code = 0;
            outRes->flag = 0;
            return;
        }
    }

    if (w94l_trunc_1403dd410(fd, static_cast<i64>(req->fileSize)) == -1) {
        const i32 err = *CrtErrnoPtr();
        u8 logStorage[0x238]{};
        auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
        w57b_LogBegin(logBuf, kFileTag, 0xAB);
        tact_log_i64_1403ddeb0(logBuf, req->fileSize);
        tact_log_u32_1403ddbc0(logBuf, crt_filelength_14053b4f4(err));
        tact_log_u32_1403ddbc0(logBuf, err);
        w57b_LogEnd(logBuf);
        w57b_LogFlush(logBuf);
        w92b_file_close_140548c60(fd);

        outRes->status = (err == 0x1C) ? 0x0E : 0x0F;
        outRes->ptrA = nullptr;
        outRes->ptrB = nullptr;
        outRes->code = 0;
        outRes->flag = 0;
        return;
    }

    DirWriteResult res{};
    i32 writeErr = 0;
    if (dataLen != 0) {
        const u8 zeroByte = 0;
        if ((req->flags & 2u) != 0) {
            if (req->startOffset != 0) {
                DirSpanRange head{ req->startOffset - 1, 1 };
                writeErr = w94l_dir_write_span_142185140(fd, reinterpret_cast<const W94lSpanRange*>(&head), &zeroByte);
            }
            if (writeErr == 0) {
                if (req->expectedLen != 0) {
                    DirSpanRange mid{ req->startOffset, req->totalSize };
                    writeErr = w94l_dir_write_span_142185140(fd, reinterpret_cast<const W94lSpanRange*>(&mid), &zeroByte);
                } else if (req->totalSize != 0) {
                    DirSpanRange midEnd{ req->startOffset + req->totalSize - 1, 1 };
                    writeErr = w94l_dir_write_span_142185140(fd, reinterpret_cast<const W94lSpanRange*>(&midEnd), &zeroByte);
                }
            }
            if (writeErr == 0 && (dataLen - req->totalSize) != req->startOffset) {
                DirSpanRange tail{ dataLen - 1, 1 };
                writeErr = w94l_dir_write_span_142185140(fd, reinterpret_cast<const W94lSpanRange*>(&tail), &zeroByte);
            }
        } else {
            DirSpanRange tail{ dataLen - 1, 1 };
            writeErr = w94l_dir_write_span_142185140(fd, reinterpret_cast<const W94lSpanRange*>(&tail), &zeroByte);
        }
    }

    w92b_file_close_140548c60(fd);
    res.status = writeErr;

    if (writeErr == 0) {
        if (tact_file_rename_1403dd4d0(tempPath, destPath) != -1) {
            *outRes = res;
            return;
        }
        if (w94l_exists_1403dd2d0(destPath, 0) != 0) {
            const i32 err = *CrtErrnoPtr();
            u8 logStorage[0x238]{};
            auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
            w57b_LogBegin(logBuf, kFileTag, 0xF0);
            tact_log_str_1403ddda0(logBuf, tempPath);
            tact_log_str_1403ddda0(logBuf, destPath);
            tact_log_u32_1403ddbc0(logBuf, crt_filelength_14053b4f4(err));
            tact_log_u32_1403ddbc0(logBuf, err);
            w57b_LogEnd(logBuf);
            w57b_LogFlush(logBuf);
            res.status = 0x0F;
        }
    }

    w92b_file_remove_1403de640(tempPath);
    *outRes = res;
}
