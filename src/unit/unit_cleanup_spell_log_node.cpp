// 0x141274810 (251B) - unit_cleanup_spell_log_node  [real=0x141274810]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitLogLink {
    UnitLogLink* next;
    uintptr_t prevEncoded;
};

struct UnitSpellLogNode {
    UnitLogLink link;
    uint8_t pad10[0xb4];
    uint32_t flags;
    uint8_t padC8[0x18];
    void* floatArrayData;
    uint8_t padE8[0x28];
    void* powerData;
    uint8_t pad118[0x08];
    int64_t powerCapAndFlags;
    uint8_t pad128[0x38];
    void* flagBit1Ptr;
    uint8_t pad168[0x08];
    void* flagBit12Ptr;
};

void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void sub_141275160(void* node);
}

namespace {

static_assert(offsetof(UnitSpellLogNode, flags) == 0xc4, "flags offset");
static_assert(offsetof(UnitSpellLogNode, floatArrayData) == 0xe0, "floatArrayData offset");
static_assert(offsetof(UnitSpellLogNode, powerData) == 0x110, "powerData offset");
static_assert(offsetof(UnitSpellLogNode, powerCapAndFlags) == 0x120, "powerCap offset");
static_assert(offsetof(UnitSpellLogNode, flagBit1Ptr) == 0x160, "flagBit1Ptr offset");
static_assert(offsetof(UnitSpellLogNode, flagBit12Ptr) == 0x170, "flagBit12Ptr offset");

constexpr const char kSourcePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Source\\World\\GameObject\\SpellLog.h";

} // namespace

void unit_cleanup_spell_log_node(void* nodePtr) {
    auto* node = static_cast<UnitSpellLogNode*>(nodePtr);

    if ((node->flags & 0x2u) != 0) {
        sub_14020B190(node->flagBit1Ptr, kSourcePath, 0x358, 0u);
    }
    if ((node->flags & 0x1000u) != 0) {
        sub_14020B190(node->flagBit12Ptr, kSourcePath, 0x35b, 0u);
    }

    sub_141275160(node);

    if (node->powerCapAndFlags >= 0) {
        sub_14020B190(node->powerData, ".?AUJamSpellLogPowerData@@", -6, 0u);
        node->powerData = nullptr;
    }

    if (node->floatArrayData != nullptr) {
        sub_14020B190(node->floatArrayData, ".?AV?$TSFixedArray@M$07@@", -2, 0u);
    }

    UnitLogLink* const next = node->link.next;
    if (next == nullptr) {
        return;
    }
    const uintptr_t prevRaw = node->link.prevEncoded;
    UnitLogLink* prevPtr = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0u) {
        prevPtr = reinterpret_cast<UnitLogLink*>(prevRaw & ~uintptr_t(1));
    } else {
        const auto rel = static_cast<int32_t>(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)) -
            static_cast<uint32_t>(next->prevEncoded));
        prevPtr = reinterpret_cast<UnitLogLink*>(prevRaw + rel);
    }
    prevPtr->next = next;
    node->link.next->prevEncoded = node->link.prevEncoded;
    node->link.next = nullptr;
    node->link.prevEncoded = 0u;
}
