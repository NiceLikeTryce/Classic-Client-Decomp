#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_141099990(const void*); // 0x141099990
extern void sub_141275550(void*, uint32_t); // 0x141275550
extern void* sub_141277CA0(uint32_t, const void*, const void*, uint32_t, uint8_t); // 0x141277CA0
extern void sub_141280300(uint32_t, int32_t); // 0x141280300
extern void sub_141280F20(void*, const void*, const void*); // 0x141280F20
extern void* sub_1412CDD60(void*); // 0x1412CDD60
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t g_data_1427C3720[]; // 0x1427C3720
extern uint8_t g_data_1427C3CD0[]; // 0x1427C3CD0
extern uint8_t g_data_142954A28[]; // 0x142954A28
extern uint8_t g_data_142BA7E98[]; // 0x142BA7E98
extern uint8_t g_data_142BA7EA8[]; // 0x142BA7EA8
extern uint8_t g_data_142F88F30[]; // 0x142F88F30
extern uint8_t g_data_142F90520[]; // 0x142F90520
}


namespace {

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 0x10, "WowGuid128 size");

struct UnitCombatLogEntry {
    uint8_t pad00[0xC4];
    uint32_t flags;
    uint8_t padC8[0x90];
    void* targetUnit;
    uint8_t eventKind;
    uint8_t pad161[0x03];
    int32_t amount;
    int32_t rawAmount;
    int32_t overkill;
    uint32_t schoolMask;
    int32_t absorbed;
    int32_t resisted;
    int32_t blocked;
    uint32_t extraFlags;
};
static_assert(offsetof(UnitCombatLogEntry, flags) == 0xC4, "UnitCombatLogEntry::flags");
static_assert(offsetof(UnitCombatLogEntry, targetUnit) == 0x158, "UnitCombatLogEntry::targetUnit");
static_assert(offsetof(UnitCombatLogEntry, eventKind) == 0x160, "UnitCombatLogEntry::eventKind");
static_assert(offsetof(UnitCombatLogEntry, amount) == 0x164, "UnitCombatLogEntry::amount");
static_assert(offsetof(UnitCombatLogEntry, rawAmount) == 0x168, "UnitCombatLogEntry::rawAmount");
static_assert(offsetof(UnitCombatLogEntry, overkill) == 0x16C, "UnitCombatLogEntry::overkill");
static_assert(offsetof(UnitCombatLogEntry, schoolMask) == 0x170, "UnitCombatLogEntry::schoolMask");
static_assert(offsetof(UnitCombatLogEntry, absorbed) == 0x174, "UnitCombatLogEntry::absorbed");
static_assert(offsetof(UnitCombatLogEntry, resisted) == 0x178, "UnitCombatLogEntry::resisted");
static_assert(offsetof(UnitCombatLogEntry, blocked) == 0x17C, "UnitCombatLogEntry::blocked");
static_assert(offsetof(UnitCombatLogEntry, extraFlags) == 0x180, "UnitCombatLogEntry::extraFlags");

struct UnitSwingLogPayload {
    const void* tag;
    int32_t amount;
    int32_t secondary;
};
static_assert(sizeof(UnitSwingLogPayload) == 0x10, "UnitSwingLogPayload size");

}  // namespace

// 0x141281CB0 (452B) - UnitCombatLog_LogMeleeSpecial
extern "C" void __cdecl UnitCombatLog_LogMeleeSpecial(
    const WowGuid128* targetGuid,
    uint8_t eventKind,
    int32_t amount,
    int32_t absorbed,
    int32_t resisted,
    const void* extraData) {
    using FindObjectFn = void*(__cdecl*)(const WowGuid128*, uint32_t, const char*, uint32_t);
    using WrapUnitFn = void*(__cdecl*)(void*);
    using AllocEntryFn = UnitCombatLogEntry*(__cdecl*)(uint32_t, const WowGuid128*, const WowGuid128*, uint32_t, uint8_t);
    using FillExtraFn = void(__cdecl*)(UnitCombatLogEntry*, const void*, const WowGuid128*);
    using CommitEntryFn = void(__cdecl*)(UnitCombatLogEntry*, uint32_t);
    using FireEventFn = void(__cdecl*)(const void*);
    using NotifyFallbackFn = void(__cdecl*)(uint32_t, int32_t);

    const auto findObject = reinterpret_cast<FindObjectFn>(&w98a_obj_lookup_141484770);
    const auto wrapUnit = reinterpret_cast<WrapUnitFn>(&sub_1412CDD60);
    const auto allocEntry = reinterpret_cast<AllocEntryFn>(&sub_141277CA0);
    const auto fillExtra = reinterpret_cast<FillExtraFn>(&sub_141280F20);
    const auto commitEntry = reinterpret_cast<CommitEntryFn>(&sub_141275550);
    const auto fireEvent = reinterpret_cast<FireEventFn>(&sub_141099990);
    const auto notifyFallback = reinterpret_cast<NotifyFallbackFn>(&sub_141280300);

    const char* fileTag = reinterpret_cast<const char*>(g_data_1427C3720);
    const auto* schoolShift = reinterpret_cast<const int32_t*>(g_data_142954A28);
    const auto* playerGuid = reinterpret_cast<const WowGuid128*>(g_data_142F90520);
    auto* const activePayload = reinterpret_cast<const UnitSwingLogPayload**>(g_data_142F88F30);
    const auto* resistEvent = *reinterpret_cast<const void* const*>(g_data_142BA7E98);
    const auto* absorbEvent = *reinterpret_cast<const void* const*>(g_data_142BA7EA8);
    const auto* payloadTag = reinterpret_cast<const void*>(g_data_1427C3CD0);

    void* obj = findObject(targetGuid, 8U, fileTag, 0x12D7U);
    void* wrapped = (obj != nullptr) ? wrapUnit(obj) : nullptr;

    WowGuid128 zeroGuid{0, 0};
    UnitCombatLogEntry* entry = allocEntry(0U, &zeroGuid, targetGuid, 0U, 0U);
    entry->flags |= 0x18U;
    entry->eventKind = eventKind;
    entry->extraFlags &= ~0x0FU;
    entry->schoolMask = 1U << schoolShift[eventKind];
    entry->amount = amount;
    entry->rawAmount = amount;
    entry->overkill = 0;
    entry->resisted = resisted;
    entry->blocked = 0;
    entry->absorbed = absorbed;
    fillExtra(entry, extraData, targetGuid);
    entry->targetUnit = wrapped;
    commitEntry(entry, 0U);

    if (targetGuid->lo == playerGuid->lo && targetGuid->hi == playerGuid->hi) {
        if (resisted != 0) {
            UnitSwingLogPayload payload{payloadTag, amount, resisted};
            *activePayload = &payload;
            fireEvent(resistEvent);
            *activePayload = nullptr;
        } else if (absorbed != 0) {
            UnitSwingLogPayload payload{payloadTag, amount, absorbed};
            *activePayload = &payload;
            fireEvent(absorbEvent);
            *activePayload = nullptr;
        } else {
            notifyFallback(2U, amount);
        }
    }
}
