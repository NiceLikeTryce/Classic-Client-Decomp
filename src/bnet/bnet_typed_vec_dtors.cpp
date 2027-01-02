#include "wow/bnet.h"
#include <cstdint>

struct BnetVecElem_Fam032 {
    std::uint8_t* data;
    std::uint64_t size;
    std::int64_t capAndInlineFlag;
};

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void BnetElem_Dtor_141BE9180(void* elem); // 0x141BE9180
extern const char g_bnetTag_142C48B68[]; // 0x142C48B68

// 0x141BE9030 (109B)
void BnetVec_ClearAndFree_141BE9030(BnetVecElem_Fam032* vec) {
    std::uint8_t* cur = vec->data;
    std::uint8_t* end = cur + vec->size * 1016u;
    while (cur != end) {
        BnetElem_Dtor_141BE9180(cur);
        cur += 1016u;
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_bnetTag_142C48B68, -6, 0);
        vec->data = nullptr;
    }
}
