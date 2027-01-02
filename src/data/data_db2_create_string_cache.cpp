#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct Db2StringCacheObj {
    const void* vtbl;
    std::uint8_t pad08[0x58];
    std::uint64_t entryPtr;
    std::int32_t sentinel;
    std::int32_t count;
    std::uint8_t active;
    std::uint8_t pad71[3];
    std::int32_t flags;
    std::uint64_t extra0;
    std::uint64_t extra1;
    std::uint64_t extra2;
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
// 0x14275F1D0
extern const char g_db2_strings_tag_14275f1d0[];
// 0x14275FB68
extern const void* g_db2_strings_vtbl_14275fb68;
}

// 0x14087B750 (169B) - Db2CreateStringCache
extern "C" Db2StringCacheObj* __fastcall Db2CreateStringCache() {
    Db2StringCacheObj* obj = static_cast<Db2StringCacheObj*>(
        w57a_AllocTagged(sizeof(Db2StringCacheObj), 0x24, g_db2_strings_tag_14275f1d0,
                         fnv1a_tag(g_db2_strings_tag_14275f1d0 + 1), 0x2F4, 0));
    std::memset(obj, 0, sizeof(Db2StringCacheObj));
    obj->vtbl = &g_db2_strings_vtbl_14275fb68;
    obj->sentinel = -1;
    return obj;
}
