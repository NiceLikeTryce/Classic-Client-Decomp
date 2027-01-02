// 0x14140bf70 (377B) - unit_dispatch_item_action_event  [real=0x14140bf70]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitActionGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UnitActionMsg {
    UnitActionGuid sourceGuid;
    UnitActionGuid targetGuid;
    uint32_t flags;
};

struct UnitActionItem {
    uint8_t head[0x08];
    uint64_t itemHandle;
};

extern UnitActionGuid g_unitActionSelfGuid;

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
void* sub_14139D780(void* owner, uint8_t flag);
const uint8_t* sub_14139D690(void* unit, uint32_t flagBit, uint8_t oneArg);
uint8_t sub_14139D7F0(void* unit);
int32_t sub_141330F00(uint32_t slotId);
void sub_141579AF0(
    uint8_t code,
    uint32_t flag,
    void* targetObj,
    uint8_t extraByte,
    uint8_t flag9,
    void* extraCtx,
    uint8_t isSelfInvolved,
    uint64_t itemHandle);
}

namespace {

static_assert(offsetof(UnitActionMsg, targetGuid) == 0x10, "targetGuid offset");
static_assert(offsetof(UnitActionMsg, flags) == 0x20, "flags offset");
static_assert(offsetof(UnitActionItem, itemHandle) == 0x08, "itemHandle offset");

constexpr const char kSourceFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\Object\\Unit.cpp";

} // namespace

void unit_dispatch_item_action_event(
    void* owner,
    uint8_t modeFlag,
    const void* msgPtr,
    void* extraCtx,
    uint8_t extraByte) {
    const auto* msg = static_cast<const UnitActionMsg*>(msgPtr);
    void* const sourceUnit = sub_141484770(&msg->sourceGuid, 8u, kSourceFile, 0x146);
    auto* targetItem = static_cast<UnitActionItem*>(sub_141484770(&msg->targetGuid, 8u, kSourceFile, 0x147));
    const uint32_t flagBit = (msg->flags >> 2) & 1u;

    void* const targetObj = sub_14139D780(owner, modeFlag);
    if (targetObj == nullptr) {
        return;
    }

    uint32_t resultFlag = 0u;
    uint8_t code = 0x0du;
    if (sourceUnit != nullptr) {
        const uint8_t* const entry = sub_14139D690(sourceUnit, flagBit, 1u);
        if (entry == nullptr) {
            code = sub_14139D7F0(sourceUnit);
        } else {
            code = entry[2];
            if (code == 0xffu) {
                code = entry[1];
            }
            if (entry[0] == 2u && code <= 0x13u && ((0xd000cu >> code) & 1u) != 0u) {
                resultFlag = 0u;
            } else {
                resultFlag = (sub_141330F00(entry[3]) != 0) ? 1u : 0u;
            }
        }
    }

    const bool selfSrc = (msg->sourceGuid.lo == g_unitActionSelfGuid.lo &&
                          msg->sourceGuid.hi == g_unitActionSelfGuid.hi);
    const bool selfTgt = (msg->targetGuid.lo == g_unitActionSelfGuid.lo &&
                          msg->targetGuid.hi == g_unitActionSelfGuid.hi);
    const uint8_t flag9 = static_cast<uint8_t>((msg->flags >> 9) & 1u);
    sub_141579AF0(code, resultFlag, targetObj, extraByte, flag9, extraCtx, (selfSrc || selfTgt) ? 1u : 0u, targetItem->itemHandle);
}
