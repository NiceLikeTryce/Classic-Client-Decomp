#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct TriadElem {
    u32 x;
    u32 y;
    u32 z;
}; // size 0x0c

struct TriadVec {
    TriadElem* data; // +0x00
    u64 count; // +0x08
};

extern "C" {
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void core_triad_sort(TriadElem* begin, TriadElem* end, u64 count, i32 mode); // 0x141935120
extern const char g_triadSortFile[]; // 0x142c39810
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

// 0x1419379E0 (376B)
extern "C" TriadElem* core_triad_vec_nth_sorted(void* /*unused*/, TriadElem* outElem,
                                                const TriadVec* vec, u64 targetIdx) {
    const u64 count = vec->count;
    const u32 hash = fnv1aHash(g_triadSortFile);
    auto* temp = reinterpret_cast<TriadElem*>(
        core_mem_alloc(count * sizeof(TriadElem), 0xb, g_triadSortFile, hash, -6, 0));

    for (u64 i = 0; i < count; ++i) {
        temp[i] = vec->data[i];
    }

    core_triad_sort(temp, temp + count, count, 0);

    if (targetIdx < vec->count) {
        *outElem = temp[targetIdx];
    } else {
        outElem->x = 0;
        outElem->y = 0;
        outElem->z = 0;
    }

    core_mem_free(temp, g_triadSortFile, -6, 0);
    return outElem;
}

} // namespace core
} // namespace wow
