#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {

// 0x14020B0A0
extern "C" void* blz_mem_alloc_tag(
    std::size_t bytes,
    std::uint32_t tag,
    const char* typeName,
    std::uint32_t typeHash,
    std::int32_t line,
    std::uint32_t flags) noexcept;

// 0x14020BCA0
extern "C" void* blz_mem_alloc_6(
    std::size_t bytes,
    std::uint32_t tag,
    const char* typeName,
    std::uint32_t typeHash,
    std::int32_t line,
    std::uint32_t flags) noexcept;

namespace {

static __forceinline std::uint32_t blz_fnv1a_type(const char* name) noexcept {
    std::uint32_t hash = 0x811c9dc5u;
    for (const char* p = name;;) {
        const std::uint32_t ch = static_cast<std::uint8_t>(*p++);
        if (!ch) {
            return hash;
        }
        hash = (ch ^ hash) * 0x01000193u;
    }
}

extern "C" const char kBlzAllocTypeName[];

template <std::size_t Stride, std::uint32_t Tag, std::int32_t Line>
struct BlzAllocatorSlot {
    static void* allocate(void* /*self*/, std::size_t count) noexcept {
        return blz_mem_alloc_tag(count * Stride, Tag, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), Line, 0u);
    }
};

template <std::size_t Stride, std::uint32_t Tag, std::int32_t Line>
struct BlzAllocatorSlot6 {
    static void* allocate(void* /*self*/, std::size_t count) noexcept {
        return blz_mem_alloc_6(count * Stride, Tag, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), Line, 0u);
    }
};

template <std::size_t Stride, std::uint32_t Tag, std::int32_t Line>
struct BlzAllocatorOverflowSlot {
    static void* allocate(void* /*self*/, std::size_t count) noexcept {
        const std::size_t maxCount = static_cast<std::size_t>(-1) / Stride;
        if (count > maxCount) {
            return nullptr;
        }
        return blz_mem_alloc_tag(count * Stride, Tag, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), Line, 0u);
    }
};

} // namespace

#define INST_STRIDE_TAG_LINE(S, T, L, LNAME) \
    void* BlzAlloc_##S##_T##T##_##LNAME(void* self, std::size_t n) noexcept { return BlzAllocatorSlot<S, T, L>::allocate(self, n); }

#define INST_STRIDE6_TAG_LINE(S, T, L, LNAME) \
    void* BlzAlloc6_##S##_T##T##_##LNAME(void* self, std::size_t n) noexcept { return BlzAllocatorSlot6<S, T, L>::allocate(self, n); }

#define INST_STRIDE_SET(S) \
    INST_STRIDE_TAG_LINE(S, 11, -6, Lm6) \
    INST_STRIDE_TAG_LINE(S, 11, -4, Lm4) \
    INST_STRIDE_TAG_LINE(S, 11, -2, Lm2) \
    INST_STRIDE_TAG_LINE(S, 11, 0, L0)   \
    INST_STRIDE_TAG_LINE(S, 1, -6, Lm6)  \
    INST_STRIDE_TAG_LINE(S, 1, 0, L0)    \
    INST_STRIDE_TAG_LINE(S, 0, 0, L0)    \
    INST_STRIDE6_TAG_LINE(S, 11, -6, Lm6)\
    INST_STRIDE6_TAG_LINE(S, 1, 0, L0)

INST_STRIDE_SET(1)
INST_STRIDE_SET(2)
INST_STRIDE_SET(4)
INST_STRIDE_SET(8)
INST_STRIDE_SET(12)
INST_STRIDE_SET(16)
INST_STRIDE_SET(20)
INST_STRIDE_SET(24)
INST_STRIDE_SET(28)
INST_STRIDE_SET(32)
INST_STRIDE_SET(36)
INST_STRIDE_SET(40)
INST_STRIDE_SET(44)
INST_STRIDE_SET(48)
INST_STRIDE_SET(56)
INST_STRIDE_SET(64)
INST_STRIDE_SET(72)
INST_STRIDE_SET(80)
INST_STRIDE_SET(88)
INST_STRIDE_SET(96)
INST_STRIDE_SET(104)
INST_STRIDE_SET(112)
INST_STRIDE_SET(120)
INST_STRIDE_SET(128)
INST_STRIDE_SET(136)
INST_STRIDE_SET(144)
INST_STRIDE_SET(152)
INST_STRIDE_SET(160)
INST_STRIDE_SET(176)
INST_STRIDE_SET(192)
INST_STRIDE_SET(200)
INST_STRIDE_SET(208)
INST_STRIDE_SET(224)
INST_STRIDE_SET(240)
INST_STRIDE_SET(256)
INST_STRIDE_SET(288)
INST_STRIDE_SET(320)
INST_STRIDE_SET(384)
INST_STRIDE_SET(512)

// Common small strides with exact Tag=2/3/4/8/9/10/12
#define INST_TAG_SWEEP(S) \
    INST_STRIDE_TAG_LINE(S, 2, 0, L0)    \
    INST_STRIDE_TAG_LINE(S, 3, 0, L0)    \
    INST_STRIDE_TAG_LINE(S, 4, 0, L0)    \
    INST_STRIDE_TAG_LINE(S, 8, 0, L0)    \
    INST_STRIDE_TAG_LINE(S, 9, 0, L0)    \
    INST_STRIDE_TAG_LINE(S, 10, 0, L0)   \
    INST_STRIDE_TAG_LINE(S, 12, 0, L0)   \
    INST_STRIDE_TAG_LINE(S, 11, -3, Lm3) \
    INST_STRIDE_TAG_LINE(S, 11, -5, Lm5)

INST_TAG_SWEEP(1)
INST_TAG_SWEEP(4)
INST_TAG_SWEEP(8)
INST_TAG_SWEEP(16)
INST_TAG_SWEEP(24)
INST_TAG_SWEEP(32)
INST_TAG_SWEEP(40)
INST_TAG_SWEEP(48)
INST_TAG_SWEEP(64)
INST_TAG_SWEEP(80)
INST_TAG_SWEEP(96)
INST_TAG_SWEEP(128)
INST_TAG_SWEEP(144)

// Fixed-size single-item wrappers
void* BlzAllocSingle_8(void*) noexcept { return blz_mem_alloc_tag(8u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_16(void*) noexcept { return blz_mem_alloc_tag(16u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_24(void*) noexcept { return blz_mem_alloc_tag(24u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_32(void*) noexcept { return blz_mem_alloc_tag(32u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_40(void*) noexcept { return blz_mem_alloc_tag(40u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_48(void*) noexcept { return blz_mem_alloc_tag(48u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_56(void*) noexcept { return blz_mem_alloc_tag(56u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_64(void*) noexcept { return blz_mem_alloc_tag(64u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_72(void*) noexcept { return blz_mem_alloc_tag(72u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_80(void*) noexcept { return blz_mem_alloc_tag(80u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_96(void*) noexcept { return blz_mem_alloc_tag(96u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_112(void*) noexcept { return blz_mem_alloc_tag(112u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }
void* BlzAllocSingle_128(void*) noexcept { return blz_mem_alloc_tag(128u, 11u, kBlzAllocTypeName, blz_fnv1a_type(kBlzAllocTypeName), -6, 0u); }

// 0x14020B190
extern "C" void blz_mem_free_tag(void* ptr, const char* typeName, std::int32_t line, std::uint32_t flags) noexcept;

void BlzDeallocTagM6(void* ptr) noexcept {
    blz_mem_free_tag(ptr, kBlzAllocTypeName, -6, 0u);
}

void BlzDeallocTag0(void* ptr) noexcept {
    blz_mem_free_tag(ptr, kBlzAllocTypeName, 0, 0u);
}

} // namespace wow
