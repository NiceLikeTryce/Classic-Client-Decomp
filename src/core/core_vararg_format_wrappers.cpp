#include "wow/core.h"

#include <cstdarg>
#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020B8B0
std::int32_t sub_14020B8B0(char* outBuf, std::size_t outCap, const char* fmt, std::va_list args);
// 0x14020CD70
std::int32_t sub_14020CD70(char* outBuf, std::size_t outCap, const char* fmt, std::va_list args);
// 0x14032DFA0
std::int32_t sub_14032DFA0(char* outBuf, std::size_t outCap, const char* fmt, std::va_list args);
// 0x1404DBFA0
std::int32_t sub_1404DBFA0(char* outBuf, std::size_t outCap, const char* fmt, std::va_list args);
// 0x1404DC320
std::int32_t sub_1404DC320(char* outBuf, std::size_t outCap, const char* fmt, std::va_list args);
} // extern "C"

// 0x140200680 (42B)
std::int32_t CoreFormat_VarArgs_140200680(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020B8B0(outBuf, 0x800u, fmt, args);
    va_end(args);
    return written;
}

// 0x1402006B0 (42B)
std::int32_t CoreFormat_VarArgs_1402006B0(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020CD70(outBuf, 0x100u, fmt, args);
    va_end(args);
    return written;
}

// 0x1402006E0 (42B)
std::int32_t CoreFormat_VarArgs_1402006E0(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020CD70(outBuf, 0x104u, fmt, args);
    va_end(args);
    return written;
}

// 0x140200710 (42B)
std::int32_t CoreFormat_VarArgs_140200710(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020CD70(outBuf, 0xC8u, fmt, args);
    va_end(args);
    return written;
}

// 0x1402007A0 (42B)
std::int32_t CoreFormat_VarArgs_1402007A0(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_1404DC320(outBuf, 0x800u, fmt, args);
    va_end(args);
    return written;
}

// 0x140205770 (42B)
std::int32_t CoreFormat_VarArgs_140205770(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020B8B0(outBuf, 0x57u, fmt, args);
    va_end(args);
    return written;
}

// 0x1402057A0 (42B)
std::int32_t CoreFormat_VarArgs_1402057A0(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020CD70(outBuf, 0x57u, fmt, args);
    va_end(args);
    return written;
}

// 0x1402216D0 (42B)
std::int32_t CoreFormat_VarArgs_1402216D0(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020CD70(outBuf, 0x1000u, fmt, args);
    va_end(args);
    return written;
}

// 0x140221700 (42B)
std::int32_t CoreFormat_VarArgs_140221700(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020CD70(outBuf, 0x40u, fmt, args);
    va_end(args);
    return written;
}

// 0x140272D40 (42B)
std::int32_t CoreFormat_VarArgs_140272D40(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_1404DC320(outBuf, 0x104u, fmt, args);
    va_end(args);
    return written;
}

// 0x140272D70 (42B)
std::int32_t CoreFormat_VarArgs_140272D70(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_1404DC320(outBuf, 0x400u, fmt, args);
    va_end(args);
    return written;
}

// 0x1402B5440 (42B)
std::int32_t CoreFormat_VarArgs_1402B5440(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14020CD70(outBuf, 0x25u, fmt, args);
    va_end(args);
    return written;
}

// 0x14032DF50 (42B)
std::int32_t CoreFormat_VarArgs_14032DF50(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14032DFA0(outBuf, 0x3u, fmt, args);
    va_end(args);
    return written;
}

// 0x14032E190 (42B)
std::int32_t CoreFormat_VarArgs_14032E190(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_14032DFA0(outBuf, 0x1u, fmt, args);
    va_end(args);
    return written;
}

// 0x14039BEC0 (42B)
std::int32_t CoreFormat_VarArgs_14039BEC0(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_1404DBFA0(outBuf, 0x1000u, fmt, args);
    va_end(args);
    return written;
}

// 0x1403EF490 (42B)
std::int32_t CoreFormat_VarArgs_1403EF490(char* outBuf, const char* fmt, ...) {
    std::va_list args;
    va_start(args, fmt);
    const std::int32_t written = sub_1404DC320(outBuf, 0x80u, fmt, args);
    va_end(args);
    return written;
}
