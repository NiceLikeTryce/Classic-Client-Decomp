#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x14275EBE0
extern const char g_db2_alloc_plus_one_tag_14275ebe0[];
}

// 0x14085A930 (85B) - Db2AllocCStringBuffer
extern "C" void* __fastcall Db2AllocCStringBuffer(std::size_t len) {
    return blz_alloc_tagged_14020a0e0(len + 1, 0x24, g_db2_alloc_plus_one_tag_14275ebe0,
                                      fnv1a_tag(g_db2_alloc_plus_one_tag_14275ebe0 + 1), 0x98);
}
