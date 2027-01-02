#include "wow/unit.h"

namespace {

struct CancelSpellTarget {
    uint8_t pad00[0x40];
    void* spellRef;
    uint8_t pad48[0x10];
    uint64_t guidLo;
    uint64_t guidHi;
};

struct CancelSpellCaster {
    uint8_t pad00[0x08];
    void* stateObj;
    uint8_t pad10[0xE830];
    uint64_t targetGuidLo;
    uint64_t targetGuidHi;
};

} // namespace

// 0x1412FF600
extern "C" int32_t sub_1412FF600(void* caster);
// 0x1413006F0
extern "C" void sub_1413006F0(void* caster);
// 0x1410CAFD0
extern "C" void* sub_1410CAFD0();
// 0x1410DC9C0
extern "C" int32_t sub_1410DC9C0(void* caster);
// 0x1413EA6B0
extern "C" bool sub_1413EA6B0(void* stateObj, void* spellRef);
// 0x1413E3C20
extern "C" void sub_1413E3C20(void* stateObj, const void* emptyGuid);
// 0x14137B120
extern "C" void sub_14137B120(void* target);

// 0x1412e36c0 (194B) - unit_try_cancel_spell_target
extern "C" int32_t sub_1412E36C0(void* rawCaster, void* rawTarget) {
    auto* caster = static_cast<CancelSpellCaster*>(rawCaster);
    auto* target = static_cast<CancelSpellTarget*>(rawTarget);
    if (sub_1412FF600(caster) != 0 &&
        target->guidLo == caster->targetGuidLo &&
        target->guidHi == caster->targetGuidHi) {
        sub_1413006F0(caster);
    }

    auto* active = static_cast<CancelSpellTarget*>(sub_1410CAFD0());
    if (active == nullptr ||
        active->guidLo != target->guidLo ||
        active->guidHi != target->guidHi) {
        return 0;
    }
    if (sub_1410DC9C0(caster) != 0) {
        return 0;
    }
    void* stateObj = caster->stateObj;
    if (!sub_1413EA6B0(stateObj, target->spellRef)) {
        return 0;
    }
    uint64_t zeroGuid[2]{0, 0};
    sub_1413E3C20(stateObj, zeroGuid);
    sub_14137B120(target);
    return 1;
}
