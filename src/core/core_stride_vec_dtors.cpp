#include "wow/core.h"
#include <cstdint>

struct CoreStrideVec_Fam116 { std::uint8_t* data; std::uint64_t size; std::int64_t capAndInlineFlag; };

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void CoreStrideElem_Dtor_1402A0B50(void* elem); // 0x1402A0B50
extern void CoreStrideElem_Dtor_1406DAA40(void* elem); // 0x1406DAA40
extern void CoreStrideElem_Dtor_140E5E2D0(void* elem); // 0x140E5E2D0
extern const char g_coreStrideTag_142BE6888[]; // 0x142BE6888
extern const char g_coreStrideTag_142BE6C10[]; // 0x142BE6C10
extern const char g_coreStrideTag_142C52A68[]; // 0x142C52A68

// 0x1402A0AD0 (120B)
void CoreStrideVec_Clear_1402A0AD0(CoreStrideVec_Fam116* vec) {
    std::uint8_t* end = vec->data + vec->size * 384u;
    for (std::uint8_t* cur = vec->data; cur != end; cur += 384u) {
        CoreStrideElem_Dtor_1402A0B50(cur);
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_coreStrideTag_142BE6C10, -6, 0);
        vec->data = nullptr;
    }
}

// 0x140E73B40 (120B)
void CoreStrideVec_Clear_140E73B40(CoreStrideVec_Fam116* vec) {
    std::uint8_t* end = vec->data + vec->size * 160u;
    for (std::uint8_t* cur = vec->data; cur != end; cur += 160u) {
        CoreStrideElem_Dtor_140E5E2D0(cur);
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_coreStrideTag_142BE6888, -6, 0);
        vec->data = nullptr;
    }
}

// 0x1424FF330 (120B)
void CoreStrideVec_Clear_1424FF330(CoreStrideVec_Fam116* vec) {
    std::uint8_t* end = vec->data + vec->size * 144u;
    for (std::uint8_t* cur = vec->data; cur != end; cur += 144u) {
        CoreStrideElem_Dtor_1406DAA40(cur);
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_coreStrideTag_142C52A68, -6, 0);
        vec->data = nullptr;
    }
}
