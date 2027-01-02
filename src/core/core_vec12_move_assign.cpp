#include "wow/core.h"
#include <cstdint>

struct CoreTriplet12 {
    std::uint64_t lo;
    std::uint32_t hi;
};

struct CoreVec12 {
    CoreTriplet12* data;   // +0x00
    std::uint64_t size;    // +0x08
    std::uint64_t capFlag; // +0x10 (MSB = inline/static flag)
};

extern CoreTriplet12* CoreVec12_Alloc_140B69A30(CoreVec12* self, std::uint64_t cap); // 0x140B69A30
extern CoreTriplet12* CoreVec12_Alloc_140BCA080(CoreVec12* self, std::uint64_t cap); // 0x140BCA080
extern CoreTriplet12* CoreVec12_Alloc_140C0DE90(CoreVec12* self, std::uint64_t cap); // 0x140C0DE90
extern CoreTriplet12* CoreVec12_Alloc_140E73C30(CoreVec12* self, std::uint64_t cap); // 0x140E73C30
extern CoreTriplet12* CoreVec12_Alloc_141B8D640(CoreVec12* self, std::uint64_t cap); // 0x141B8D640

// 0x140B66230 (282B)
void CoreVec12_MoveAssign_140B66230(CoreVec12* dst, CoreVec12* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlag & kInlineBit) == 0ULL) {
        dst->capFlag &= kCapMask;
        dst->data = src->data;
        dst->size = src->size;
        dst->capFlag = src->capFlag & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->capFlag &= kInlineBit;
        return;
    }
    dst->size = 0;
    const std::uint64_t count = src->size;
    const std::uint64_t dstCap = dst->capFlag & kCapMask;
    if (count > dstCap || (dst->capFlag & kInlineBit) == 0ULL) {
        dst->data = CoreVec12_Alloc_140B69A30(dst, count);
        dst->capFlag = count & kCapMask;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = count;
}

// 0x140BC9680 (282B)
void CoreVec12_MoveAssign_140BC9680(CoreVec12* dst, CoreVec12* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlag & kInlineBit) == 0ULL) {
        dst->capFlag &= kCapMask;
        dst->data = src->data;
        dst->size = src->size;
        dst->capFlag = src->capFlag & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->capFlag &= kInlineBit;
        return;
    }
    dst->size = 0;
    const std::uint64_t count = src->size;
    const std::uint64_t dstCap = dst->capFlag & kCapMask;
    if (count > dstCap || (dst->capFlag & kInlineBit) == 0ULL) {
        dst->data = CoreVec12_Alloc_140BCA080(dst, count);
        dst->capFlag = count & kCapMask;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = count;
}

// 0x140C29FA0 (282B)
void CoreVec12_MoveAssign_140C29FA0(CoreVec12* dst, CoreVec12* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlag & kInlineBit) == 0ULL) {
        dst->capFlag &= kCapMask;
        dst->data = src->data;
        dst->size = src->size;
        dst->capFlag = src->capFlag & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->capFlag &= kInlineBit;
        return;
    }
    dst->size = 0;
    const std::uint64_t count = src->size;
    const std::uint64_t dstCap = dst->capFlag & kCapMask;
    if (count > dstCap || (dst->capFlag & kInlineBit) == 0ULL) {
        dst->data = CoreVec12_Alloc_140C0DE90(dst, count);
        dst->capFlag = count & kCapMask;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = count;
}

// 0x140E737B0 (282B)
void CoreVec12_MoveAssign_140E737B0(CoreVec12* dst, CoreVec12* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlag & kInlineBit) == 0ULL) {
        dst->capFlag &= kCapMask;
        dst->data = src->data;
        dst->size = src->size;
        dst->capFlag = src->capFlag & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->capFlag &= kInlineBit;
        return;
    }
    dst->size = 0;
    const std::uint64_t count = src->size;
    const std::uint64_t dstCap = dst->capFlag & kCapMask;
    if (count > dstCap || (dst->capFlag & kInlineBit) == 0ULL) {
        dst->data = CoreVec12_Alloc_140E73C30(dst, count);
        dst->capFlag = count & kCapMask;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = count;
}

// 0x141B8D4B0 (282B)
void CoreVec12_MoveAssign_141B8D4B0(CoreVec12* dst, CoreVec12* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlag & kInlineBit) == 0ULL) {
        dst->capFlag &= kCapMask;
        dst->data = src->data;
        dst->size = src->size;
        dst->capFlag = src->capFlag & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->capFlag &= kInlineBit;
        return;
    }
    dst->size = 0;
    const std::uint64_t count = src->size;
    const std::uint64_t dstCap = dst->capFlag & kCapMask;
    if (count > dstCap || (dst->capFlag & kInlineBit) == 0ULL) {
        dst->data = CoreVec12_Alloc_141B8D640(dst, count);
        dst->capFlag = count & kCapMask;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = count;
}
