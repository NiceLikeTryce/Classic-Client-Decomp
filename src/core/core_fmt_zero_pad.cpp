#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace {

struct CoreOutBuf {
    char* data;
    std::size_t capacity;
    std::size_t length;
};

inline void EmitChar(CoreOutBuf* buf, char ch) {
    if (buf->length < buf->capacity) {
        buf->data[buf->length] = ch;
    }
    ++buf->length;
}

} // namespace

// 0x1404EF040 (202B)
void CoreFmt_AppendZeroPaddedI32_1404EF040(void* bufPtr, std::int32_t value, std::int32_t minWidth) {
    auto* buf = reinterpret_cast<CoreOutBuf*>(bufPtr);
    char tmp[32];
    char* p = &tmp[31];
    *p = '\0';

    do {
        --p;
        const std::int32_t q = value / 10;
        const std::int32_t r = value - q * 10;
        *p = static_cast<char>(r + '0');
        value = q;
    } while (value != 0);

    const std::int32_t digitCount = static_cast<std::int32_t>(&tmp[31] - p);
    for (std::int32_t pad = digitCount; pad < minWidth; ++pad) {
        EmitChar(buf, '0');
    }
    while (*p != '\0') {
        EmitChar(buf, *p++);
    }
}
