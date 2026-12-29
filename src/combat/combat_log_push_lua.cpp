#include "wow/combat_log_push_lua.h"

#include <cstdint>

namespace wow {

extern uint32_t    g_combatLogLastSourceType;
extern uint32_t    g_combatLogLastDestType;
extern const char* g_combatLogEventNames[];
extern const char* g_combatLogMissTypeNames[];
extern const char* g_combatLogEnvDamageNames[];
extern const char  g_combatLogEmptyString[];
extern void*       g_combatLogSpellNameDb2;

extern void     CombatLogLuaCheckStack(void* luaState, int64_t slots);
extern void     CombatLogLuaPushNumber(void* luaState, double value);
extern void     CombatLogLuaPushString(void* luaState, const char* str);
extern void     CombatLogLuaPushBool(void* luaState, uint32_t value);
extern void     CombatLogLuaPushGuid(void* luaState, const CombatLogLuaGuid* guid);
extern void     CombatLogLuaPushNil(void* luaState);
extern void     CombatLogLuaPushInteger(void* luaState, uint64_t value);
extern uint8_t  CombatLogCanExposeSpellId(int64_t arg);
extern int32_t* CombatLogDb2GetRecord(void* db2, uint32_t id, uint64_t unused, void* outScratch);
extern uint32_t CombatLogGetSpellSchoolMask(uint32_t spellId);

namespace {

static void FormatNameWithRealm(char (&buf)[306], const char* name, const char* realm) {
    char* dst = buf;
    size_t rem = 305;
    while (true) {
        char c = *name++;
        *dst++ = c;
        if (c == '\0') {
            break;
        }
        if (--rem == 0) {
            *dst = '\0';
            break;
        }
    }

    char* end = buf + 306;
    char* cur = buf;
    size_t scan = 306;
    while (scan > 0 && *cur != '\0') {
        ++cur;
        --scan;
    }
    if (cur < end) {
        const char* dash = "-";
        size_t space = static_cast<size_t>(end - cur);
        while (*dash != '\0') {
            if (space > 1) {
                *cur++ = *dash;
                --space;
            }
            ++dash;
        }
        *cur = '\0';
    }

    cur = buf;
    scan = 306;
    while (scan > 0 && *cur != '\0') {
        ++cur;
        --scan;
    }
    if (cur < end) {
        size_t space = static_cast<size_t>(end - cur);
        while (*realm != '\0') {
            if (space > 1) {
                *cur++ = *realm;
                --space;
            }
            ++realm;
        }
        *cur = '\0';
    }
}

static void PushUnitName(void* luaState, const char* name, const char* realm, uint8_t sameRealm, char (&buf)[306]) {
    if (name && *name != '\0') {
        if (!sameRealm && realm && *realm != '\0') {
            FormatNameWithRealm(buf, name, realm);
            CombatLogLuaPushString(luaState, buf);
        } else {
            CombatLogLuaPushString(luaState, name);
        }
    } else {
        CombatLogLuaPushNil(luaState);
    }
}

static void PushSpellNameAndSchool(void* luaState, uint32_t spellId, char& db2Scratch) {
    int32_t* rec = CombatLogDb2GetRecord(g_combatLogSpellNameDb2, spellId, 0, &db2Scratch);
    const char* spellName = nullptr;
    if (rec) {
        int32_t relOff = *rec;
        spellName = (relOff != 0) ? (reinterpret_cast<const char*>(rec) + relOff) : g_combatLogEmptyString;
    }
    uint32_t schoolMask = 0;
    if (spellName) {
        CombatLogLuaPushString(luaState, spellName);
        schoolMask = CombatLogGetSpellSchoolMask(spellId);
    } else {
        CombatLogLuaPushNil(luaState);
    }
    CombatLogLuaPushInteger(luaState, schoolMask);
}

}  // namespace

uint32_t CombatLogPushEventToLua(const CombatLogEventRecord* eventRec, void* luaState) {
    char formattedName[306];
    char db2Scratch = 0;

    CombatLogLuaCheckStack(luaState, 60);

    uint32_t srcType = (eventRec->sourceGuid.lo != 0 || eventRec->sourceGuid.hi != 0)
                           ? static_cast<uint32_t>(eventRec->sourceGuid.hi >> 58)
                           : 0u;
    g_combatLogLastSourceType = srcType;

    uint32_t dstType = (eventRec->destGuid.lo != 0 || eventRec->destGuid.hi != 0)
                           ? static_cast<uint32_t>(eventRec->destGuid.hi >> 58)
                           : 0u;
    g_combatLogLastDestType = dstType;

    CombatLogLuaPushNumber(luaState, eventRec->timestamp);
    CombatLogLuaPushString(luaState, g_combatLogEventNames[eventRec->eventTypeIndex]);
    CombatLogLuaPushBool(luaState, eventRec->hideCaster);

    if ((eventRec->sourceGuid.hi >> 58) != 0) {
        CombatLogLuaPushGuid(luaState, &eventRec->sourceGuid);
    } else {
        CombatLogLuaPushString(luaState, g_combatLogEmptyString);
    }
    PushUnitName(luaState, eventRec->sourceName, eventRec->sourceRealm, eventRec->sourceSameRealm, formattedName);
    CombatLogLuaPushInteger(luaState, eventRec->sourceFlags);
    CombatLogLuaPushInteger(luaState, eventRec->sourceRaidFlags);

    if ((eventRec->destGuid.hi >> 58) != 0) {
        CombatLogLuaPushGuid(luaState, &eventRec->destGuid);
    } else {
        CombatLogLuaPushString(luaState, g_combatLogEmptyString);
    }
    PushUnitName(luaState, eventRec->destName, eventRec->destRealm, eventRec->destSameRealm, formattedName);
    CombatLogLuaPushInteger(luaState, eventRec->destFlags);
    CombatLogLuaPushInteger(luaState, eventRec->destRaidFlags);

    uint32_t pushedCount = 11;

    if (eventRec->spellId != 0) {
        uint32_t visibleSpellId = CombatLogCanExposeSpellId(1) ? eventRec->spellId : 0u;
        CombatLogLuaPushInteger(luaState, visibleSpellId);
        PushSpellNameAndSchool(luaState, eventRec->spellId, db2Scratch);
        pushedCount = 14;
    }

    uint32_t mask = eventRec->payloadMask;

    if ((mask & 0x1u) != 0) {
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val0);
        ++pushedCount;
    }
    if ((mask & 0x2u) != 0) {
        CombatLogLuaPushString(luaState, eventRec->payload.text.strVal0);
        ++pushedCount;
    }
    if ((mask & 0x4u) != 0) {
        CombatLogLuaPushString(luaState, g_combatLogMissTypeNames[eventRec->payload.flags.enumVal0]);
        CombatLogLuaPushBool(luaState, static_cast<uint32_t>((static_cast<int32_t>(eventRec->payload.flags.flagVal1) << 31) >> 31));
        pushedCount += 2;
    }
    if ((mask & 0x8u) != 0) {
        CombatLogLuaPushString(luaState, g_combatLogEnvDamageNames[eventRec->payload.flags.enumVal0]);
        ++pushedCount;
    }
    if ((mask & 0x10u) != 0) {
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val0));
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val1));
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val4);
        if (eventRec->payload.numeric.u32Val6 != 0) {
            CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val6));
        } else {
            CombatLogLuaPushNil(luaState);
        }
        if (eventRec->payload.numeric.u32Val7 != 0) {
            CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val7));
        } else {
            CombatLogLuaPushNil(luaState);
        }
        if (eventRec->payload.numeric.u32Val5 != 0) {
            CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val5));
        } else {
            CombatLogLuaPushNil(luaState);
        }
        int32_t dmgFlags = static_cast<int32_t>(eventRec->payload.numeric.damageFlags);
        CombatLogLuaPushBool(luaState, static_cast<uint32_t>((dmgFlags << 31) >> 31));
        CombatLogLuaPushBool(luaState, static_cast<uint32_t>((dmgFlags << 30) >> 31));
        CombatLogLuaPushBool(luaState, static_cast<uint32_t>((dmgFlags << 29) >> 31));
        CombatLogLuaPushBool(luaState, static_cast<uint32_t>((dmgFlags << 28) >> 31));
        pushedCount += 10;
    }
    if ((mask & 0x2000u) != 0) {
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val5);
        ++pushedCount;
    }
    if ((mask & 0x40000u) != 0) {
        if ((eventRec->extraUnitGuid.hi >> 58) != 0) {
            CombatLogLuaPushGuid(luaState, &eventRec->extraUnitGuid);
        } else {
            CombatLogLuaPushString(luaState, g_combatLogEmptyString);
        }
        PushUnitName(luaState, eventRec->extraUnitName, eventRec->extraUnitRealm, eventRec->extraSourceSameRealm, formattedName);
        CombatLogLuaPushInteger(luaState, eventRec->extraUnitFlags);
        CombatLogLuaPushInteger(luaState, eventRec->extraUnitRaidFlags);
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val2);
        PushSpellNameAndSchool(luaState, eventRec->payload.numeric.u32Val2, db2Scratch);
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val0);
        pushedCount += 8;
    }
    if ((mask & 0x100000u) != 0) {
        if ((eventRec->casterUnitGuid.hi >> 58) != 0) {
            CombatLogLuaPushGuid(luaState, &eventRec->casterUnitGuid);
        } else {
            CombatLogLuaPushString(luaState, g_combatLogEmptyString);
        }
        PushUnitName(luaState, eventRec->casterUnitName, eventRec->casterUnitRealm, eventRec->sourceSameRealm, formattedName);
        CombatLogLuaPushInteger(luaState, eventRec->casterUnitFlags);
        CombatLogLuaPushInteger(luaState, eventRec->casterUnitRaidFlags);
        CombatLogLuaPushInteger(luaState, static_cast<uint32_t>(eventRec->payload.numeric.i32Val3));
        PushSpellNameAndSchool(luaState, static_cast<uint32_t>(eventRec->payload.numeric.i32Val3), db2Scratch);
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val0);
        pushedCount += 8;
    }
    if ((mask & 0x4000u) != 0) {
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val6);
        ++pushedCount;
    }
    if ((mask & 0x8000u) != 0) {
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val7);
        ++pushedCount;
    }
    if ((mask & 0x20u) != 0) {
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val0));
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val1));
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val2));
        CombatLogLuaPushBool(luaState, eventRec->payload.flags.boolVal4);
        pushedCount += 4;
    }
    if ((mask & 0x40u) != 0) {
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val0));
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val1));
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val2));
        if (eventRec->payload.numeric.i32Val3 < 0) {
            CombatLogLuaPushNil(luaState);
        } else {
            CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.i32Val3));
        }
        pushedCount += 4;
    }
    if ((mask & 0x80u) != 0) {
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val0));
        CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val1));
        if (eventRec->payload.numeric.u32Val2 != 0) {
            CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.u32Val2));
        } else {
            CombatLogLuaPushNil(luaState);
        }
        if (eventRec->payload.numeric.i32Val3 < 0) {
            CombatLogLuaPushNil(luaState);
        } else {
            CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->payload.numeric.i32Val3));
        }
        pushedCount += 4;
    }
    if ((mask & 0x100u) != 0) {
        uint32_t visExtraId = CombatLogCanExposeSpellId(1) ? eventRec->extraSpellId : 0u;
        CombatLogLuaPushInteger(luaState, visExtraId);
        uint32_t extraSchool = CombatLogGetSpellSchoolMask(eventRec->extraSpellId);
        const char* extraName = nullptr;
        if ((eventRec->payloadMask & 0x100u) != 0) {
            int32_t* rec = CombatLogDb2GetRecord(g_combatLogSpellNameDb2, eventRec->extraSpellId, 0, &db2Scratch);
            if (rec) {
                int32_t relOff = *rec;
                extraName = (relOff != 0) ? (reinterpret_cast<const char*>(rec) + relOff) : g_combatLogEmptyString;
            }
        }
        CombatLogLuaPushString(luaState, extraName);
        CombatLogLuaPushInteger(luaState, extraSchool);
        pushedCount += 3;
    }

    uint32_t tailMask = eventRec->payloadMask;
    if ((tailMask & 0x1000u) != 0) {
        CombatLogLuaPushString(luaState, eventRec->payload.text.strVal4);
        ++pushedCount;
    }
    if ((tailMask & 0x200u) != 0) {
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val0);
        CombatLogLuaPushString(luaState, eventRec->payload.text.strVal2);
        pushedCount += 2;
    }
    if ((tailMask & 0x400u) != 0) {
        CombatLogLuaPushString(luaState, eventRec->isDebuff ? "DEBUFF" : "BUFF");
        ++pushedCount;
    }
    if ((tailMask & 0x10000u) != 0) {
        uint32_t extraCount = eventRec->extraValueCount;
        for (uint32_t i = 0; i < extraCount; ++i) {
            CombatLogLuaPushNumber(luaState, static_cast<double>(eventRec->extraValues[i]));
        }
        pushedCount += extraCount;
    }
    if ((tailMask & 0x800u) != 0) {
        CombatLogLuaPushInteger(luaState, eventRec->auraAmount);
        ++pushedCount;
    }
    if ((tailMask & 0x80000u) != 0) {
        CombatLogLuaPushInteger(luaState, eventRec->payload.numeric.u32Val0);
        CombatLogLuaPushBool(luaState, eventRec->payload.numeric.u32Val1 & 1u);
        pushedCount += 2;
    }

    return pushedCount;
}

}  // namespace wow
