#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct WowVecHeader {
    void* data;
    std::uint64_t count;
    std::uint64_t capacityAndFlags;
};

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
// 0x14020BCA0
void* w57a_AllocTagged(std::uint64_t sz, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
// 0x1425E7A50
extern const char g_wow_client_gw_file_1425e7a50[];
}

// 0x140883310 (158B) - Db2VecGrowPtrArray
extern "C" void* __fastcall Db2VecGrowPtrArray(WowVecHeader* vec, std::uint64_t minCap) {
    const std::uint64_t rawCap = vec->capacityAndFlags;
    const std::uint64_t curCap = rawCap & 0x7FFFFFFFFFFFFFFFULL;
    std::uint64_t nextCap = curCap + ((rawCap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (nextCap < minCap) {
        nextCap = minCap;
    }
    vec->capacityAndFlags = (rawCap & 0x8000000000000000ULL) | nextCap;
    return w57a_AllocTagged(nextCap * sizeof(void*), 0x24, g_wow_client_gw_file_1425e7a50,
                            fnv1a_tag(g_wow_client_gw_file_1425e7a50 + 1), 0xFB, 0);
}
