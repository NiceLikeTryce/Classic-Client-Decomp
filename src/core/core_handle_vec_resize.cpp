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

struct HandleVec {
    u64* data; // +0x00
    u64 count; // +0x08
    u64 capAndFlag; // +0x10
};

extern "C" {
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void core_handle_default_ctor(u64* slot); // 0x1402007d0
extern const char g_handleVecFile[]; // 0x142c20648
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

// 0x140A97890 (463B)
extern "C" void core_handle_vec_resize(HandleVec* vec, u64 newCount) {
    constexpr u64 kCapMask = 0x7fffffffffffffffULL;
    constexpr u64 kHalfMask = 0x3fffffffffffffffULL;

    const u64 oldCount = vec->count;
    if (newCount < oldCount) {
        u64* base = vec->data;
        u64* dst = base + newCount;
        u64* end = base + oldCount;
        if (dst != end) {
            const std::size_t tailBytes =
                static_cast<std::size_t>(reinterpret_cast<u8*>(end) - reinterpret_cast<u8*>(dst));
            std::memmove(dst, end, tailBytes);
            vec->count = static_cast<u64>(
                (reinterpret_cast<u8*>(dst) + tailBytes - reinterpret_cast<u8*>(base)) / 8);
        }
        return;
    }

    if (newCount == oldCount) {
        return;
    }

    const u64 oldCapWord = vec->capAndFlag;
    const u64 oldCap = oldCapWord & kCapMask;
    u64* buffer = vec->data;
    if (newCount > oldCap) {
        u64 growCap = oldCap + ((oldCapWord >> 1) & kHalfMask);
        if (growCap < newCount) {
            growCap = newCount;
        }
        vec->capAndFlag = ((oldCapWord ^ growCap) & kCapMask) ^ oldCapWord;

        const u32 hash = fnv1aHash(g_handleVecFile);
        u64* nextBuf = reinterpret_cast<u64*>(
            core_mem_alloc(growCap * sizeof(u64), 0xb, g_handleVecFile, hash, -6, 0));

        u64* oldData = vec->data;
        const u64 copyCount = vec->count;
        for (u64 i = 0; i < copyCount; ++i) {
            nextBuf[i] = oldData[i];
        }

        if (static_cast<i64>(vec->capAndFlag) >= 0) {
            core_mem_free(oldData, g_handleVecFile, -6, 0);
        }
        vec->data = nextBuf;
        vec->capAndFlag &= kCapMask;
        buffer = nextBuf;
    }

    u64* cur = buffer + vec->count;
    u64* end = buffer + newCount;
    for (; cur != end; ++cur) {
        core_handle_default_ctor(cur);
    }
    vec->count = newCount;
}

} // namespace core
} // namespace wow
