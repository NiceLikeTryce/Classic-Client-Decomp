#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct Db2TableVtbl {
    void* pad0[16];
    void (__fastcall* load)(void* self);
};

struct Db2TableCopyObj {
    Db2TableVtbl* vtbl;
    std::uint8_t pad08[0x69];
    std::uint8_t owned;
    std::uint8_t pad72[2];
    std::int32_t loadedCount;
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
// 0x1408822E0
Db2TableCopyObj* db2_table_vec16_copy_ctor_1408822E0(void* mem, const void* src);
// 0x142760430
extern const char g_db2_table_copy_tag_142760430[];
}

// 0x140875210 (133B) - Db2CloneAndLoadTable
extern "C" Db2TableCopyObj* __fastcall Db2CloneAndLoadTable(const void* src) {
    void* mem = w57a_AllocTagged(0x90, 0x24, g_db2_table_copy_tag_142760430,
                                 fnv1a_tag(g_db2_table_copy_tag_142760430 + 1), 0x61, 0);
    Db2TableCopyObj* copy = db2_table_vec16_copy_ctor_1408822E0(mem, src);
    copy->owned = 1;
    if (copy->loadedCount == 0) {
        copy->vtbl->load(copy);
    }
    return copy;
}
