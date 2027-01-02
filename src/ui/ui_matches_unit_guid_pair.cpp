#include "wow/ui.h"

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitGuidBlock {
    uint8_t pad00[0x30];
    Guid128 slotA;
    Guid128 slotB;
    Guid128 slotC;
};

struct UnitObj {
    uint8_t pad00[0x188];
    const UnitGuidBlock* guidBlock;
};

} // namespace

// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);

// 0x141a31480 (209B) - ui_matches_unit_guid_pair
extern "C" bool sub_141A31480(const Guid128* target, const Guid128* unitGuid) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\UnitScript.cpp";
    auto* unit = static_cast<UnitObj*>(sub_141484770(unitGuid, 8u, kFile, 0xEFu));
    if (unit == nullptr) {
        return false;
    }

    const UnitGuidBlock* blk = unit->guidBlock;
    bool useA = (blk->slotA.hi >> 58) != 0;
    Guid128 first = useA ? blk->slotA : blk->slotC;
    Guid128 second = useA ? blk->slotB : blk->slotA;

    bool hasFirst = (first.hi >> 58) != 0;
    bool hasSecond = (second.hi >> 58) != 0;
    if (!hasFirst && !hasSecond) {
        return false;
    }
    if (hasFirst && target->lo == first.lo && target->hi == first.hi) {
        return true;
    }
    if (hasSecond && target->lo == second.lo && target->hi == second.hi) {
        return true;
    }
    return false;
}
