// 0x14138CAC0 (213B) - UnitAttachModelExtras
// 0x14138CBA0 (98B) - UnitResetModelDisplay
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_140395100(void* model, const void* data); // 0x140395100
extern void sub_14106A650(void* model, void* owner); // 0x14106A650
extern void sub_14129E190(void* model, void* tex, uint32_t a, uint32_t b); // 0x14129E190
extern void sub_14131AA10(void* sub, void* tex, uint32_t zero); // 0x14131AA10
extern void sub_1413E1730(void* model, uint32_t channel); // 0x1413E1730
extern void sub_1413F2590(void* model, void* tex); // 0x1413F2590
extern void sub_1414165F0(); // 0x1414165F0
extern void sub_141A538D0(void* sub); // 0x141A538D0
extern void* sub_141A56330(void* src, void* src2, uint32_t zero); // 0x141A56330
extern void sub_141A57630(void* tex); // 0x141A57630
}

namespace {

struct ModelVtbl {
    uint8_t pad00[0x08];
    void (*Init)(void* self, void* guid, uint8_t flag);
    uint8_t pad10[0x30];
    void* (*GetSub)(void* self);
};

struct Obj200Vtbl {
    uint8_t pad00[0x1D0];
    void (*Finish)(void* self);
};

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x14138CAC0 (213B) - UnitAttachModelExtras
extern "C" void UnitAttachModelExtras(uint8_t* owner, uint8_t flag, void* texA, void* texB) {
    uint8_t* model = *reinterpret_cast<uint8_t**>(owner + 8);
    sub_14106A650(model, owner);
    sub_140395100(model, owner + 0x1A0);
    (*reinterpret_cast<ModelVtbl**>(model))->Init(model, *reinterpret_cast<void**>(owner + 0x10), flag);
    void* clonedA = sub_141A56330(texA, texA, 0);
    sub_14129E190(model, clonedA, 0, 0);
    sub_14131AA10(*reinterpret_cast<void**>(model + 0x1B8), clonedA, 0);
    sub_141A57630(clonedA);
    if (texB) {
        void* clonedB = sub_141A56330(texB, texB, 0);
        sub_1413F2590(model, clonedB);
        sub_141A57630(clonedB);
    }
}

// 0x14138CBA0 (98B) - UnitResetModelDisplay
extern "C" void UnitResetModelDisplay(uint8_t* owner) {
    uint8_t* model = *reinterpret_cast<uint8_t**>(owner + 8);
    *reinterpret_cast<Guid128*>(model + 8) = *reinterpret_cast<const Guid128*>(owner + 0x50);
    sub_1414165F0();
    void* sub = (*reinterpret_cast<ModelVtbl**>(model))->GetSub(model);
    sub_141A538D0(sub);
    sub_1413E1730(model, 0);
    sub_1413E1730(model, 1);
    sub_1413E1730(model, 2);
    void* obj200 = *reinterpret_cast<void**>(model + 0x200);
    (*reinterpret_cast<Obj200Vtbl**>(obj200))->Finish(obj200);
}
