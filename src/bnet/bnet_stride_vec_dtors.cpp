#include "wow/bnet.h"
#include <cstdint>

struct BnetStrideVec_Fam135 { std::uint8_t* data; std::uint64_t size; std::int64_t capAndInlineFlag; };

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void BnetStrideElem8_Dtor_14191DCF0(void* elem); // 0x14191DCF0
extern void BnetStrideElem8_Dtor_141E6DAB0(void* elem); // 0x141E6DAB0
extern void BnetStrideElem8_Dtor_1424B05C0(void* elem); // 0x1424B05C0
extern const char g_bnetStrideTag_142C28850[]; // 0x142C28850
extern const char g_bnetStrideTag_142C41118[]; // 0x142C41118
extern const char g_bnetStrideTag_142C4E398[]; // 0x142C4E398

// 0x141BE5630 (110B)
void BnetStrideVec_Clear_141BE5630(BnetStrideVec_Fam135* vec) {
    std::uint8_t* end = vec->data + vec->size * 216u;
    for (std::uint8_t* cur = vec->data; cur != end; cur += 216u) {
        BnetStrideElem8_Dtor_14191DCF0(cur + 8);
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_bnetStrideTag_142C41118, -6, 0);
        vec->data = nullptr;
    }
}

// 0x141F5B910 (110B)
void BnetStrideVec_Clear_141F5B910(BnetStrideVec_Fam135* vec) {
    std::uint8_t* end = vec->data + vec->size * 224u;
    for (std::uint8_t* cur = vec->data; cur != end; cur += 224u) {
        BnetStrideElem8_Dtor_141E6DAB0(cur + 8);
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_bnetStrideTag_142C4E398, -6, 0);
        vec->data = nullptr;
    }
}

// 0x1424BE640 (110B)
void BnetStrideVec_Clear_1424BE640(BnetStrideVec_Fam135* vec) {
    std::uint8_t* end = vec->data + vec->size * 248u;
    for (std::uint8_t* cur = vec->data; cur != end; cur += 248u) {
        BnetStrideElem8_Dtor_1424B05C0(cur + 8);
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_bnetStrideTag_142C28850, -6, 0);
        vec->data = nullptr;
    }
}
