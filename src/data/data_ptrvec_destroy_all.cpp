#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t flags0, std::int32_t flags1);
// 0x142BECA20
extern const char g_typeTag_142BECA20[];
// 0x142BECA70
extern const char g_typeTag_142BECA70[];
// 0x142C4D730
extern const char g_typeTag_142C4D730[];
// 0x142C4E548
extern const char g_typeTag_142C4E548[];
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

// 0x14061AFA0 (99B)
void DataPtrVec_DestroyAll_14061AFA0(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BECA70, g_typeTag_142BECA20);
}

// 0x141F61EA0 (99B)
void DataPtrVec_DestroyAll_141F61EA0(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142C4D730, g_typeTag_142C4E548);
}
