#include "wow/unit.h"

#include <cstdint>

extern "C" {

extern const uint32_t g_1427bd3c0[]; // 0x1427bd3c0
extern uint8_t g_142cd79f0[]; // 0x142cd79f0
extern const float g_1427d29b8[]; // 0x1427d29b8
extern const float g_1427d29e0[]; // 0x1427d29e0
extern const float g_142bab2b8; // 0x142bab2b8
extern const float g_142bab2bc; // 0x142bab2bc
extern const float g_142bab2c0; // 0x142bab2c0
extern const float g_142bab2c4; // 0x142bab2c4
extern const float g_142bab2c8; // 0x142bab2c8
extern const float g_142bab2cc; // 0x142bab2cc
extern const int32_t g_142bab2d0; // 0x142bab2d0
extern const int32_t g_142bab2d4; // 0x142bab2d4
extern const char g_1425e5640[]; // 0x1425e5640
extern const char g_1425e6310[]; // 0x1425e6310
extern const char g_1425e6320[]; // 0x1425e6320
extern const char g_1425f4f20[]; // 0x1425f4f20
extern const char g_1426ed930[]; // 0x1426ed930
extern const char g_142be49a0[]; // 0x142be49a0
extern const char g_1427d2a08[]; // 0x1427d2a08
extern const char g_1427d2a28[]; // 0x1427d2a28
extern const char g_1427d2a38[]; // 0x1427d2a38
extern const char g_1427d2a78[]; // 0x1427d2a78
extern const char g_1427d2aa0[]; // 0x1427d2aa0
extern const char g_1427d2ae8[]; // 0x1427d2ae8
extern const char g_1427d2b10[]; // 0x1427d2b10
extern const char g_1427d2b60[]; // 0x1427d2b60
extern const char g_1427d2b88[]; // 0x1427d2b88
extern const char g_1427d2bb0[]; // 0x1427d2bb0
extern const char g_1427d2bd0[]; // 0x1427d2bd0
extern const char g_1427d2c20[]; // 0x1427d2c20
extern const char g_1427d2c40[]; // 0x1427d2c40
extern const char g_1427d2c80[]; // 0x1427d2c80
extern const char g_1427d2ca0[]; // 0x1427d2ca0
extern const char g_1427d2ce0[]; // 0x1427d2ce0
extern const char g_1427d2d00[]; // 0x1427d2d00
extern const char g_1427d2d48[]; // 0x1427d2d48
extern const char g_1427d2d70[]; // 0x1427d2d70
extern const char g_1427d2dd0[]; // 0x1427d2dd0

extern void* g_142fa65d8; // 0x142fa65d8
extern void* g_142fa65e0; // 0x142fa65e0
extern void* g_142fa65e8; // 0x142fa65e8
extern void* g_142fa65f0; // 0x142fa65f0
extern void* g_142fa65f8; // 0x142fa65f8
extern void* g_142fa6600; // 0x142fa6600
extern void* g_142fa6608; // 0x142fa6608
extern void* g_142fa6610; // 0x142fa6610
extern void* g_142fa6618; // 0x142fa6618

extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern bool sub_1406CA4B0(void* cvar, void (*callback)()); // 0x1406ca4b0
extern void* sub_1406CCF60(const char* name); // 0x1406ccf60
extern void* sub_1406CD240(const char* name, const char* desc, uint32_t flags,
                           const char* defaultVal, void (*callback)(),
                           uint32_t category, uint8_t flag0, void* arg7, uint8_t flag1); // 0x1406cd240
extern void sub_1406CE6D0(void* cvar, float val, uint8_t flagA, uint8_t flagB,
                          uint8_t flagC, uint8_t flagD); // 0x1406ce6d0
extern void sub_1406CEE20(uint32_t level, const char* fmt, ...); // 0x1406cee20
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern uint32_t sub_141242EA8(void* player); // 0x141242ea8
extern bool sub_14125B520(void* player); // 0x14125b520
extern const void* sub_141268770(); // 0x141268770
extern uint32_t sub_1412AA620(void* aura, uint32_t idx); // 0x1412aa620
extern uint16_t sub_1412AE7C0(void* factionRec); // 0x1412ae7c0
extern uint16_t sub_1412AFE00(void* factionRec); // 0x1412afe00
extern bool sub_1412C7870(uint16_t templateId); // 0x1412c7870
extern void* sub_1412C8EC0(void* unit); // 0x1412c8ec0
extern void* sub_1412CE510(void* unit); // 0x1412ce510
extern bool sub_1412D62B0(void* self, void* target); // 0x1412d62b0
extern int32_t sub_1412F2B00(int32_t factionId, void* target); // 0x1412f2b00
extern void* sub_1416B4470(void* mgr, const void* guid, uint32_t flags); // 0x1416b4470
extern void* sub_1416B4720(); // 0x1416b4720
extern bool sub_1417CDBF0(uint16_t templateId, int32_t* outReaction); // 0x1417cdbf0
extern bool sub_1417CE470(uint16_t templateId); // 0x1417ce470
extern void* sub_142295B20(void* outStr, const char* fmt, ...); // 0x142295b20

extern void sub_14142AD00(); // 0x14142ad00
extern void sub_14142AD70(); // 0x14142ad70
extern void sub_14142ADC0(); // 0x14142adc0
extern void sub_14142AE50(); // 0x14142ae50
extern void sub_14142AEE0(); // 0x14142aee0
extern void sub_14142AF30(); // 0x14142af30
extern void sub_14142AF80(); // 0x14142af80
extern void sub_14142AFF0(); // 0x14142aff0
extern void sub_14142B040(); // 0x14142b040
extern void sub_14142B090(); // 0x14142b090

namespace {

struct UnitTempString {
    char* data;
    uint64_t len;
    uint64_t cap;
};

struct UnitCvarRecord {
    uint8_t pad0[0x5C];
    int8_t presetIndex;
};

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;

    bool equals(const UnitGuid128& other) const {
        return lo == other.lo && hi == other.hi;
    }
};

struct UnitDescData {
    uint8_t pad0[0x30];
    UnitGuid128 charmGuid;
    uint8_t pad40[0x10];
    UnitGuid128 summonGuid;
    UnitGuid128 creatorGuid;
    uint8_t pad70[0xD8];
    int32_t factionTemplateId;
    uint8_t pad14C[0x18];
    uint32_t unitFlags;
    uint32_t unitFlags2;
    uint8_t pad16C[0x119];
    uint8_t npcByte285;
};

struct UnitActivePlayerData {
    UnitGuid128 duelTeamGuid;
    uint8_t pad10[0x20];
    uint32_t pvpFlags30;
    uint8_t pad34[0x18];
    uint32_t duelTeamId;
};

struct UnitEntity {
    uint8_t pad0[0x10];
    UnitGuid128* guidPtr;
    uint8_t pad18[8];
    uint8_t typeId;
    uint8_t pad21[0x167];
    UnitDescData* desc;
    uint8_t pad190[0xE810];
    UnitActivePlayerData* playerData;
};

static inline void free_temp_str(UnitTempString& s) {
    if ((s.cap & 0x8000000000000000ULL) == 0) {
        sub_14020B190(s.data, g_142be49a0, -6, 0);
    }
}

static inline void register_float_clutter_cvar(void** slot, const char* name, const char* desc,
                                               float defaultVal, void (*callback)()) {
    UnitTempString tmp{};
    sub_142295B20(&tmp, g_1426ed930, static_cast<double>(defaultVal));
    *slot = sub_1406CD240(name, desc, 0, tmp.data, callback, 4, 0, nullptr, 0);
    free_temp_str(tmp);
}

static inline void register_int_clutter_cvar(void** slot, const char* name, const char* desc,
                                             int32_t defaultVal, void (*callback)()) {
    UnitTempString tmp{};
    sub_142295B20(&tmp, g_1425f4f20, defaultVal);
    *slot = sub_1406CD240(name, desc, 0, tmp.data, callback, 4, 0, nullptr, 0);
    free_temp_str(tmp);
}

static inline bool unit_guid_matches_owner(UnitEntity* target, UnitEntity* owner) {
    if (target->guidPtr->equals(owner->desc->creatorGuid)) {
        return true;
    }
    UnitDescData* tdesc = target->desc;
    const UnitGuid128& refGuid = ((tdesc->charmGuid.hi >> 0x3A) & 0xFFU) != 0
        ? tdesc->charmGuid
        : tdesc->summonGuid;
    return refGuid.equals(owner->desc->creatorGuid);
}

} // namespace

// 0x14142A3B0 (1312B) - sub_14142A3B0
void sub_14142A3B0() {
    g_142fa65d8 = sub_1406CD240(g_1427d2a28, g_1427d2a08, 0, g_1425e5640, nullptr, 4, 0, nullptr, 0);
    register_float_clutter_cvar(&g_142fa65e0, g_1427d2a78, g_1427d2a38, g_142bab2b8, sub_14142AFF0);
    register_float_clutter_cvar(&g_142fa65e8, g_1427d2ae8, g_1427d2aa0, g_142bab2bc, sub_14142B040);
    register_float_clutter_cvar(&g_142fa65f0, g_1427d2b60, g_1427d2b10, g_142bab2c0, sub_14142AF30);
    register_float_clutter_cvar(&g_142fa65f8, g_1427d2bb0, g_1427d2b88, g_142bab2c4, sub_14142B090);
    register_float_clutter_cvar(&g_142fa6600, g_1427d2c20, g_1427d2bd0, g_142bab2c8, sub_14142AEE0);
    register_float_clutter_cvar(&g_142fa6608, g_1427d2c80, g_1427d2c40, g_142bab2cc, sub_14142AD70);
    register_int_clutter_cvar(&g_142fa6610, g_1427d2ce0, g_1427d2ca0, g_142bab2d0, sub_14142ADC0);
    register_int_clutter_cvar(&g_142fa6618, g_1427d2d48, g_1427d2d00, g_142bab2d4, sub_14142AE50);

    auto* gfxCvar = static_cast<UnitCvarRecord*>(sub_1406CCF60(g_1425e6310));
    if (gfxCvar != nullptr) {
        if (sub_1406CA4B0(gfxCvar, sub_14142AD00)) {
            int32_t idx = gfxCvar->presetIndex;
            if (static_cast<uint8_t>(idx) <= 9) {
                sub_1406CE6D0(g_142fa65e0, g_1427d29b8[idx], 1, 0, 0, 1);
            }
        } else {
            sub_1406CEE20(0, g_1427d2d70);
        }
    }

    auto* raidGfxCvar = static_cast<UnitCvarRecord*>(sub_1406CCF60(g_1425e6320));
    if (raidGfxCvar != nullptr) {
        if (sub_1406CA4B0(raidGfxCvar, sub_14142AF80)) {
            int32_t idx = raidGfxCvar->presetIndex;
            if (static_cast<uint8_t>(idx) <= 9) {
                sub_1406CE6D0(g_142fa65e8, g_1427d29e0[idx], 1, 0, 0, 1);
            }
        } else {
            sub_1406CEE20(0, g_1427d2dd0);
        }
    }
}

// 0x1412F2550 (1152B) - sub_1412F2550
int32_t sub_1412F2550(void* rawSelf, void* rawTarget) {
    auto* self = static_cast<UnitEntity*>(rawSelf);
    auto* target = static_cast<UnitEntity*>(rawTarget);
    if (target == self) {
        return 4;
    }

    if (unit_guid_matches_owner(target, self)) {
        void* aura = sub_1412CE510(self);
        if (aura != nullptr && (sub_1412AA620(aura, 0) & 0x40000000U)) {
            return 3;
        }
    }
    if (unit_guid_matches_owner(self, target)) {
        void* aura = sub_1412CE510(target);
        if (aura != nullptr && (sub_1412AA620(aura, 0) & 0x40000000U)) {
            return 3;
        }
    }

    UnitDescData* selfDesc = self->desc;
    if ((selfDesc->unitFlags & 0x8U) && (target->desc->unitFlags & 0x8U)) {
        auto* selfOwner = static_cast<UnitEntity*>(sub_1412C8EC0(self));
        auto* targetOwner = static_cast<UnitEntity*>(sub_1412C8EC0(target));
        if (selfOwner != nullptr && targetOwner != nullptr) {
            UnitActivePlayerData* sp = selfOwner->playerData;
            UnitActivePlayerData* tp = targetOwner->playerData;
            if (sp->duelTeamId != 0 && tp->duelTeamId != 0 && sp->duelTeamGuid.equals(tp->duelTeamGuid)) {
                return (sp->duelTeamId != tp->duelTeamId) ? 1 : 4;
            }
            if (selfOwner == targetOwner) {
                return 4;
            }

            void* duelMgr = sub_1416B4720();
            if (((g_1427bd3c0[selfOwner->typeId] >> 5) & 1U) && duelMgr != nullptr &&
                sub_1416B4470(duelMgr, targetOwner->guidPtr, 0) != nullptr) {
                return sub_1412F2B00(self->desc->factionTemplateId, target);
            }
            if (((g_1427bd3c0[targetOwner->typeId] >> 5) & 1U) && duelMgr != nullptr &&
                sub_1416B4470(duelMgr, selfOwner->guidPtr, 0) != nullptr) {
                return sub_1412F2B00(self->desc->factionTemplateId, target);
            }
            if (sub_14125B520(selfOwner) && sub_14125B520(targetOwner)) {
                if (sub_141242EA8(selfOwner) != sub_141242EA8(targetOwner)) {
                    return 1;
                }
                return 4;
            }
        } else {
            const auto* localGuid = static_cast<const UnitGuid128*>(sub_141268770());
            if (self->guidPtr->equals(*localGuid) && targetOwner == nullptr && sub_1412D62B0(self, target)) {
                return 1;
            }
            localGuid = static_cast<const UnitGuid128*>(sub_141268770());
            if (target->guidPtr->equals(*localGuid) && selfOwner == nullptr && sub_1412D62B0(target, self)) {
                return 1;
            }
        }

        if ((self->desc->npcByte285 & 0x4U) && (target->desc->npcByte285 & 0x4U)) {
            return 1;
        }
    }

    if (self->desc->unitFlags & 0x8U) {
        auto* selfOwner = static_cast<UnitEntity*>(sub_1412C8EC0(self));
        if (selfOwner != nullptr && ((g_1427bd3c0[selfOwner->typeId] >> 5) & 1U)) {
            uint8_t handle[8] = {};
            void* factionRec = sub_1408638B0(g_142cd79f0, target->desc->factionTemplateId, 0, handle);
            if (factionRec != nullptr) {
                int32_t customReaction = 0;
                if (sub_1417CDBF0(sub_1412AFE00(factionRec), &customReaction)) {
                    return customReaction;
                }
                if (((selfOwner->desc->unitFlags2 >> 2) & 1U) == 0 &&
                    sub_1412C7870(sub_1412AFE00(factionRec))) {
                    if ((sub_1412AE7C0(factionRec) & 0x1000U) &&
                        ((selfOwner->playerData->pvpFlags30 >> 8) & 1U)) {
                        return 1;
                    }
                    return sub_1417CE470(sub_1412AFE00(factionRec)) ? 1 : 4;
                }
            }
        }
    }

    int32_t reaction = sub_1412F2B00(self->desc->factionTemplateId, target);
    return (reaction < 7) ? reaction : 7;
}

} // extern "C"
