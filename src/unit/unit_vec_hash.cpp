#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* sub_14139AF10(void*); // 0x14139AF10
extern void sub_14139AF80(void*, void*, uint64_t); // 0x14139AF80
extern uint8_t g_data_142BAB130[]; // 0x142BAB130
extern uint8_t g_data_142BAB138[]; // 0x142BAB138
extern uint8_t g_data_142BAB148[]; // 0x142BAB148
extern uint8_t g_data_142BE7998[]; // 0x142BE7998
extern uint8_t g_data_142F9DDE8[]; // 0x142F9DDE8
extern uint8_t g_data_142F9DDF0[]; // 0x142F9DDF0
extern uint8_t g_data_142F9DDF8[]; // 0x142F9DDF8
}

namespace wow {

struct Elem16_w370 {
    uint64_t a;
    uint64_t b;
};

struct Slot40_w370 {
    uint64_t tag;
    uint64_t val;
    uint64_t pad10[3];
};
static_assert(sizeof(Slot40_w370) == 0x28, "Slot40_w370");

struct SlotIter_w370 {
    uint8_t*     owner;
    Slot40_w370* cur;
    Slot40_w370* end;
};

// 0x14139AD30 (278B) - Unit_GlobalVec_ShrinkToFit
void Unit_GlobalVec_ShrinkToFit_w370() {
    using AllocFn    = Elem16_w370*(__fastcall*)(void*);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    auto* dataSlot = reinterpret_cast<Elem16_w370**>(g_data_142F9DDE8);
    auto* sizeSlot = reinterpret_cast<uint64_t*>(g_data_142F9DDF0);
    auto* capSlot  = reinterpret_cast<uint64_t*>(g_data_142F9DDF8);

    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kInlineBit = 0x8000000000000000ULL;

    uint64_t cap = *capSlot;
    uint64_t sz = *sizeSlot;
    if (sz >= (cap & kCapMask) || (cap & kInlineBit) != 0) {
        return;
    }
    const char* file = reinterpret_cast<const char*>(g_data_142BE7998);
    if (sz == 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(*dataSlot, file, -6, 0);
        *capSlot &= kInlineBit;
        *dataSlot = nullptr;
        return;
    }
    Elem16_w370* newBuf = reinterpret_cast<AllocFn>(&sub_14139AF10)(dataSlot);
    Elem16_w370* src = *dataSlot;
    Elem16_w370* end = src + *sizeSlot;
    Elem16_w370* dst = newBuf;
    while (src != end) {
        *dst++ = *src++;
    }
    if ((*capSlot & kInlineBit) == 0) {
        reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(*dataSlot, file, -6, 0);
    }
    *dataSlot = newBuf;
    *capSlot = *sizeSlot & kCapMask;
}

// 0x14139AE50 (142B) - Unit_HashSlot_Erase
void Unit_HashSlot_Erase_w370(const uint8_t* wrap) {
    using FindFn = void(__fastcall*)(void*, SlotIter_w370*, uint64_t);

    void* map = reinterpret_cast<void*>(g_data_142BAB130);
    SlotIter_w370 it{};
    uint64_t key = *reinterpret_cast<const uint64_t*>(wrap + 0x10);
    reinterpret_cast<FindFn>(&sub_14139AF80)(map, &it, key);

    uint64_t cap = *reinterpret_cast<const uint64_t*>(g_data_142BAB130);
    Slot40_w370* base = *reinterpret_cast<Slot40_w370* const*>(g_data_142BAB138);
    Slot40_w370* end = base + cap;
    if (it.cur == end) {
        return;
    }
    constexpr uint64_t kTomb = 0x0400000000000000ULL;
    it.cur->tag = 1;
    it.cur->val = kTomb;
    ++(*reinterpret_cast<uint64_t*>(g_data_142BAB148));

    Slot40_w370* p = it.cur + 1;
    while (p < it.end) {
        if (p->tag == 0 && p->val == 0) {
            if (*reinterpret_cast<const uint64_t*>(it.owner + 0x18) != 0) {
                return;
            }
        }
        if (p->tag != 1 || p->val != kTomb) {
            return;
        }
        ++p;
    }
}

} // namespace wow
