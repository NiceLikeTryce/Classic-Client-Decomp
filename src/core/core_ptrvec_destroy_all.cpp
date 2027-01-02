#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t flags0, std::int32_t flags1);
// 0x142BE9458
extern const char g_typeTag_142BE9458[];
// 0x142BE9608
extern const char g_typeTag_142BE9608[];
// 0x142BEAC20
extern const char g_typeTag_142BEAC20[];
// 0x142BEAC48
extern const char g_typeTag_142BEAC48[];
// 0x142BEACB0
extern const char g_typeTag_142BEACB0[];
// 0x142BEACD8
extern const char g_typeTag_142BEACD8[];
// 0x142BEAD18
extern const char g_typeTag_142BEAD18[];
// 0x142BEADE0
extern const char g_typeTag_142BEADE0[];
// 0x142BEAEB0
extern const char g_typeTag_142BEAEB0[];
// 0x142BEAED8
extern const char g_typeTag_142BEAED8[];
// 0x142BEAF18
extern const char g_typeTag_142BEAF18[];
// 0x142BEAF40
extern const char g_typeTag_142BEAF40[];
// 0x142BEAF80
extern const char g_typeTag_142BEAF80[];
// 0x142BEAFE0
extern const char g_typeTag_142BEAFE0[];
// 0x142BEB008
extern const char g_typeTag_142BEB008[];
// 0x142BEB090
extern const char g_typeTag_142BEB090[];
// 0x142C51E18
extern const char g_typeTag_142C51E18[];
// 0x142C51E58
extern const char g_typeTag_142C51E58[];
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

// 0x14040ABE0 (99B)
void CorePtrVec_DestroyAll_14040ABE0(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BE9608, g_typeTag_142BE9458);
}

// 0x140462A90 (99B)
void CorePtrVec_DestroyAll_140462A90(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BEB008, g_typeTag_142BEAED8);
}

// 0x140462C10 (99B)
void CorePtrVec_DestroyAll_140462C10(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BEACD8, g_typeTag_142BEAF40);
}

// 0x140462C80 (99B)
void CorePtrVec_DestroyAll_140462C80(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BEAD18, g_typeTag_142BEAEB0);
}

// 0x140462CF0 (99B)
void CorePtrVec_DestroyAll_140462CF0(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BEAFE0, g_typeTag_142BEAF18);
}

// 0x140462D60 (99B)
void CorePtrVec_DestroyAll_140462D60(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BEAC48, g_typeTag_142BEAC20);
}

// 0x140462DD0 (99B)
void CorePtrVec_DestroyAll_140462DD0(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BEACB0, g_typeTag_142BEAF80);
}

// 0x140466130 (99B)
void CorePtrVec_DestroyAll_140466130(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142BEB090, g_typeTag_142BEADE0);
}

// 0x142448770 (99B)
void CorePtrVec_DestroyAll_142448770(OwnedPtrVector* vec) {
    FreeOwnedPtrVector(vec, g_typeTag_142C51E58, g_typeTag_142C51E18);
}
