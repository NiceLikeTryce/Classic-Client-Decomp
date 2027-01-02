#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

struct Entry128 {
    u8 body[0x78]; // +0x00
    u32 tagValue; // +0x78
    u32 pad7C;
};

struct Vec128 {
    Entry128* items; // +0x00
    i64 count; // +0x08
    i64 capacityAndFlag; // +0x10
};

extern "C" const char g_coreVec128AllocTag[]; // 0x142C209C8
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern "C" void core_entry128_copy_body(void* dst, const void* src); // 0x140AEAA00

static u32 HashTag(const char* text) {
    u32 h = 0x811C9DC5u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text++)) * 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141861BD0 (325B)
extern "C" Vec128* core_vec128_move_or_clone(Vec128* dst, Vec128* src) {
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
    const u32 tagHash = HashTag(g_coreVec128AllocTag);
    Entry128* copy = static_cast<Entry128*>(
        sub_14020B0A0(static_cast<u64>(count) * sizeof(Entry128), 0x0B, g_coreVec128AllocTag, tagHash, -6, 0));
    dst->items = copy;
    dst->capacityAndFlag = count & 0x7FFFFFFFFFFFFFFFLL;

    for (i64 i = 0; i < count; ++i) {
        if (&copy[i] != nullptr) {
            core_entry128_copy_body(copy[i].body, src->items[i].body);
            copy[i].tagValue = src->items[i].tagValue;
        }
    }
    dst->count = count;
    return dst;
}
