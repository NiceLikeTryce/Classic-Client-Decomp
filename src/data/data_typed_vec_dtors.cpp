#include "wow/data.h"
#include <cstdint>

struct DataVecElem_Fam032 {
    std::uint8_t* data;
    std::uint64_t size;
    std::int64_t capAndInlineFlag;
};

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void DataElem_Dtor_141FA7B60(void* elem); // 0x141FA7B60
extern const char g_dataTag_142C4E9B0[]; // 0x142C4E9B0

// 0x141FC0BF0 (109B)
void DataVec_ClearAndFree_141FC0BF0(DataVecElem_Fam032* vec) {
    std::uint8_t* cur = vec->data;
    std::uint8_t* end = cur + vec->size * 672u;
    while (cur != end) {
        DataElem_Dtor_141FA7B60(cur);
        cur += 672u;
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_dataTag_142C4E9B0, -6, 0);
        vec->data = nullptr;
    }
}
