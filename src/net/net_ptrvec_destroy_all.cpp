#include "wow/net.h"

#include <cstdint>

extern "C" {
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t flags0, std::int32_t flags1);
// 0x142C535C0
extern const char g_typeTag_142C535C0[];
// 0x142C53610
extern const char g_typeTag_142C53610[];
// 0x142C536C0
extern const char g_typeTag_142C536C0[];
// 0x142C53760
extern const char g_typeTag_142C53760[];
} // extern "C"

namespace {
struct OwnedPtrVector {
    void** items;
    std::uint64_t count;
};
inline void FreeOwnedPtrVector(OwnedPtrVector* vec, const char* elemTag, const char* bufTag) {
    for (std::uint64_t i = 0; i < vec->count; ++i) {
        sub_14020B190(vec->items[i], elemTag, -6, 0);
    }
    sub_14020B190(vec->items, bufTag, -6, 0);
}
} // namespace

// 0x142526220 (99B)
void NetPtrVec_DestroyAll_142526220(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142C53610, g_typeTag_142C535C0);
}

// 0x142543EE0 (99B)
void NetPtrVec_DestroyAll_142543EE0(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142C53760, g_typeTag_142C536C0);
}
