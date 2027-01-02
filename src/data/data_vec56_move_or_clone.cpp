#include "wow/data.h"
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct Entry56 {
    u8 bytes[0x38];
};

struct SmallOrHeapVec56 {
    Entry56* items; // +0x00
    i64 count; // +0x08
    i64 capacityAndFlag; // +0x10
};

extern "C" const char g_dataVec56AllocTag[]; // 0x142C366A0
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static u32 HashTag(const char* text) {
    u32 h = 0x811C9DC5u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text++)) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141862CC0 (346B)
extern "C" SmallOrHeapVec56* data_vec56_move_or_clone(SmallOrHeapVec56* dst,
                                                      SmallOrHeapVec56* src) {
    dst->items = nullptr;
    dst->count = 0;
    dst->capacityAndFlag = 0;

    if (src->capacityAndFlag >= 0) {
        dst->items = src->items;
        dst->count = src->count;
        dst->capacityAndFlag = src->capacityAndFlag & 0x7FFFFFFFFFFFFFFFLL;
        src->capacityAndFlag &= static_cast<i64>(0x8000000000000000ULL);
        src->items = nullptr;
        src->count = 0;
        return dst;
    }

    const i64 count = src->count;
    const u32 tagHash = HashTag(g_dataVec56AllocTag);
    Entry56* copy = static_cast<Entry56*>(
        sub_14020B0A0(static_cast<u64>(count) * sizeof(Entry56), 0x0B, g_dataVec56AllocTag, tagHash, -6, 0));
    dst->items = copy;
    dst->capacityAndFlag = count & 0x7FFFFFFFFFFFFFFFLL;
    if (count > 0) {
        std::memcpy(copy, src->items, static_cast<std::size_t>(count) * sizeof(Entry56));
    }
    dst->count = count;
    return dst;
}
