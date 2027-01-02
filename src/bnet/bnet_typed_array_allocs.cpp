#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

extern "C" {
// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t line, const char* typeName, std::uint32_t tag, std::int32_t flags0, std::int32_t flags1);
} // extern "C"

namespace {
inline std::uint32_t Fnv1a32TypeHash(const char* name) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = name; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}
inline void* AllocTypedArray(std::size_t count, std::size_t stride, const char* typeName) {
    return sub_14020B0A0(count * stride, 0x0B, typeName, Fnv1a32TypeHash(typeName), -6, 0);
}
} // namespace

// 0x141B8D5D0 (100B) ; lea rcx, [rdx*8] | 
void* BnetAlloc_Typed_141B8D5D0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 8ull, ".?AUDetailDoodad@CMapObjDetailDoodadLayer@@");
}

// 0x141B8D640 (100B) ; lea rcx, [rdx + rdx*2] | shl rcx, 2
void* BnetAlloc_Typed_141B8D640(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 12ull, ".?AUDetailDoodadLocRange@CMapObjDetailDoodadBatch@@");
}

// 0x141C3E5C0 (100B) ; lea rcx, [rdx + rdx*4] | shl rcx, 4
void* BnetAlloc_Typed_141C3E5C0(void* /*unused*/, std::size_t count) {
    return AllocTypedArray(count, 80ull, ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@VAccessTableEntry@CDomainAccess@WowBrowser@@@blz@@@blz@@");
}
