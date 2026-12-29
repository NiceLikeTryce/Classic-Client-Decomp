#include "wow/unit_eval_condition_var.h"

#include <cmath>

namespace wow {

struct UnitCondSpellCategoryList {
    uint64_t pad00;
    void** entries; // +8
};

struct UnitCondFriendList {
    uint8_t pad00[376];
    uint32_t friendCount; // +376
};

struct UnitCondTotemSlot {
    uint8_t pad00[16];
    uint64_t totemGuidHi; // +16
};

struct UnitCondAuraPredicateVtbl {
    void (*destroy)(void* self, int32_t dealloc);
    uint8_t (*match)(void* self, const UnitCondAuraSlot** slotPtr);
};

struct UnitCondAuraPredicate {
    UnitCondAuraPredicateVtbl* vtbl;
    uint32_t matchValue;
};

extern const uint32_t g_unitCondObjectTypeMasks[];
extern uint8_t g_unitCondActiveTargetCtx[];
extern void* g_unitCondChrSpecDb2;
extern UnitCondAuraPredicateVtbl g_unitCondAuraPredicateVtbl;

extern const UnitCondGuid128* UnitCondGetActivePlayerTargetGuid(void* ctx);
extern uint8_t UnitCondIsHostile(UnitCondUnitObject* unit, UnitCondUnitObject* other, uint64_t a3, uint64_t a4);
extern uint8_t UnitCondIsFriendly(UnitCondUnitObject* unit, UnitCondUnitObject* other, uint64_t a3);
extern float UnitCondGetPowerPercent(UnitCondUnitObject* unit, uint8_t powerType);
extern void* UnitCondGetSpellMiscRec(uint32_t spellId, uint64_t flags);
extern int8_t UnitCondSpellGetDispelType(void* spellRec);
extern int8_t UnitCondSpellGetMechanic(void* spellRec);
extern UnitCondSpellCategoryList* UnitCondSpellGetCategories(uint32_t spellId, uint32_t* outCount);
extern uint32_t UnitCondSpellCatGetId(void* catRec);
extern int32_t UnitCondSpellGetSchoolMask(uint32_t spellId);
extern uint8_t UnitCondIsInCombatOrThreat(UnitCondUnitObject* unit);
extern float UnitCondDistanceSqToPos(UnitCondUnitObject* unit, void* pos);
extern uint8_t UnitCondIsLineOfSight(UnitCondUnitObject* unit, UnitCondUnitObject* other);
extern UnitCondFriendList* UnitCondGetFriendList();
extern void UnitCondLogDataError(
    int32_t errCode,
    const char* file,
    int32_t line,
    int32_t severity,
    int32_t flags,
    void* ctx,
    const char* fmt,
    ...);
extern uint32_t UnitCondGetCurrentMapType();
extern uint8_t UnitCondHasThreatWithGuid(UnitCondUnitObject* unit, const UnitCondGuid128* guid);
extern uint8_t UnitCondHasQuestObjective(UnitCondUnitObject* unit, uint32_t questOrFlag);
extern UnitCondTotemSlot* UnitCondGetTotemSlot(uint32_t slotIndex);
extern void UnitCondFreeMemory(void* ptr, void* tag, uint64_t line);
extern int32_t UnitCondGetReactionLevel(UnitCondUnitObject* unit, UnitCondUnitObject* other);
extern uint8_t* UnitCondDb2GetRecord(void* db2, uint32_t id, uint64_t flags, int32_t* scratch);
extern uint32_t UnitCondChrSpecGetFlags(const uint8_t* payload);
extern uint8_t UnitCondChrSpecGetRole(const uint8_t* payload);

namespace {

constexpr const char* kUnitCSrcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";

inline bool GuidEquals(const UnitCondGuid128& a, const UnitCondGuid128& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

inline bool AuraSlotMatchesType(uint32_t auraFlags, int32_t variableType) {
    uint16_t raw = static_cast<uint16_t>(auraFlags);
    if (variableType == 22) {
        return ((static_cast<uint8_t>(raw) >> 4) & 1u) != 0;
    }
    return ((raw >> 8) & 1u) != 0;
}

} // namespace

uint32_t UnitEvaluateConditionVariable(
    UnitCondUnitObject* unit,
    UnitCondUnitObject* otherUnit,
    int32_t variableType,
    uint32_t variableValue,
    int32_t conditionId) {
    switch (variableType) {
        case 1:
            return unit->fields->raceId;
        case 2:
            return unit->fields->classId;
        case 3:
            return unit->fields->level;
        case 4:
            return (otherUnit != nullptr && otherUnit == unit) ? 1u : 0u;
        case 5: {
            if (!otherUnit) return 0;
            const UnitCondGuid128& owner = ((unit->fields->charmedBy.hi >> 58) != 0)
                ? unit->fields->charmedBy
                : unit->fields->summonedBy;
            return GuidEquals(otherUnit->objHeader->guid, owner) ? 1u : 0u;
        }
        case 6: {
            if (!otherUnit) return 0;
            const UnitCondGuid128& owner = ((otherUnit->fields->charmedBy.hi >> 58) != 0)
                ? otherUnit->fields->charmedBy
                : otherUnit->fields->summonedBy;
            return GuidEquals(unit->objHeader->guid, owner) ? 1u : 0u;
        }
        case 7: {
            if (!otherUnit) return 0;
            const UnitCondGuid128* targetGuid = ((g_unitCondObjectTypeMasks[otherUnit->objType] & 0x20u) != 0)
                ? UnitCondGetActivePlayerTargetGuid(g_unitCondActiveTargetCtx)
                : &otherUnit->fields->targetGuid;
            return GuidEquals(unit->objHeader->guid, *targetGuid) ? 1u : 0u;
        }
        case 8:
            return (otherUnit != nullptr && UnitCondIsHostile(unit, otherUnit, 0, 0) != 0) ? 1u : 0u;
        case 9:
            return (otherUnit != nullptr && UnitCondIsFriendly(unit, otherUnit, 0) != 0) ? 1u : 0u;
        case 10: {
            uint64_t hi = ((unit->fields->charmGuidHi >> 58) != 0)
                ? unit->fields->charmGuidHi
                : unit->fields->summonGuidHi;
            return (hi >> 58) != 0 ? 1u : 0u;
        }
        case 11: {
            uint8_t* mh = unit->vtbl->getEquippedItemClass(unit, 0, 0);
            if (mh && *mh == 2) return 1;
            uint8_t* oh = unit->vtbl->getEquippedItemClass(unit, 1, 0);
            if (oh && *oh == 2) return 1;
            return 0;
        }
        case 12: {
            int32_t curHp = static_cast<int32_t>(unit->fields->health);
            int32_t maxHp = unit->fields->maxHealthLo;
            return static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<float>(static_cast<double>(curHp) / static_cast<double>(maxHp)) * 100.0f));
        }
        case 13:
            if (unit->fields->powerType == 0) {
                return static_cast<uint32_t>(static_cast<int32_t>(UnitCondGetPowerPercent(unit, 0) * 100.0f));
            }
            return 0;
        case 14:
            if (unit->fields->powerType == 1) {
                return static_cast<uint32_t>(static_cast<int32_t>(UnitCondGetPowerPercent(unit, 1) * 100.0f));
            }
            return 0;
        case 15:
            if (unit->fields->powerType == 3) {
                return static_cast<uint32_t>(static_cast<int32_t>(UnitCondGetPowerPercent(unit, 3) * 100.0f));
            }
            return 0;
        case 16: case 24: case 25: case 26: case 27: case 28: case 29: case 30:
        case 37: case 41: case 42: case 44: case 46: case 47: case 48: case 49:
        case 50: case 51: case 52: case 53: case 54: case 55: case 62: case 64:
        case 65: case 66: case 67: case 75: case 84: case 86:
            return 0;
        case 17:
        case 20: {
            uint32_t idx = unit->auraCount;
            while (idx-- > 0) {
                const UnitCondAuraSlot& slot = unit->auras[idx];
                if (AuraSlotMatchesType(slot.flags, variableType) && slot.spellId == variableValue) {
                    return slot.spellId;
                }
            }
            return 0;
        }
        case 18:
        case 21: {
            uint32_t idx = unit->auraCount;
            while (idx-- > 0) {
                const UnitCondAuraSlot& slot = unit->auras[idx];
                if (AuraSlotMatchesType(slot.flags, variableType)) {
                    uint32_t dispel = 0;
                    void* spellRec = UnitCondGetSpellMiscRec(slot.spellId, 0);
                    if (spellRec) {
                        dispel = static_cast<uint32_t>(static_cast<int32_t>(UnitCondSpellGetDispelType(spellRec)));
                    }
                    if (dispel == variableValue) {
                        return dispel;
                    }
                }
            }
            return 0;
        }
        case 19:
        case 22: {
            uint32_t idx = unit->auraCount;
            while (idx-- > 0) {
                const UnitCondAuraSlot& slot = unit->auras[idx];
                if (!AuraSlotMatchesType(slot.flags, variableType)) {
                    continue;
                }
                uint32_t mech = 0;
                void* spellRec = UnitCondGetSpellMiscRec(slot.spellId, 0);
                if (spellRec) {
                    mech = static_cast<uint32_t>(static_cast<int32_t>(UnitCondSpellGetMechanic(spellRec)));
                }
                if (mech == variableValue) {
                    return mech;
                }
                uint32_t catCount = 0;
                UnitCondSpellCategoryList* cats = UnitCondSpellGetCategories(slot.spellId, &catCount);
                for (uint32_t c = 0; c < catCount; ++c) {
                    if (cats->entries[c] && UnitCondSpellCatGetId(cats->entries[c]) == variableValue) {
                        return variableValue;
                    }
                }
            }
            return 0;
        }
        case 23: {
            uint32_t idx = unit->auraCount;
            while (idx-- > 0) {
                const UnitCondAuraSlot& slot = unit->auras[idx];
                if ((slot.flags & 0x10u) != 0) {
                    int32_t mask = UnitCondSpellGetSchoolMask(slot.spellId);
                    if ((mask & (1 << (variableValue & 31u))) != 0) {
                        return variableValue;
                    }
                }
            }
            return 0;
        }
        case 31:
            return UnitCondIsInCombatOrThreat(unit);
        case 32:
            return (unit->moveInfo->moveFlags & 0xFu) != 0 ? 1u : 0u;
        case 33:
            return unit->castingSpellId != 0 ? 1u : 0u;
        case 34:
            return unit->castingSpellId;
        case 35:
            return unit->fields->channelSpellId != 0 ? 1u : 0u;
        case 36:
            return unit->fields->channelSpellId;
        case 38:
            if (!otherUnit) return 0;
            return GuidEquals(otherUnit->objHeader->guid, unit->fields->targetGuid) ? 1u : 0u;
        case 39: {
            if (!otherUnit) return 0;
            uint64_t posBuf[2]{};
            void* pos = otherUnit->vtbl->getPosition(otherUnit, posBuf);
            return static_cast<uint32_t>(static_cast<int32_t>(std::sqrt(UnitCondDistanceSqToPos(unit, pos))));
        }
        case 40:
            return (otherUnit != nullptr && UnitCondIsLineOfSight(unit, otherUnit) != 0) ? 1u : 0u;
        case 43:
            return (unit->stateBitset[0] >> 3) & 1u;
        case 45:
            if ((g_unitCondObjectTypeMasks[unit->objType] & 0x10u) != 0) {
                UnitCondFriendList* friends = UnitCondGetFriendList();
                if (friends) return friends->friendCount;
            } else {
                UnitCondLogDataError(
                    -2062548882, kUnitCSrcFile, 26204, 1, 1, nullptr,
                    "UNIT_CONDITION_NUM_FRIENDS Variable used in UnitCondition '%d' is only implemented for Player units, when evaluating Unit Conditions on the client. Check your data and update your DBC!",
                    conditionId);
            }
            return 0;
        case 56:
            return UnitCondGetCurrentMapType();
        case 57:
            if ((unit->fields->unitFlags & 8u) != 0) {
                return UnitCondHasThreatWithGuid(unit, &unit->fields->targetGuid) != 0 ? 1u : 0u;
            }
            if (UnitCondIsInCombatOrThreat(unit) != 0) {
                return (unit->extraTargetGuidHi >> 58) != 0 ? 1u : 0u;
            }
            return 0;
        case 58:
            if (((unit->fields->unitFlags & 0x800u) != 0 || (unit->extraTargetGuidHi >> 58) != 0) &&
                (unit->extraTargetGuidHi >> 58) == 0) {
                return 1;
            }
            return 0;
        case 59:
            return (unit->fields->health <= 0x7FFFFFFFLL)
                ? static_cast<uint32_t>(unit->fields->health)
                : 0x7FFFFFFFu;
        case 60:
            if ((g_unitCondObjectTypeMasks[unit->objType] & 0x20u) == 0) {
                UnitCondLogDataError(
                    -2062548882, kUnitCSrcFile, 26236, 1, 1, nullptr,
                    "UNIT_CONDITION_NUM_FRIENDS Variable used in UnitCondition '%d' is only implemented for the active player, when evaluating Unit Conditions on the client. Check your data and update your DBC!",
                    conditionId);
            }
            return UnitCondHasQuestObjective(unit, variableValue) != 0 ? variableValue : 0u;
        case 61: {
            int16_t bitIndex = static_cast<int16_t>(variableValue);
            uint8_t byteVal = unit->stateBitset[bitIndex >> 3];
            return (byteVal & (1u << (variableValue & 7u))) != 0 ? variableValue : 0u;
        }
        case 63:
            return (g_unitCondObjectTypeMasks[unit->objType] >> 4) & 1u;
        case 68:
            return (unit->fields->critterGuidHi >> 58) != 0 ? 1u : 0u;
        case 69: case 70: case 71: case 72: case 73: {
            if ((g_unitCondObjectTypeMasks[unit->objType] & 0x20u) == 0) {
                UnitCondLogDataError(
                    -2062548882, kUnitCSrcFile, 25941, 1, 1, nullptr,
                    "UNIT_CONDITION_HAS_TOTEM1 Variable used in UnitCondition '%d' is only implemented for the active player, when evaluating Unit Conditions on the client. Check your data and update your DBC!",
                    conditionId);
            }
            UnitCondTotemSlot* totem = UnitCondGetTotemSlot(static_cast<uint32_t>(variableType - 69));
            return (totem && (totem->totemGuidHi >> 58) != 0) ? 1u : 0u;
        }
        case 74:
            return unit->objHeader->entryId;
        case 76: {
            UnitCondAuraPredicate pred{&g_unitCondAuraPredicateVtbl, variableValue};
            bool matched = false;
            for (uint32_t i = 0; i < unit->auraCount; ++i) {
                const UnitCondAuraSlot* slotPtr = &unit->auras[i];
                if (pred.vtbl->match(&pred, &slotPtr) != 0) {
                    matched = true;
                    break;
                }
            }
            pred.vtbl->destroy(&pred, 0);
            return matched ? variableValue : 0u;
        }
        case 77:
            return (otherUnit != nullptr && UnitCondGetReactionLevel(unit, otherUnit) <= 1) ? 1u : 0u;
        case 78:
        case 79:
        case 80:
        case 81: {
            if ((g_unitCondObjectTypeMasks[unit->objType] & 0x10u) != 0 && unit != nullptr) {
                int32_t scratch = variableType;
                uint8_t* rec = UnitCondDb2GetRecord(&g_unitCondChrSpecDb2, unit->playerFields->specId, 0, &scratch);
                if (rec) {
                    if (variableType == 78) return (UnitCondChrSpecGetFlags(rec + 12) & 4u) != 0 ? 1u : 0u;
                    if (variableType == 79) return UnitCondChrSpecGetRole(rec + 12) == 0 ? 1u : 0u;
                    if (variableType == 80) return (UnitCondChrSpecGetFlags(rec + 12) & 2u) != 0 ? 1u : 0u;
                    return UnitCondChrSpecGetRole(rec + 12) == 1 ? 1u : 0u;
                }
            }
            return 0;
        }
        case 82:
            if ((unit->fields->unitFlags & 8u) != 0) {
                return (g_unitCondObjectTypeMasks[unit->objType] & 0x10u) == 0 ? 1u : 0u;
            }
            return 0;
        case 83:
            return unit->fields->health <= 0 ? 1u : 0u;
        case 85:
            return unit->fields->mountDisplayId > 0 ? 1u : 0u;
        default:
            UnitCondLogDataError(
                -2062548882, kUnitCSrcFile, 26307, 1, 1, nullptr,
                "Unknown Unit Condition Variable '%d' used in Client UnitCondition '%d'. Check your data and update your DBC!",
                variableType, conditionId);
            return 0;
    }
}

} // namespace wow
