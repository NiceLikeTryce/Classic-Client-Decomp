#include "wow/core.h"
#include <cstdint>

struct CoreRefItem_Fam108 { void (**vtbl)(CoreRefItem_Fam108*); };
struct CoreRefPtrVec_Fam108 { CoreRefItem_Fam108** data; std::uint64_t size; std::int64_t capAndInlineFlag; };

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern const char g_refPtrVecTag_142BEA8D0[]; // 0x142BEA8D0
extern const char g_refPtrVecTag_142BEA960[]; // 0x142BEA960
extern const char g_refPtrVecTag_142BE9308[]; // 0x142BE9308

// 0x140426DD0 (126B)
void CoreRefPtrVec_ReleaseAndFree_140426DD0(CoreRefPtrVec_Fam108* vec) {
    for (std::uint64_t i = 0; i < vec->size; ++i) {
        CoreRefItem_Fam108* item = vec->data[i];
        if (item != nullptr) {
            vec->data[i] = nullptr;
            item->vtbl[2](item);
        }
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_refPtrVecTag_142BEA8D0, -6, 0);
        vec->data = nullptr;
    }
}

// 0x140443F40 (126B)
void CoreRefPtrVec_ReleaseAndFree_140443F40(CoreRefPtrVec_Fam108* vec) {
    for (std::uint64_t i = 0; i < vec->size; ++i) {
        CoreRefItem_Fam108* item = vec->data[i];
        if (item != nullptr) {
            vec->data[i] = nullptr;
            item->vtbl[2](item);
        }
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_refPtrVecTag_142BEA960, -6, 0);
        vec->data = nullptr;
    }
}

// 0x140443FC0 (126B)
void CoreRefPtrVec_ReleaseAndFree_140443FC0(CoreRefPtrVec_Fam108* vec) {
    for (std::uint64_t i = 0; i < vec->size; ++i) {
        CoreRefItem_Fam108* item = vec->data[i];
        if (item != nullptr) {
            vec->data[i] = nullptr;
            item->vtbl[2](item);
        }
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_refPtrVecTag_142BE9308, -6, 0);
        vec->data = nullptr;
    }
}
