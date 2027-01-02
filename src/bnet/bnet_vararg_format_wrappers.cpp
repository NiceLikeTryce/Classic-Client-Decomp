#include "wow/bnet.h"

#include <cstdarg>
#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020CD70
std::int32_t sub_14020CD70(char* outBuf, std::size_t outCap, const char* fmt, std::va_list args);
} // extern "C"

// 0x141C4CC60 (42B)
std::int32_t BnetFormat_VarArgs_141C4CC60(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020CD70(outBuf, 0x17u, fmt, args);
    va_end(args);
    return written;
}
