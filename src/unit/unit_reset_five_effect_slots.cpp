// 0x141275980 (349B) - unit_reset_five_effect_slots  [real=0x141275980]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_140C65A40(void* subObj);
}

namespace {

struct UnitEffectSlot {
    uint8_t head[0x14];
    int32_t slotId;
    uint32_t zero18;
    uint32_t activeFlag;
    uint32_t zero20[4];
    uint64_t zero30;
    uint64_t zero38;
    uint32_t limitA;
    uint32_t limitB;
    uint64_t zero48[2];
    uint64_t zero58;
    uint64_t zero60;
    uint32_t limitC;
    uint32_t limitD;
    uint64_t zero70[2];
    uint64_t zero80;
    uint64_t zero88;
    uint32_t limitE;
    uint32_t limitF;
    uint8_t mid[0x28];
    uint32_t zeroC0;
    uint32_t flags;
    uint8_t mid2[0x10];
    uint32_t arrayCount;
    uint32_t padDC;
    void* arrayPtr;
    uint32_t arrayCap;
    uint32_t padEC;
    uint64_t padF0;
    uint8_t subObj[0x40];
    uint64_t tailA;
    uint64_t tailB;
    uint64_t tailC;
    uint32_t tailD;
    uint8_t pad154[0x0c];
    void* dynPtrA;
    uint64_t pad168;
    void* dynPtrB;
    uint8_t pad178[0x10];
};

struct UnitEffectBank {
    uint8_t head[0x14];
    UnitEffectSlot slots[5];
    uint8_t mid[0x0c];
    int32_t activeSlot;
};

static_assert(sizeof(UnitEffectSlot) == 0x188, "UnitEffectSlot size");
static_assert(offsetof(UnitEffectSlot, arrayPtr) == 0xe0, "arrayPtr offset");
static_assert(offsetof(UnitEffectSlot, subObj) == 0xf8, "subObj offset");
static_assert(offsetof(UnitEffectSlot, dynPtrA) == 0x160, "dynPtrA offset");
static_assert(offsetof(UnitEffectSlot, dynPtrB) == 0x170, "dynPtrB offset");
static_assert(offsetof(UnitEffectSlot, flags) == 0xc4, "flags offset");

} // namespace

void unit_reset_five_effect_slots(void* bankPtr) {
    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Unit\\EffectBank.cpp";
    static const char kArrayTag[] = ".?AV?$TSFixedArray@M$07@@";

    auto* base = static_cast<uint8_t*>(bankPtr);
    *reinterpret_cast<int32_t*>(base + 0x7a8) = -1;

    uint8_t* slotBase = base + 0x0e0;
    for (int32_t i = 0; i < 5; ++i, slotBase += 0x188) {
        auto* slot = reinterpret_cast<UnitEffectSlot*>(slotBase - 0xe0);
        const uint32_t oldFlags = slot->flags;

        slot->slotId = -1;
        slot->zero18 = 0;
        for (int32_t j = 0; j < 4; ++j) {
            slot->zero20[j] = 0;
        }
        slot->zero30 = 0;
        slot->zero38 = 0;
        slot->limitA = 0x80000000u;
        slot->limitB = 0x80000000u;
        slot->zero48[0] = 0;
        slot->zero48[1] = 0;
        slot->zero58 = 0;
        slot->zero60 = 0;
        slot->limitC = 0x80000000u;
        slot->limitD = 0x80000000u;
        slot->zeroC0 = 0;

        if ((oldFlags & 0x02u) != 0) {
            sub_14020B190(slot->dynPtrA, kSourceFile, 0x3ec, 0);
        }
        if ((slot->flags & 0x1000u) != 0) {
            sub_14020B190(slot->dynPtrB, kSourceFile, 0x3ef, 0);
        }

        slot->zero70[0] = 0;
        slot->zero70[1] = 0;
        slot->zero80 = 0;
        slot->zero88 = 0;
        slot->limitE = 0x80000000u;
        slot->limitF = 0x80000000u;
        slot->flags = 0;
        slot->activeFlag = 1;

        if (slot->arrayPtr) {
            sub_14020B190(slot->arrayPtr, kArrayTag, -2, 0);
        }
        slot->arrayCap = 0;
        slot->arrayCount = 0;
        slot->arrayPtr = nullptr;

        sub_140C65A40(slot->subObj);
        slot->tailA = 0;
        slot->tailB = 0;
        slot->tailC = 0;
        slot->tailD = 0;
    }
}
