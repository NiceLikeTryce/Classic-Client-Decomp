#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                                     // 0x1408638B0
const void* sub_141268770();                                                                                          // 0x141268770
void* sub_141102100(const void* guid);                                                                                // 0x141102100
void sub_1410C59A0(void* obj, uint8_t a, uint8_t b, uint32_t flag);                                                   // 0x1410C59A0
void sub_1416F2800();                                                                                                 // 0x1416F2800
void* sub_142373E20(uint32_t a, uint32_t b);                                                                          // 0x142373E20
uint16_t sub_1410B2980(void* obj);                                                                                    // 0x1410B2980
uint8_t sub_1410AFC10(void* rec);                                                                                     // 0x1410AFC10
bool sub_141100E90(void* self, void* node);                                                                           // 0x141100E90
void sub_14050E470(void* obj, const uint32_t* handle);                                                                // 0x14050E470
void sub_14033E1F0(uint32_t* handlePtr);                                                                              // 0x14033E1F0
void sub_1406EE840(void* cache, void* outEntry, const void* guid);                                                    // 0x1406EE840
void sub_141101000(void* obj, void* arg, uint32_t flags);                                                             // 0x141101000
int16_t sub_1410ADC80(void* spellInfo, uint32_t flag);                                                                // 0x1410ADC80
bool sub_142526D30(uint16_t school);                                                                                  // 0x142526D30
void* sub_1414F0E40(const char* name);                                                                                // 0x1414F0E40
void* sub_1414F06E0(const char* name, uint32_t a, uint32_t b);                                                        // 0x1414F06E0
void sub_141107C40(void* cache, uint32_t mapId);                                                                      // 0x141107C40
void sub_14109B940();                                                                                                 // 0x14109B940
void sub_141659890();                                                                                                 // 0x141659890
void sub_1416F6960();                                                                                                 // 0x1416F6960
void sub_141109E70(void* list, uint32_t spellId, float scale, float modRate, uint8_t keepRate);                       // 0x141109E70
void sub_14165B2D0();                                                                                                 // 0x14165B2D0
void sub_141805400();                                                                                                 // 0x141805400
void sub_1412893D0(void* timer);                                                                                      // 0x1412893D0
void sub_141107DA0(void* cache, uint32_t slot);                                                                       // 0x141107DA0
void sub_141109F30(void* list, uint32_t spellId, float scale, float modRate);                                         // 0x141109F30
void sub_1410FA940(void* obj);                                                                                        // 0x1410FA940
void sub_1414DB860(void* obj);                                                                                        // 0x1414DB860
void sub_1414DB6C0(void* obj);                                                                                        // 0x1414DB6C0
void sub_141109730(void* list, uint32_t spellId, const void* guid);                                                   // 0x141109730
void sub_1415D8E00(uint32_t errorCode);                                                                               // 0x1415D8E00
void sub_14020EAA0(void* ctx, const char* fmt, ...);                                                                  // 0x14020EAA0
uint32_t sub_1409AAFC0(void* mgr, uint32_t itemId, void* cb, uint32_t a4, uint32_t a5);                               // 0x1409AAFC0
void* sub_1407EF790(uint32_t slot);                                                                                   // 0x1407EF790
void sub_1404FFA10(void* dst, int32_t val, size_t size);                                                              // 0x1404FFA10
uint16_t sub_1410B2D60(void* rec);                                                                                    // 0x1410B2D60
void sub_1406CE920(void* obj);                                                                                        // 0x1406CE920
uint32_t sub_14097AA80();                                                                                             // 0x14097AA80
void sub_14157A5E0(void* ctx, int32_t* outRank);                                                                      // 0x14157A5E0
void* sub_141268AF0();                                                                                                // 0x141268AF0
void sub_141100840(void* self, const void* guid, uint32_t tag);                                                       // 0x141100840
uint32_t sub_1415DCDE0();                                                                                             // 0x1415DCDE0
void sub_14110A280(void* dst, const void* src);                                                                       // 0x14110A280
uint32_t sub_1410F1500(uint32_t spellId, uint32_t flags);                                                             // 0x1410F1500
}

extern uint8_t g_combatSpecDb[16];             // 0x142CC93B0
extern uint32_t g_combatActiveSpecVal;         // 0x142F3F560
extern uint64_t g_combatOwnerGuid[2];          // 0x142F35420
extern uint64_t g_combatTargetGuid[2];         // 0x142F354D8
extern uint64_t g_combatPendingGuid[2];        // 0x142F354F0
extern uint8_t g_combatUiDirty;                // 0x1431AE270
extern uint8_t g_combatAreaDb[16];             // 0x142CF4C90
extern uint8_t g_combatUnitCache[16];          // 0x142BA5680
extern void* g_combatSkinShader;               // 0x142F41C08
extern const char g_combatSkinName[];          // 0x14279B7C8
extern uint8_t g_combatMapCacheA[0xB8];        // 0x142F35380
extern uint8_t g_combatMapCacheB[0xB8];        // 0x142F35438
extern uint8_t g_combatSpellCache[16];         // 0x142BA5660
extern void* g_combatFlagTarget;               // 0x142F3FB60
extern uint32_t g_combatPendingMask;           // 0x142F34E4C
extern void* g_combatLogCtx;                   // 0x142F41F90
extern uint8_t g_combatLogEnabled;             // 0x142F41C48
extern void* g_combatItemCbVtbl;               // 0x1427B6CB0
extern uint8_t g_combatItemMgr[16];            // 0x142CFC4B0
extern const char g_combatEmptyStr[];          // 0x1425E1A15
extern uint8_t g_combatEffectBufA[0x5000];     // 0x142F35550
extern uint8_t g_combatEffectBufB[0x5000];     // 0x142F3A550
extern void* g_combatCachedObjA;               // 0x142F406F8
extern void* g_combatCachedObjB;               // 0x142F406F0
extern uint8_t g_combatMapDb[16];              // 0x142CCA140
extern uint8_t g_combatDefaultSlot[16];        // 0x142BA5740

namespace {

struct CombatGuid {
    uint64_t lo;
    uint64_t hi;
};

struct CombatEffectNode {
    CombatEffectNode* next;
    CombatEffectNode* prev;
    CombatGuid guid;
};

struct CombatHandlePair {
    uint8_t pad00[0x20];
    uint32_t id;
    uint32_t handleA;
    uint32_t handleB;
};

struct CombatCacheEntry {
    void* obj;
    uint64_t pad08[2];
    void* inner;
};

struct CombatCastState {
    uint8_t pad00[0x38];
    uint32_t timeA;
    uint32_t pad3C;
    uint32_t timeB;
    uint32_t pad44;
    uint8_t timer[0x90];
    uint32_t curTime;
    uint8_t padDC[0x0C];
    uint32_t remainMs;
};

struct CombatAuraRateMsg {
    uint8_t pad00[0x20];
    uint32_t spellId;
    float scale;
    uint8_t keepRate;
    uint8_t pad29[3];
    float modRate;
};

struct CombatAuraRatePtrMsg {
    uint8_t pad00[0x20];
    struct Payload {
        uint32_t spellId;
        float scale;
        float modRate;
    }* payload;
};

struct CombatMapCacheMsg {
    uint8_t pad00[0x20];
    uint32_t mapId;
    uint8_t useAlt;
};

} // namespace

// 0x1410ca0a0 (85B) - Combat_SetActiveSpecAndClear
void Combat_SetActiveSpecAndClear(int32_t specId) {
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_combatSpecDb, specId, 0, &handle);
    if (rec) g_combatActiveSpecVal = rec[0x3C];
    auto* g = static_cast<const CombatGuid*>(sub_141268770());
    g_combatOwnerGuid[0] = g->lo;
    g_combatOwnerGuid[1] = g->hi;
    g_combatTargetGuid[0] = 0;
    g_combatTargetGuid[1] = 0;
}

// 0x1410de2b0 (85B) - Combat_ResetPendingCastState
void Combat_ResetPendingCastState() {
    if (g_combatPendingGuid[0] != 0 || g_combatPendingGuid[1] != 0) {
        void* obj = sub_141102100(g_combatPendingGuid);
        if (obj) sub_1410C59A0(obj, 1, 1, 0x1E);
    }
    if (g_combatUiDirty) sub_1416F2800();
}

// 0x1410df480 (84B) - Combat_IsCurrentAreaFlag2
bool Combat_IsCurrentAreaFlag2() {
    void* obj = sub_142373E20(0, 0);
    int32_t id = obj ? sub_1410B2980(obj) : 1;
    uint32_t handle = 0;
    uint8_t* rec = sub_1408638B0(g_combatAreaDb, id, 0, &handle);
    return rec && (sub_1410AFC10(rec + 8) & 2u) != 0;
}

// 0x141100e30 (81B) - Combat_RemoveEffectByGuid
bool Combat_RemoveEffectByGuid(uint8_t* self, const CombatGuid* guid) {
    auto* sentinel = reinterpret_cast<CombatEffectNode*>(self + 0x380);
    for (CombatEffectNode* n = sentinel->next; n != sentinel; n = n->next) {
        if (n->guid.lo == guid->lo && n->guid.hi == guid->hi) {
            sub_141100E90(self, n);
            return true;
        }
    }
    return false;
}

// 0x141108e30 (80B) - Combat_MatchesPlayerGuid
bool Combat_MatchesPlayerGuid(const uint8_t* self) {
    const auto* g = self[0xB0]
        ? static_cast<const CombatGuid*>(sub_141268770())
        : reinterpret_cast<const CombatGuid*>(self + 0xA0);
    CombatGuid copy = *g;
    const auto* cur = static_cast<const CombatGuid*>(sub_141268770());
    return cur->lo == copy.lo && cur->hi == copy.hi;
}

// 0x1410f9b40 (79B) - Combat_CopySpellHandles
void Combat_CopySpellHandles(CombatHandlePair* dst, CombatHandlePair* src) {
    dst->id = src->id;
    sub_14050E470(&dst->handleA, &src->handleA);
    dst->handleB = src->handleB;
    sub_14033E1F0(&src->handleB);
    sub_14033E1F0(&src->handleA);
}

// 0x141103600 (77B) - Combat_NotifyCachedUnit
void Combat_NotifyCachedUnit(const CombatGuid* guid, void* arg, uint32_t flags) {
    CombatCacheEntry entry{};
    sub_1406EE840(g_combatUnitCache, &entry, guid);
    if (entry.obj) {
        void* inner = static_cast<CombatCacheEntry*>(entry.obj)->inner;
        if (inner) sub_141101000(inner, arg, flags);
    }
}

// 0x14110fc30 (74B) - Combat_HasAnyValidSchool
bool Combat_HasAnyValidSchool(void* spellInfo) {
    if (!spellInfo) return false;
    if (sub_142526D30(static_cast<uint16_t>(sub_1410ADC80(spellInfo, 0)))) return true;
    return sub_142526D30(static_cast<uint16_t>(sub_1410ADC80(spellInfo, 1)));
}

// 0x141113310 (73B) - Combat_EnsureSkinShader
void Combat_EnsureSkinShader() {
    if (g_combatSkinShader) return;
    g_combatSkinShader = sub_1414F0E40(g_combatSkinName);
    if (!g_combatSkinShader) {
        g_combatSkinShader = sub_1414F06E0(g_combatSkinName, 0x34, 0xDA);
    }
}

// 0x1410c0100 (72B) - Combat_InitMapEffectCache
void Combat_InitMapEffectCache(const CombatMapCacheMsg* msg) {
    void* cache = msg->useAlt ? g_combatMapCacheB : g_combatMapCacheA;
    sub_141107C40(cache, msg->mapId);
    sub_14109B940();
    sub_141659890();
    if (msg->useAlt) sub_1416F6960();
}

// 0x1410bd7e0 (65B) - Combat_ApplyAuraModRateA
void Combat_ApplyAuraModRateA(const CombatAuraRateMsg* msg) {
    if (msg->spellId == 0) return;
    sub_141109E70(g_combatMapCacheA, msg->spellId, msg->scale, msg->modRate, msg->keepRate);
    sub_141659890();
    sub_14165B2D0();
    sub_141805400();
}

// 0x141101360 (64B) - Combat_RefreshCastTimestamp
void Combat_RefreshCastTimestamp(CombatCastState* self, uint32_t /*unused*/, uint8_t alt) {
    sub_1412893D0(self->timer);
    if (alt) self->timeB = self->curTime;
    else self->timeA = self->curTime;
}

// 0x1410c93a0 (62B) - Combat_ClearMapEffectSlot
void Combat_ClearMapEffectSlot(uint8_t slot, uint8_t clearAlt) {
    sub_141107DA0(g_combatMapCacheA, slot);
    if (clearAlt) sub_141107DA0(g_combatMapCacheB, slot);
}

// 0x1410bd830 (60B) - Combat_ApplyAuraModRateB
void Combat_ApplyAuraModRateB(const CombatAuraRatePtrMsg* msg) {
    auto* p = msg->payload;
    if (p->spellId == 0) return;
    sub_141109F30(g_combatMapCacheA, p->spellId, p->scale, p->modRate);
    sub_141659890();
    sub_14165B2D0();
    sub_141805400();
}

// 0x1410f9b90 (57B) - Combat_NotifyCachedSpell
void Combat_NotifyCachedSpell(void* /*unused*/, const CombatGuid* guid) {
    CombatCacheEntry entry{};
    sub_1406EE840(g_combatSpellCache, &entry, guid);
    if (entry.obj) {
        void* inner = static_cast<CombatCacheEntry*>(entry.obj)->inner;
        if (inner) sub_1410FA940(inner);
    }
}

// 0x1410d08f0 (56B) - Combat_GetPendingCastFlags
uint32_t Combat_GetPendingCastFlags() {
    if (g_combatPendingGuid[0] != 0 || g_combatPendingGuid[1] != 0) {
        auto* obj = static_cast<uint8_t*>(sub_141102100(g_combatPendingGuid));
        if (obj) return *reinterpret_cast<uint32_t*>(obj + 0x48);
    }
    return 0;
}

// 0x1410e64d0 (56B) - Combat_SyncCombatFlag
void Combat_SyncCombatFlag(const uint8_t* a, const uint8_t* b) {
    if (a[0x0C] == b[0x0C]) return;
    if (g_combatFlagTarget) sub_1414DB860(g_combatFlagTarget);
    if (g_combatFlagTarget) sub_1414DB6C0(g_combatFlagTarget);
}

// 0x1410c4800 (55B) - Combat_QueryPendingFlag20
bool Combat_QueryPendingFlag20() {
    if ((g_combatPendingMask & 0x100000u) != 0) {
        if (g_combatPendingGuid[0] != 0 || g_combatPendingGuid[1] != 0) {
            sub_141102100(g_combatPendingGuid);
        }
    }
    return false;
}

// 0x1410db6b0 (55B) - Combat_ClearEffectWithEmptyGuid
void Combat_ClearEffectWithEmptyGuid(uint32_t spellId) {
    CombatGuid empty{ 0, 0 };
    sub_141109730(g_combatMapCacheB, spellId, &empty);
    sub_1416F6960();
}

// 0x1410d1100 (53B) - Combat_ClearPendingAndError
bool Combat_ClearPendingAndError() {
    if (g_combatPendingGuid[0] != 0 || g_combatPendingGuid[1] != 0) {
        sub_141102100(g_combatPendingGuid);
    }
    sub_1415D8E00(0x176);
    return false;
}

// 0x141114eb0 (53B) - Combat_LogCombatEvent
void Combat_LogCombatEvent(const char* msg, uint8_t enableFlag) {
    sub_14020EAA0(g_combatLogCtx, msg);
    if (enableFlag) g_combatLogEnabled = 1;
}

// 0x1410df440 (51B) - Combat_LookupSpellItemCb
uint32_t Combat_LookupSpellItemCb(uint32_t itemId) {
    void* cb[4] = { g_combatItemCbVtbl, nullptr, nullptr, nullptr };
    return sub_1409AAFC0(g_combatItemMgr, itemId, cb, 0, 0);
}

// 0x1410cf0f0 (49B) - Combat_GetCombatSlotName
const char* Combat_GetCombatSlotName(uint32_t slot) {
    if (slot < 0x13u) {
        auto* rec = static_cast<const char*>(sub_1407EF790(slot));
        if (rec) {
            int32_t off = *reinterpret_cast<const int32_t*>(rec);
            if (off != 0) return rec + off;
        }
    }
    return g_combatEmptyStr;
}

// 0x1410c9400 (48B) - Combat_ZeroEffectBuffers
void Combat_ZeroEffectBuffers() {
    sub_1404FFA10(g_combatEffectBufA, 0, 0x5000);
    sub_1404FFA10(g_combatEffectBufB, 0, 0x5000);
}

// 0x1410cf0c0 (48B) - Combat_GetCombatSlotType
uint16_t Combat_GetCombatSlotType(int8_t slot) {
    if (slot >= 0) {
        auto* rec = static_cast<uint8_t*>(sub_1407EF790(static_cast<uint32_t>(slot)));
        if (rec) return sub_1410B2D60(rec + 8);
    }
    return 1;
}

// 0x1410df3e0 (48B) - Combat_SetAuraRateAndRefreshA
void Combat_SetAuraRateAndRefreshA(uint32_t spellId, float scale, float modRate, uint8_t keepRate) {
    sub_141109E70(g_combatMapCacheA, spellId, scale, modRate, keepRate);
    sub_141659890();
    sub_14165B2D0();
    sub_141805400();
}

// 0x141102100 (48B) - Combat_LookupCachedSpellObj
void* Combat_LookupCachedSpellObj(const CombatGuid* guid) {
    CombatCacheEntry entry{};
    sub_1406EE840(g_combatSpellCache, &entry, guid);
    if (!entry.obj) return nullptr;
    return static_cast<CombatCacheEntry*>(entry.obj)->inner;
}

// 0x1411036b0 (47B) - Combat_ReleaseCachedHandles
void Combat_ReleaseCachedHandles() {
    if (g_combatCachedObjA) sub_1406CE920(g_combatCachedObjA);
    if (g_combatCachedObjB) sub_1406CE920(g_combatCachedObjB);
}

// 0x1410df410 (43B) - Combat_SetAuraRateAndRefreshB
void Combat_SetAuraRateAndRefreshB(uint32_t spellId, float scale, float modRate) {
    sub_141109F30(g_combatMapCacheA, spellId, scale, modRate);
    sub_141659890();
    sub_14165B2D0();
    sub_141805400();
}

// 0x141101070 (43B) - Combat_SetRemainingCastTime
void Combat_SetRemainingCastTime(CombatCastState* self, uint32_t endTime) {
    uint32_t now = sub_14097AA80();
    if (endTime > now) self->remainMs = endTime - now;
}

// 0x1410e0110 (40B) - Combat_GetClampedRankLimit
int32_t Combat_GetClampedRankLimit(void* ctx) {
    int32_t rank = 7;
    sub_14157A5E0(ctx, &rank);
    return rank > 7 ? 7 : rank;
}

// 0x1410d9380 (37B) - Combat_HasActivePetOrFlag
bool Combat_HasActivePetOrFlag() {
    auto* player = static_cast<uint8_t*>(sub_141268AF0());
    return player && *reinterpret_cast<uint32_t*>(player + 0x1A18) != 0;
}

// 0x141100810 (37B) - Combat_TickPendingTimersDefault
void Combat_TickPendingTimersDefault(void* self) {
    CombatGuid empty{ 0, 0 };
    sub_141100840(self, &empty, 0x129);
}

// 0x14110c2f0 (36B) - Combat_GetCurrentMapRec
uint8_t* Combat_GetCurrentMapRec() {
    uint32_t handle = 0;
    return sub_1408638B0(g_combatMapDb, static_cast<int32_t>(sub_1415DCDE0()), 0, &handle);
}

// 0x14110c2b0 (33B) - Combat_CopySpellSlotState
void* Combat_CopySpellSlotState(void* /*unused*/, void* dst) {
    sub_14110A280(dst, g_combatDefaultSlot);
    return dst;
}

// 0x1410f1740 (28B) - Combat_ResolveOverrideSpell
void* Combat_ResolveOverrideSpell(uint32_t spellId, uint32_t flags, uint32_t mode) {
    uint32_t resolved = sub_1410F1500(spellId, flags);
    return sub_142373E20(resolved, mode);
}
