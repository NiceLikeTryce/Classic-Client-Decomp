#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CombatLogLuaGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(CombatLogLuaGuid) == 16, "CombatLogLuaGuid size");

struct CombatLogEventRecord {
    double        timestamp;
    uint8_t       pad08[12];
    int32_t       eventTypeIndex;
    uint8_t       pad18[4];
    uint8_t       hideCaster;
    uint8_t       sourceSameRealm;
    uint8_t       destSameRealm;
    uint8_t       extraSourceSameRealm;
    CombatLogLuaGuid sourceGuid;
    const char*   sourceName;
    const char*   sourceRealm;
    uint32_t      sourceFlags;
    uint32_t      sourceRaidFlags;
    CombatLogLuaGuid destGuid;
    const char*   destName;
    const char*   destRealm;
    uint32_t      destFlags;
    uint32_t      destRaidFlags;
    CombatLogLuaGuid extraUnitGuid;
    const char*   extraUnitName;
    const char*   extraUnitRealm;
    uint32_t      extraUnitFlags;
    uint32_t      extraUnitRaidFlags;
    CombatLogLuaGuid casterUnitGuid;
    const char*   casterUnitName;
    const char*   casterUnitRealm;
    uint32_t      casterUnitFlags;
    uint32_t      casterUnitRaidFlags;
    uint32_t      spellId;
    uint32_t      payloadMask;
    uint32_t      extraSpellId;
    uint8_t       isDebuff;
    uint8_t       padCD[3];
    uint32_t      auraAmount;
    uint32_t      padD4;
    uint32_t      extraValueCount;
    float         extraValues[33];
    union {
        struct {
            uint32_t    u32Val0;
            uint32_t    u32Val1;
            uint32_t    u32Val2;
            int32_t     i32Val3;
            uint32_t    u32Val4;
            uint32_t    u32Val5;
            uint32_t    u32Val6;
            uint32_t    u32Val7;
            uint32_t    damageFlags;
        } numeric;
        struct {
            const char* strVal0;
            const char* strVal2;
            const char* strVal4;
        } text;
        struct {
            uint8_t     enumVal0;
            uint8_t     pad1[3];
            uint32_t    flagVal1;
            uint32_t    pad2[2];
            uint8_t     boolVal4;
        } flags;
    } payload;
};

static_assert(offsetof(CombatLogEventRecord, eventTypeIndex) == 20, "eventTypeIndex offset");
static_assert(offsetof(CombatLogEventRecord, hideCaster) == 28, "hideCaster offset");
static_assert(offsetof(CombatLogEventRecord, sourceSameRealm) == 29, "sourceSameRealm offset");
static_assert(offsetof(CombatLogEventRecord, destSameRealm) == 30, "destSameRealm offset");
static_assert(offsetof(CombatLogEventRecord, extraSourceSameRealm) == 31, "extraSourceSameRealm offset");
static_assert(offsetof(CombatLogEventRecord, sourceGuid) == 32, "sourceGuid offset");
static_assert(offsetof(CombatLogEventRecord, sourceName) == 48, "sourceName offset");
static_assert(offsetof(CombatLogEventRecord, sourceRealm) == 56, "sourceRealm offset");
static_assert(offsetof(CombatLogEventRecord, sourceFlags) == 64, "sourceFlags offset");
static_assert(offsetof(CombatLogEventRecord, destGuid) == 72, "destGuid offset");
static_assert(offsetof(CombatLogEventRecord, destName) == 88, "destName offset");
static_assert(offsetof(CombatLogEventRecord, destFlags) == 104, "destFlags offset");
static_assert(offsetof(CombatLogEventRecord, extraUnitGuid) == 112, "extraUnitGuid offset");
static_assert(offsetof(CombatLogEventRecord, casterUnitGuid) == 152, "casterUnitGuid offset");
static_assert(offsetof(CombatLogEventRecord, spellId) == 192, "spellId offset");
static_assert(offsetof(CombatLogEventRecord, payloadMask) == 196, "payloadMask offset");
static_assert(offsetof(CombatLogEventRecord, extraSpellId) == 200, "extraSpellId offset");
static_assert(offsetof(CombatLogEventRecord, isDebuff) == 204, "isDebuff offset");
static_assert(offsetof(CombatLogEventRecord, auraAmount) == 208, "auraAmount offset");
static_assert(offsetof(CombatLogEventRecord, extraValueCount) == 216, "extraValueCount offset");
static_assert(offsetof(CombatLogEventRecord, payload) == 352, "payload offset");

// Reconstructed from sub_14127CA70 (REAL VA 0x14127D670, 3301 bytes)
uint32_t CombatLogPushEventToLua(const CombatLogEventRecord* eventRec, void* luaState);

}  // namespace wow
