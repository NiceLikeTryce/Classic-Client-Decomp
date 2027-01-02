#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactLogBuf {
    std::uint64_t handle;
    const char* domain;
    char* text;
    std::uint64_t capacity;
    std::uint64_t length;
    std::uint32_t severity;
    std::uint32_t pad2C;
    const char* file;
    char inlineBuf[0x200];
};

} // namespace

extern "C" {
// 0x1403DE640
std::int32_t RemoveFileUtf8WithRetry(const char* path);
// 0x1403DE7C0
TactLogBuf* tact_log_u32_1403ddbc0(void* buf, std::int32_t v);
// 0x1403DE9A0
TactLogBuf* tact_log_str_1403ddda0(TactLogBuf* buf, const char* str);
// 0x1403DEBD0
void w57b_LogFlush(TactLogBuf* buf);
// 0x1403E0430
void w57b_LogBegin(TactLogBuf* buf, const char* fmt, int level);
// 0x1403E0700
void w57b_LogEnd(TactLogBuf* buf);
// 0x140537754
std::int32_t* CrtErrnoPtr();
// 0x14053BB10
const char* crt_strerror_14053bb10(std::int32_t err);
// 0x14258B7D0
bool tact_build_file_path_14258b7d0(void* fs, char* outPath, const char* relPath);
}

// 0x14258B630 (340B) - TactFileRemove
extern "C" std::int32_t __fastcall TactFileRemove(void* fs, const char* relPath) {
    char resolvedPath[0x104] = {};
    if (!tact_build_file_path_14258b7d0(fs, resolvedPath, relPath)) {
        return 2;
    }

    if (RemoveFileUtf8WithRetry(resolvedPath) != -1) {
        return 0;
    }

    const std::int32_t err = *CrtErrnoPtr();
    if (err == 2) {
        return 5;
    }

    TactLogBuf log{};
    log.domain = "TactFile";
    log.text = log.inlineBuf;
    log.capacity = sizeof(log.inlineBuf);
    log.severity = 4;
    log.file = "File.cpp";
    w57b_LogBegin(&log, "File.cpp", 0x1DE);
    TactLogBuf* s = tact_log_str_1403ddda0(&log, resolvedPath);
    s = tact_log_str_1403ddda0(s, crt_strerror_14053bb10(err));
    tact_log_u32_1403ddbc0(s, err);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);

    return (err == 0x0D || err == 1) ? 0x0C : 0x0F;
}
