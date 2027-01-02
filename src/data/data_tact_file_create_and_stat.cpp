#include "wow/data.h"

#include <cstdint>

struct TactLogBuf;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct TactFileContext {
    u8 pad00[0x10];
    const char* rootDir;
};

struct TactFileStatBuf {
    u8 pad00[0x06];
    u16 mode;
    u8 pad08[0x18];
    u64 mtimeRaw;
    u8 pad28[0x08];
};

static void LogFileErrorWithPath(
    const char* fileTag,
    i32 line,
    const void* relPath,
    const char* rootDir,
    i32 errCode,
    bool hasErr) {
    extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
    extern void w57b_LogEnd(TactLogBuf* buf);                               // 0x1403E0700
    extern void w57b_LogFlush(TactLogBuf* buf);                             // 0x1403DEBD0
    extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);   // 0x1403DE9A0
    extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v);          // 0x1403DE7C0
    extern std::int32_t crt_filelength_14053b4f4(std::int32_t fd);          // 0x14053BB10
    extern void tact_log_path_1421cf3f0(TactLogBuf* log, const void* path); // 0x1421CFFF0

    u8 logStorage[0x238]{};
    auto* logBuf = reinterpret_cast<TactLogBuf*>(logStorage);
    w57b_LogBegin(logBuf, fileTag, line);
    if (relPath != nullptr) {
        tact_log_path_1421cf3f0(logBuf, relPath);
    }
    if (rootDir != nullptr) {
        tact_log_str_1403ddda0(logBuf, rootDir);
    }
    if (hasErr) {
        tact_log_u32_1403ddbc0(logBuf, crt_filelength_14053b4f4(errCode));
        tact_log_u32_1403ddbc0(logBuf, errCode);
    }
    w57b_LogEnd(logBuf);
    w57b_LogFlush(logBuf);
}

} // namespace

extern void w94h_lru_mkdirs_1403dd760(void* path);                                      // 0x1403DD760
extern u32 w92b_file_stat_1403de490(const char* path, void* out_stat);                  // 0x1403DE490
extern i32* CrtErrnoPtr();                                                              // 0x140537754
extern u64 w94f_to_mtime_1421943a0(u64 raw);                                            // 0x1421943A0
extern u8 w94f_dir_join_14258b7d0(void* dir_ctx, char* out, void* rel);                 // 0x14258B7D0

// 0x14258CA8C (1258B) - Ensure parent directory exists, resolve full path, and stat target file entry
i32 TactFileEnsureAndStat(TactFileContext* ctx, void* relPath, char* dirBuf, u32 openFlags) {
    static const char kFileTag[] = "File.cpp";
    w94h_lru_mkdirs_1403dd760(dirBuf);

    char fullPath[0x30]{};
    if (w94f_dir_join_14258b7d0(ctx, fullPath, relPath) == 0) {
        return 2;
    }

    TactFileStatBuf statBuf{};
    if (w92b_file_stat_1403de490(fullPath, &statBuf) == static_cast<u32>(-1)) {
        const i32 err = *CrtErrnoPtr();
        if (err == 2) {
            return 5;
        }
        LogFileErrorWithPath(kFileTag, 0x1BE, nullptr, fullPath, err, true);
        if (err == 1 || err == 0x0C) {
            return 0x0C;
        }
        return (err == 2) ? 5 : 0x0F;
    }

    const bool isDir = ((statBuf.mode >> 14) & 1u) != 0;
    (void)w94f_to_mtime_1421943a0(statBuf.mtimeRaw);
    if (!isDir) {
        LogFileErrorWithPath(kFileTag, 0x178, relPath, ctx->rootDir, 0, false);
        return 0x0F;
    }
    return 0;
}
