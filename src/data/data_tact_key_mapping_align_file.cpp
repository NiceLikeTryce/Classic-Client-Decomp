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
// 0x14053B4F4
std::int32_t crt_filelength_14053b4f4(std::int32_t fd);
// 0x14053BB10
const char* crt_strerror_14053bb10(std::int32_t err);
// 0x142162240
std::int32_t tact_key_mapping_write_zero_142162240(std::int32_t fd, std::uint32_t padBytes);
}

// 0x142162360 (231B) - TactKeyMappingAlignFile
extern "C" std::int32_t __fastcall TactKeyMappingAlignFile(std::int32_t fd, std::uint32_t alignment) {
    const std::int32_t size = crt_filelength_14053b4f4(fd);
    if (size == -1) {
        TactLogBuf log{};
        log.domain = "KeyMappingTable";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "KeyMappingTable.cpp";
        w57b_LogBegin(&log, "KeyMappingTable.cpp", 0xC3);
        tact_log_str_1403ddda0(&log, crt_strerror_14053bb10(*CrtErrnoPtr()));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 1;
    }

    const std::uint32_t curSize = static_cast<std::uint32_t>(size);
    const std::uint32_t aligned = (curSize + alignment - 1u) & (0u - alignment);
    if (aligned > curSize) {
        const std::int32_t rc = tact_key_mapping_write_zero_142162240(fd, aligned - curSize);
        if (rc != 0) {
            return rc;
        }
    }
    return 0;
}
