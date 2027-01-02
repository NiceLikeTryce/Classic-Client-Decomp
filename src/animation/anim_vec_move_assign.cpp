#include "wow/animation.h"
#include <cstdint>

struct AnimElem16_Fam022 {
    std::uint64_t low;
    std::uint64_t high;
};

struct AnimSmallVec16_Fam022 {
    AnimElem16_Fam022* data;
    std::uint64_t size;
    std::uint64_t capAndFlag; // high bit = inline/unowned flag
};

extern const char g_typeTagExpansionDisplayInfo_142C21B00[]; // 0x142C21B00
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static std::uint32_t Fnv1a32TypeTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x140E42A00 (308B)
void AnimVec_MoveAssignDisplayInfo_140E42A00(AnimSmallVec16_Fam022* dst, AnimSmallVec16_Fam022* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kFlagBit = 0x8000000000000000ULL;

    if (static_cast<std::int64_t>(src->capAndFlag) >= 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->capAndFlag = src->capAndFlag & kCapMask;
        src->capAndFlag &= kFlagBit;
        src->data = nullptr;
        src->size = 0;
        return;
    }

    dst->size = 0;
    const std::uint64_t count = src->size;
    const AnimElem16_Fam022* begin = src->data;
    const AnimElem16_Fam022* end = begin + count;
    const std::uint64_t dstCap = dst->capAndFlag & kCapMask;

    if (count > dstCap || static_cast<std::int64_t>(dst->capAndFlag) >= 0) {
        const std::uint32_t hash = Fnv1a32TypeTag(g_typeTagExpansionDisplayInfo_142C21B00);
        dst->data = static_cast<AnimElem16_Fam022*>(
            sub_14020B0A0(count * 16u, 11, g_typeTagExpansionDisplayInfo_142C21B00, hash, -6, 0));
        dst->capAndFlag = count & kCapMask;
    }

    AnimElem16_Fam022* out = dst->data;
    while (begin != end) {
        *out++ = *begin++;
    }
    dst->size = count;
}
