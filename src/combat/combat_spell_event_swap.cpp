#include "wow/combat.h"

#include <cstdint>

extern "C" {
void* sub_141088DC0(void* vec, std::uint64_t count);                                      // 0x141088DC0
void* sub_141088D60(void* vec, std::uint64_t count);                                      // 0x141088D60
void* sub_141088D00(void* vec, std::uint64_t count);                                      // 0x141088D00
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags); // 0x14020B190
}

// combat 0x1410940D0, 0x141093E70, 0x141093C10 (607B each): swap two SBO-aware uint16_t EventPair vectors.
namespace {

struct SboVecU16 {
    std::uint16_t* data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};
static_assert(sizeof(SboVecU16) == 24, "SboVecU16 size mismatch");

constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;

using AllocFn = void* (*)(void*, std::uint64_t);

inline void copy_u16(std::uint16_t* dst, const std::uint16_t* src, std::uint64_t count) {
    for (std::uint64_t i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}

inline void swap_sbo_u16_vec(SboVecU16* a, SboVecU16* b, AllocFn alloc_fn, const char* tag) {
    if (static_cast<std::int64_t>(a->cap_flags) >= 0 && static_cast<std::int64_t>(b->cap_flags) >= 0) {
        std::uint16_t* tmp_ptr = a->data;
        a->data = b->data;
        b->data = tmp_ptr;

        const std::uint64_t tmp_size = a->size;
        a->size = b->size;
        b->size = tmp_size;

        const std::uint64_t old_a_cap = a->cap_flags;
        a->cap_flags = ((old_a_cap ^ b->cap_flags) & kCapMask) ^ old_a_cap;
        b->cap_flags = (b->cap_flags & kInlineBit) | (old_a_cap & kCapMask);
        return;
    }

    SboVecU16* big = (b->size > a->size) ? a : b;
    SboVecU16* small = (b->size > a->size) ? b : a;
    if (a->size <= (b->cap_flags & kCapMask) && b->size <= (a->cap_flags & kCapMask)) {
        const std::uint64_t n = big->size;
        std::uint16_t* d_big = big->data;
        std::uint16_t* d_small = small->data;
        for (std::uint64_t i = 0; i < n; ++i) {
            const std::uint16_t t = d_big[i];
            d_big[i] = d_small[i];
            d_small[i] = t;
        }
        for (std::uint64_t i = n; i < small->size; ++i) {
            d_big[i] = d_small[i];
        }
    } else if (static_cast<std::int64_t>(small->cap_flags) < 0) {
        auto* new_buf = reinterpret_cast<std::uint16_t*>(alloc_fn(big, small->size));
        copy_u16(new_buf, small->data, small->size);
        copy_u16(small->data, big->data, big->size);
        if (static_cast<std::int64_t>(big->cap_flags) >= 0) {
            sub_14020B190(big->data, tag, -6, 0);
        }
        big->data = new_buf;
        big->cap_flags = small->size & kCapMask;
    } else {
        auto* new_buf = reinterpret_cast<std::uint16_t*>(alloc_fn(big, big->size));
        copy_u16(new_buf, big->data, big->size);
        big->data = small->data;
        big->cap_flags = small->cap_flags & kCapMask;
        small->data = new_buf;
        small->cap_flags = big->size & kCapMask;
    }

    const std::uint64_t tmp_size = a->size;
    a->size = b->size;
    b->size = tmp_size;
}

} // namespace

// 0x1410940D0 (607B) - combat_swap_shapeshift_forms_events
extern "C" void combat_swap_shapeshift_forms_events_1410940D0(void* a, void* b) {
    swap_sbo_u16_vec(
        reinterpret_cast<SboVecU16*>(a),
        reinterpret_cast<SboVecU16*>(b),
        &sub_141088DC0,
        ".?AUEventPair@?$UniqueEventCallbackContainer@UUpdateShapeshiftFormsEvent@SpellBookEvents@@P6AXW4");
}

// 0x141093E70 (607B) - combat_swap_shapeshift_cd_events
extern "C" void combat_swap_shapeshift_cd_events_141093E70(void* a, void* b) {
    swap_sbo_u16_vec(
        reinterpret_cast<SboVecU16*>(a),
        reinterpret_cast<SboVecU16*>(b),
        &sub_141088D60,
        ".?AUEventPair@?$UniqueEventCallbackContainer@UUpdateShapeshiftCooldownEvent@SpellBookEvents@@P6A");
}

// 0x141093C10 (607B) - combat_swap_bonus_actionbar_events
extern "C" void combat_swap_bonus_actionbar_events_141093C10(void* a, void* b) {
    swap_sbo_u16_vec(
        reinterpret_cast<SboVecU16*>(a),
        reinterpret_cast<SboVecU16*>(b),
        &sub_141088D00,
        ".?AUEventPair@?$UniqueEventCallbackContainer@UUpdateBonusActionbarEvent@ActionBarEvents@@P6AXW4E");
}
