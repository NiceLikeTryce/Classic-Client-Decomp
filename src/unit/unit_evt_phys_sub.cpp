// 0x141292330 (83B) - UnitEventForwardToMap
// 0x141292390 (275B) - UnitInitPhysicsSubByKind
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern int8_t sub_1404759D0(); // 0x1404759D0
extern void sub_1406EF440(void*, void*, const void*); // 0x1406EF440
extern void sub_141289540(void* sub, uint8_t one); // 0x141289540
extern void sub_1413DC1F0(void* sub, uint8_t flag); // 0x1413DC1F0
extern int8_t sub_1413EA990(); // 0x1413EA990
extern void sub_141428FE0(void* sub, uint8_t flag); // 0x141428FE0
extern void* sub_142363620(void*, uint32_t, const char*, int32_t, uint32_t); // 0x142363620
extern uint8_t g_unitEvtMap_142BA8168[]; // 0x142BA8168
extern uint8_t g_poolKindA_142F909A8[]; // 0x142F909A8
extern uint8_t g_poolKindB_142F90980[]; // 0x142F90980
extern uint8_t g_poolKindC_142F90958[]; // 0x142F90958
extern char g_tagKindA_142C28CE0[]; // 0x142C28CE0
extern char g_tagKindB_142C28D08[]; // 0x142C28D08
extern char g_tagKindC_142C28D30[]; // 0x142C28D30
}

namespace {

struct UnitEvtVtbl {
    uint8_t pad00[8];
    void (*Dispatch)(void* self, void* arg);
};

} // namespace

// 0x141292330 (83B) - UnitEventForwardToMap
extern "C" void UnitEventForwardToMap(const uint8_t* self, void* arg) {
    if ((self[0x28] & 0x80u) == 0) {
        return;
    }
    void* node = nullptr;
    sub_1406EF440(g_unitEvtMap_142BA8168, &node, self + 8);
    if (!node) {
        return;
    }
    uintptr_t slot = *reinterpret_cast<const uintptr_t*>(static_cast<const uint8_t*>(node) + 0x18);
    if ((slot & 1u) == 0) {
        return;
    }
    void* target = reinterpret_cast<void*>(slot & ~static_cast<uintptr_t>(1));
    auto* vtbl = *reinterpret_cast<UnitEvtVtbl**>(target);
    vtbl->Dispatch(target, arg);
}

// 0x141292390 (275B) - UnitInitPhysicsSubByKind
extern "C" void UnitInitPhysicsSubByKind(uint8_t* self, int8_t kind) {
    uint8_t* sub = nullptr;
    if (kind == 1) {
        sub = static_cast<uint8_t*>(sub_142363620(g_poolKindC_142F90958, 0, g_tagKindC_142C28D30, -2, 1));
        sub_141289540(sub, 1);
    } else if (kind == 3) {
        sub = static_cast<uint8_t*>(sub_142363620(g_poolKindB_142F90980, 0, g_tagKindB_142C28D08, -2, 1));
        sub_141428FE0(sub, sub_1404759D0());
    } else if (kind == 7) {
        sub = static_cast<uint8_t*>(sub_142363620(g_poolKindA_142F909A8, 0, g_tagKindA_142C28CE0, -2, 1));
        sub_1413DC1F0(sub, static_cast<uint8_t>(sub_1413EA990()));
    } else {
        uint8_t* existing = *reinterpret_cast<uint8_t* const*>(self + 8);
        *reinterpret_cast<uint8_t**>(existing + 0x30) = self;
        return;
    }
    *reinterpret_cast<uint8_t**>(self + 8) = sub;
    *reinterpret_cast<uint8_t**>(sub + 0x30) = self;
}
