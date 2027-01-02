#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct ActiveIdTable {
    u8 pad00[0x60];
    u16* data; // +0x60
    u64 count; // +0x68
    u64 capAndFlag; // +0x70
};

extern "C" {
ActiveIdTable* core_get_active_id_table(void); // 0x1414bb640
u8 core_id_matches(const u16* slot); // 0x14020a9a0
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern const char g_idTableFile[]; // 0x142c23e90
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

// 0x141047410 (376B)
extern "C" void core_active_id_table_register_unique(void) {
    constexpr u64 kCapMask = 0x7fffffffffffffffULL;
    constexpr u64 kHalfMask = 0x3fffffffffffffffULL;

    ActiveIdTable* table = core_get_active_id_table();
    const u64 count = table->count;
    for (u64 i = 0; i < count; ++i) {
        if (core_id_matches(&table->data[i]) != 0) {
            return;
        }
    }

    const u64 capWord = table->capAndFlag;
    const u64 cap = capWord & kCapMask;
    if (count == cap && (count + 1) > cap) {
        const u64 half = (capWord >> 1) & kHalfMask;
        const u64 growBy = (cap + half >= count + 1) ? half : 1ULL;
        const u64 newCap = cap + growBy;
        table->capAndFlag = ((capWord ^ newCap) & kCapMask) ^ capWord;

        const u32 hash = fnv1aHash(g_idTableFile);
        u16* nextBuf = reinterpret_cast<u16*>(
            core_mem_alloc(newCap * sizeof(u16), 0xb, g_idTableFile, hash, -6, 0));

        u16* oldBuf = table->data;
        for (u64 i = 0; i < table->count; ++i) {
            nextBuf[i] = oldBuf[i];
        }
        if (static_cast<i64>(table->capAndFlag) >= 0) {
            core_mem_free(oldBuf, g_idTableFile, -6, 0);
        }
        table->data = nextBuf;
        table->capAndFlag &= kCapMask;
    }

    ++table->count;
}

} // namespace core
} // namespace wow
