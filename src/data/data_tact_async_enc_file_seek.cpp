#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct TactAsyncEncodedFile {
    std::uint8_t pad0[0x10];
    std::uint8_t inner[0x228];
    std::uint8_t mutex[8];
    std::uint8_t closed;
};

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
// 0x1404E1910
void tact_mutex_lock_1404e0d10(void* mutex);
// 0x1404E1940
void tact_mutex_unlock_1404e0d40(void* mutex);
// 0x1421B3A40
const char* tact_enc_file_name_1421b2e40(const void* inner);
// 0x1421B5BF0
std::int32_t tact_enc_file_seek_1421b5bf0(void* inner, const void* offset, std::uint32_t origin);
}

// 0x1421AA4A0 (258B) - TactAsyncEncodedFileSeek
extern "C" std::int32_t __fastcall TactAsyncEncodedFileSeek(TactAsyncEncodedFile* file,
                                                            const void* offset,
                                                            std::uint32_t origin) {
    tact_mutex_lock_1404e0d10(file->mutex);
    std::int32_t result = 0;
    if (file->closed != 0) {
        TactLogBuf log{};
        log.domain = "DecoderFrame";
        log.text = log.inlineBuf;
        log.capacity = sizeof(log.inlineBuf);
        log.severity = 4;
        log.file = "DecoderFrame.cpp";
        w57b_LogBegin(&log, "DecoderFrame.cpp", 0x13B);
        tact_log_str_1403ddda0(&log, tact_enc_file_name_1421b2e40(file->inner));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        result = 0x1B;
    } else {
        result = tact_enc_file_seek_1421b5bf0(file->inner, offset, origin);
    }
    tact_mutex_unlock_1404e0d40(file->mutex);
    return result;
}
