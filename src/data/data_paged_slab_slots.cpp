#include "wow/data.h"
#include <cstdint>

struct DataPagedPool_Fam040 {
    std::uint64_t** pages;
    std::uint64_t pageCount;
};

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t Fnv1a32_data(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') { h ^= static_cast<std::uint8_t>(*s++); h *= 0x01000193u; }
    return h;
}

extern const char g_poolTypeTag_142BECA70[]; // 0x142BECA70

// 0x14061B010 (175B)
std::uint64_t* DataPool_Slot_14061B010(DataPagedPool_Fam040* pool, std::uint64_t index) {
    const std::uint64_t pageIdx = (index >> 3u) & (pool->pageCount - 1u);
    if (pool->pages[pageIdx] == nullptr) {
        const std::uint32_t hash = Fnv1a32_data(g_poolTypeTag_142BECA70);
        pool->pages[pageIdx] = static_cast<std::uint64_t*>(sub_14020B0A0(0x40u, 11, g_poolTypeTag_142BECA70, hash, -6, 0));
    }
    return &pool->pages[pageIdx][index & 7u];
}
