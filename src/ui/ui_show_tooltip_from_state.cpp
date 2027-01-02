// 0x141A2A130 (457B) - UI_ShowTooltipFromState  [real=0x141A2AD30]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_141A224E0(void* tip, void* req); // 0x141A224E0
extern void sub_141A0F240(void* tip); // 0x141A0F240
extern void sub_1419FC510(void*, uint32_t, uint64_t*, uint64_t*); // 0x1419FC510
extern void sub_141A1E050(void* tip, void* slot); // 0x141A1E050
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
}

namespace {

struct SboVtbl {
    void (*destroy)(void* self, uint32_t freeFlag);
};

struct SboSlot {
    uint64_t raw;
    uint8_t  pad08[0x20];
    uint32_t spellId;
    uint32_t pad2C;
    uint64_t metaA;
    uint64_t metaB;
    uint32_t pad40;
    uint8_t  flag44;
    uint8_t  pad45[3];
    uint32_t pad48;
    uint64_t guidA;
    uint64_t guidB;
    uint8_t  pad60[0x10];
    int32_t  linkTag;
    uint32_t extraA;
    uint8_t  pad78[0x18];
    uint32_t extraB;
    uint32_t extraC;
    uint8_t  pad98[0x14];
    uint8_t  bitFlag0;
    uint8_t  bitFlag1;
    uint8_t  bitFlag2;
    uint8_t  bitFlag3;
    uint8_t  bitFlag4;
    uint8_t  bitFlag5;
    uint8_t  bitFlag6;
    uint8_t  bitFlag7;
    uint8_t  bitFlag8;
    uint8_t  bitFlag9;
};

struct TooltipState {
    uint8_t  pad00[0x510];
    uint64_t contextGuid[2];
    uint8_t  pad520[0x44];
    int32_t  spellId;
    uint32_t spellExtra;
    uint32_t pad56C;
    uint32_t itemId;
    uint8_t  pad574[0x64];
    uint64_t slotGuid[2];
    uint8_t  pad5E8[0x1C];
    uint32_t linkVal;
    uint8_t  listNode[0x294];
    uint8_t  flagsA;
    uint8_t  flagsB;
};

static void ReleaseSbo(SboSlot& slot) {
    if ((slot.raw & 1ULL) != 0) {
        auto* p = reinterpret_cast<void*>(slot.raw & ~1ULL);
        if (!p) {
            return;
        }
        auto* vtbl = *reinterpret_cast<SboVtbl* const*>(p);
        vtbl->destroy(p, 0);
        if ((slot.raw & 1ULL) != 0) {
            w98d_free_14020b190(reinterpret_cast<void*>(slot.raw & ~1ULL), nullptr, -6);
        }
    } else {
        auto* vtbl = *reinterpret_cast<SboVtbl* const*>(&slot);
        vtbl->destroy(&slot, 0);
    }
}

} // namespace

// 0x141A2A130 (457B) - UI_ShowTooltipFromState
extern "C" void UI_ShowTooltipFromState(uint8_t* tipPtr) {
    auto* tip = reinterpret_cast<TooltipState*>(tipPtr);
    if (tip->itemId != 0) {
        SboSlot slot{};
        slot.raw = 1ULL;
        slot.spellId = tip->itemId;
        slot.linkTag = -1;
        sub_141A224E0(tip, &slot);
        sub_141A0F240(tip);
        ReleaseSbo(slot);
        return;
    }
    if (tip->spellId == 0) {
        return;
    }

    uint64_t zeroGuid[2]{ 0, 0 };
    uint64_t ctxGuid[2]{ tip->contextGuid[0], tip->contextGuid[1] };
    SboSlot slot{};
    sub_1419FC510(&slot, tip->spellId, zeroGuid, ctxGuid);
    uint8_t fa = tip->flagsA;
    slot.bitFlag0 = (fa >> 1) & 1u;
    slot.extraB = tip->linkVal;
    slot.bitFlag2 = (fa >> 3) & 1u;
    slot.bitFlag4 = (fa >> 6) & 1u;
    if ((fa & 0x40u) != 0) {
        slot.linkTag = static_cast<int32_t>(reinterpret_cast<intptr_t>(tip->listNode));
    }
    slot.bitFlag6 = (fa >> 2) & 1u;
    slot.bitFlag7 = (fa >> 7) & 1u;
    uint8_t fb = tip->flagsB;
    slot.bitFlag8 = fb & 1u;
    slot.bitFlag9 = (fb >> 1) & 1u;
    slot.extraC = tip->spellExtra;
    slot.bitFlag3 = (fb >> 6) & 1u;
    slot.bitFlag1 = (fb >> 2) & 1u;
    slot.guidA = tip->slotGuid[0];
    slot.guidB = tip->slotGuid[1];
    sub_141A1E050(tip, &slot);
    sub_141A0F240(tip);
    ReleaseSbo(slot);
}
