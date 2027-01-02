#include "wow/core.h"
#include <cstdint>

struct CoreVecElem_Fam032 {
    std::uint8_t* data;
    std::uint64_t size;
    std::int64_t capAndInlineFlag;
};

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void CoreElem_Dtor_1404275C0(void* elem); // 0x1404275C0
extern const char g_coreTag_142BEA9A8[]; // 0x142BEA9A8

// 0x140426D60 (109B)
void CoreVec_ClearAndFree_140426D60(CoreVecElem_Fam032* vec) {
    std::uint8_t* cur = vec->data;
    std::uint8_t* end = cur + vec->size * 488u;
    while (cur != end) {
        CoreElem_Dtor_1404275C0(cur);
        cur += 488u;
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_coreTag_142BEA9A8, -6, 0);
        vec->data = nullptr;
    }
}
