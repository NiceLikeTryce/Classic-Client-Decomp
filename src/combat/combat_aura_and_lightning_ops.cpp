// Tier 3 Combat rebuild batch: aura owner/target matching, spell rank/tag checks,
// and sound channel limit helpers.

#include "wow/combat.h"

#include <cstdint>

extern "C" {
uint8_t sub_1406FFAF0(void* rec);
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
int8_t combat_db2_get_1410AE2B0(void* rec);
const void* sub_141268770();
uint32_t sub_141483EB0();
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
void sub_14157A760(void* arg, int32_t* outVal);
void sub_14157A7E0(void* arg, int32_t* outVal);
uint8_t sub_14157A9D0(void* arg);
uint8_t sub_14157A9F0(void* arg);
uint8_t sub_14157AA10(void* arg);
void* sub_1416B4720();
uint8_t sub_1416B5420(void* mgr, const void* guid);
void* sub_142373BE0(uint32_t spellId);
uint8_t sub_142375980(void* spell, uint32_t a, uint32_t b);
void* sub_1423759E0(uint32_t spellId);

extern const char g_1427B6DA0[]; // 0x1427b6da0
extern uint8_t g_142D16350[];    // 0x142d16350
}

namespace {

struct CombatGuid {
    uint64_t lo;
    uint64_t hi;
};

static bool guidEquals(const CombatGuid& a, const CombatGuid& b) {
    return a.lo == b.lo && a.hi == b.hi;
}

static bool guidValid(const CombatGuid& g) {
    return static_cast<uint8_t>(g.hi >> 58) != 0;
}

struct CombatUnitData {
    CombatGuid guid;
    uint8_t pad10[0x20];
    CombatGuid ownerGuid;
    CombatGuid summonerGuid;
    CombatGuid creatorGuid;
    uint8_t pad60[0x104];
    uint32_t flags;
};

struct CombatUnit {
    uint8_t pad00[0x188];
    const CombatUnitData* data;
    uint8_t pad190[0x1998];
    uint8_t stateFlags;
};

struct CombatFilterFlags {
    uint8_t bits;
};

struct CombatPartyMgr {
    uint8_t pad00[0x190];
    uint8_t partyFlags;
};

struct CombatPlayerState {
    uint8_t pad00[0xE797];
    uint8_t stateByte;
};

static bool resolveOwnerMatchesPlayer(const CombatGuid& guid, const CombatGuid& playerGuid, uint32_t lineOwner, bool checkGameObj, uint32_t lineObj) {
    if (!guidValid(guid)) {
        return false;
    }
    if (guidEquals(guid, playerGuid)) {
        return true;
    }
    CombatUnit* unit = static_cast<CombatUnit*>(sub_141484770(&guid, 8, g_1427B6DA0, lineOwner));
    if (unit != nullptr) {
        const CombatUnitData* data = unit->data;
        CombatGuid owner = { 0, 0 };
        if (guidValid(data->ownerGuid)) {
            owner = data->ownerGuid;
        } else if (guidValid(data->summonerGuid)) {
            owner = data->summonerGuid;
        } else if ((data->flags & 8u) != 0) {
            owner = data->creatorGuid;
        }
        return guidEquals(playerGuid, owner);
    }
    if (checkGameObj) {
        CombatUnit* obj = static_cast<CombatUnit*>(sub_141484770(&guid, 2, g_1427B6DA0, lineObj));
        if (obj != nullptr) {
            return guidEquals(playerGuid, obj->data->guid);
        }
    }
    return false;
}

} // namespace

// 0x1410f0aa0 (770B) - sub_1410F0AA0
extern "C" uint8_t sub_1410F0AA0(const CombatGuid* srcGuid, const CombatGuid* dstGuid, const CombatFilterFlags* filter) {
    const CombatGuid playerGuid = *static_cast<const CombatGuid*>(sub_141268770());
    bool srcIsPlayer = resolveOwnerMatchesPlayer(*srcGuid, playerGuid, 0xCB, true, 0xD0);
    bool dstIsPlayer = resolveOwnerMatchesPlayer(*dstGuid, playerGuid, 0xE0, false, 0);

    if (guidValid(*srcGuid)) {
        CombatUnit* srcUnit = static_cast<CombatUnit*>(sub_141484770(srcGuid, 8, g_1427B6DA0, 0xEA));
        if (srcUnit != nullptr && (srcUnit->stateFlags & 1u) != 0) {
            return 0;
        }
        const uint8_t bits = filter->bits;
        if ((bits & 4u) != 0 && srcIsPlayer) {
            return 0;
        }
        if ((bits & 1u) != 0 && !srcIsPlayer) {
            if ((bits & 2u) == 0 || !dstIsPlayer) {
                return 0;
            }
            return 1;
        }
    } else if (guidValid(*dstGuid)) {
        const uint8_t bits = filter->bits;
        if ((bits & 2u) != 0 && !dstIsPlayer) {
            if ((bits & 1u) == 0 || !srcIsPlayer) {
                return 0;
            }
        }
    }

    const uint8_t bits = filter->bits;
    if ((bits & 0x18u) == 0) {
        return 1;
    }

    void* mgr = sub_1416B4720();
    const bool srcInParty = srcIsPlayer || (mgr != nullptr && sub_1416B5420(mgr, srcGuid) != 0);
    const bool dstInParty = dstIsPlayer || (mgr != nullptr && sub_1416B5420(mgr, dstGuid) != 0);
    if ((bits & 0x18u) == 0x18u) {
        return (srcInParty || dstInParty) ? 1 : 0;
    }
    if ((bits & 8u) != 0) {
        return srcInParty ? 1 : 0;
    }
    if ((bits & 0x10u) != 0) {
        return dstInParty ? 1 : 0;
    }
    return 1;
}

// 0x1410acbb0 (136B) - sub_1410ACBB0
extern "C" int32_t sub_1410ACBB0(void* arg) {
    int32_t result = 7;
    if (sub_14157A9D0(arg) != 0) {
        return 0;
    }
    if (sub_14157A9F0(arg) != 0) {
        sub_14157A760(arg, &result);
        return (result > 7) ? 7 : result;
    }
    if (sub_14157AA10(arg) != 0) {
        sub_14157A7E0(arg, &result);
    }
    return (result > 7) ? 7 : result;
}

// 0x1411109a0 (118B) - sub_1411109A0
extern "C" uint8_t sub_1411109A0() {
    CombatPartyMgr* mgr = static_cast<CombatPartyMgr*>(sub_1416B4720());
    uint8_t handleBuf[16];
    uint8_t* rec = sub_1408638B0(g_142D16350, static_cast<int32_t>(sub_141483EB0()), 0, handleBuf);
    if (rec == nullptr) {
        return 0;
    }
    uint8_t kind = sub_1406FFAF0(rec + 0x18);
    if (kind != 2) {
        kind = sub_1406FFAF0(rec + 0x18);
        if (kind != 1) {
            return 0;
        }
    }
    if (mgr == nullptr || (mgr->partyFlags & 1u) != 0) {
        return 0;
    }
    return 1;
}

// 0x1410bfbd0 (113B) - sub_1410BFBD0
extern "C" uint8_t sub_1410BFBD0(uint32_t spellId) {
    int32_t attr = 0;
    void* info = sub_142373BE0(spellId);
    if (info != nullptr) {
        attr = combat_db2_get_1410AE2B0(info);
    }
    void* spell = sub_1423759E0(spellId);
    if (static_cast<uint32_t>(attr - 2) <= 1u) {
        return 1;
    }
    if (sub_142375980(spell, 0, 2) != 0) {
        return 1;
    }
    if (sub_142375980(spell, 0, 0x10) != 0) {
        return 1;
    }
    return 0;
}

// 0x1410acc40 (66B) - sub_1410ACC40
extern "C" uint8_t sub_1410ACC40(const CombatPlayerState* player, uint32_t spellId, uint8_t bypass) {
    if (player == nullptr || spellId == 0 || bypass != 0) {
        return 1;
    }
    if ((player->stateByte & 4u) == 0) {
        return 1;
    }
    void* spell = sub_1423759E0(spellId);
    return (sub_142375980(spell, 0, 0x2000) != 0) ? 1 : 0;
}
