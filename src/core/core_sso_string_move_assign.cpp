#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct SsoString {
    char* data; // +0x00
    u64 length; // +0x08
    u64 capAndFlag; // +0x10
    char inlineBuf[0x10]; // +0x18..+0x27
};

extern "C" {
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern const char g_ssoStringFile[]; // 0x142be49a0
}

static inline u32 fnv1aHash(const char* str) {
    u32 h = 0x811c9dc5u;
    while (*str != '\0') {
        h ^= static_cast<u8>(*str++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x1416F6B20 (438B)
extern "C" void core_sso_string_move_assign(SsoString* dst, SsoString* src) {
    constexpr u64 kCapMask = 0x7fffffffffffffffULL;
    constexpr u64 kHalfMask = 0x3fffffffffffffffULL;
    constexpr u64 kInlineCap = 0x800000000000000fULL;
    constexpr u64 kInlineBit = 0x8000000000000000ULL;

    char* srcData = src->data;
    if (static_cast<i64>(src->capAndFlag) >= 0) {
        dst->capAndFlag &= kCapMask;
        dst->data = srcData;
        dst->length = src->length;
        dst->capAndFlag = src->capAndFlag & kCapMask;
        src->length = 0;
        src->data = src->inlineBuf;
        src->capAndFlag = kInlineCap;
        src->inlineBuf[0] = '\0';
        return;
    }

    const u64 srcLen = src->length;
    dst->length = 0;
    dst->data = dst->inlineBuf;
    dst->capAndFlag = kInlineCap;
    dst->inlineBuf[0] = '\0';

    const u64 curCap = kInlineCap & kCapMask;
    char* outBuf = dst->inlineBuf;
    if (srcLen > curCap) {
        u64 growCap = curCap + ((kInlineCap >> 1) & kHalfMask);
        if (growCap < srcLen) {
            growCap = srcLen;
        }
        dst->capAndFlag = growCap | kInlineBit;

        const u32 hash = fnv1aHash(g_ssoStringFile);
        char* nextBuf = reinterpret_cast<char*>(
            core_mem_alloc(growCap + 1, 0xb, g_ssoStringFile, hash, -6, 0));

        const u64 oldBytes = dst->length + 1;
        if (oldBytes != 0) {
            std::memmove(nextBuf, dst->data, static_cast<std::size_t>(oldBytes));
        }
        if (static_cast<i64>(dst->capAndFlag) >= 0) {
            core_mem_free(dst->data, g_ssoStringFile, -6, 0);
        }
        dst->data = nextBuf;
        dst->capAndFlag &= kCapMask;
        outBuf = nextBuf;
    }

    if (srcLen != 0) {
        std::memmove(outBuf, srcData, static_cast<std::size_t>(srcLen));
        outBuf = dst->data;
    }
    outBuf[srcLen] = '\0';
    dst->length = srcLen;
}

} // namespace core
} // namespace wow
