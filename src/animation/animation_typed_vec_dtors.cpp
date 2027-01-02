#include "wow/animation.h"
#include <cstdint>

struct AnimationVecElem_Fam032 {
    std::uint8_t* data;
    std::uint64_t size;
    std::int64_t capAndInlineFlag;
};

extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void AnimationElem_Dtor_140E5E130(void* elem); // 0x140E5E130
extern const char g_animationTag_142BE6830[]; // 0x142BE6830
extern void AnimationElem_Dtor_140E5E3F0(void* elem); // 0x140E5E3F0
extern const char g_animationTag_142BE6800[]; // 0x142BE6800

// 0x140E73A70 (109B)
void AnimationVec_ClearAndFree_140E73A70(AnimationVecElem_Fam032* vec) {
    std::uint8_t* cur = vec->data;
    std::uint8_t* end = cur + vec->size * 216u;
    while (cur != end) {
        AnimationElem_Dtor_140E5E130(cur);
        cur += 216u;
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_animationTag_142BE6830, -6, 0);
        vec->data = nullptr;
    }
}

// 0x140E73BC0 (109B)
void AnimationVec_ClearAndFree_140E73BC0(AnimationVecElem_Fam032* vec) {
    std::uint8_t* cur = vec->data;
    std::uint8_t* end = cur + vec->size * 208u;
    while (cur != end) {
        AnimationElem_Dtor_140E5E3F0(cur);
        cur += 208u;
    }
    if (vec->capAndInlineFlag >= 0) {
        sub_14020B190(vec->data, g_animationTag_142BE6800, -6, 0);
        vec->data = nullptr;
    }
}
