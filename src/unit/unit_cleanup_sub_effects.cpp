#include "wow/unit.h"

namespace {

struct SubEffectChild {
    uint8_t pad00[0x08];
    SubEffectChild* next;
    uint8_t pad10[0x160];
    uint32_t flags; // 0x170
};

struct SubEffectUnit {
    uint8_t pad00[0x19D0];
    void* activeEffect;       // 0x19D0
    uint8_t pad19D8[0x170];
    SubEffectChild* children; // 0x1B48
};

static inline bool IsValidChild(SubEffectChild* node) {
    return node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1) == 0;
}

} // namespace

// 0x1413139E0
extern "C" int32_t sub_1413139E0(void* effect);
// 0x14131A4E0
extern "C" void sub_14131A4E0(void* a, uint32_t b, const void* c);
// 0x14131A730
extern "C" void sub_14131A730(void* effect, uint32_t a, uint32_t b);
// 0x141317C30
extern "C" void sub_141317C30(void* effect);
// 0x14139D480
extern "C" bool sub_14139D480(SubEffectUnit* unit, SubEffectChild* child, bool flag);

// 0x14139d590 (243B) - unit_cleanup_sub_effects
extern "C" bool sub_14139D590(SubEffectUnit* unit, bool flag) {
    bool clearedPrimary = true;
    if (unit->activeEffect != nullptr) {
        if (sub_1413139E0(unit->activeEffect) != 0) {
            clearedPrimary = false;
        } else {
            uint8_t zero16[0x10] = {};
            sub_14131A4E0(unit->activeEffect, 0, zero16);
            sub_14131A730(unit->activeEffect, 1, 0);
            sub_141317C30(unit->activeEffect);
            unit->activeEffect = nullptr;
        }
    }

    bool anyChanged = false;
    SubEffectChild* cur = unit->children;
    while (IsValidChild(cur)) {
        SubEffectChild* next = cur->next;
        if ((cur->flags & 0x10000u) != 0 && clearedPrimary) {
            anyChanged = anyChanged || sub_14139D480(unit, cur, flag);
        }
        cur = next;
    }
    return anyChanged;
}
