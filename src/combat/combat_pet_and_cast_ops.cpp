#include "wow/combat.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
void* sub_141102100(void* ctx);                                                                               // 0x141102100
bool sub_14135E6E0(void* unit, void* guid, uint32_t spellId);                                                 // 0x14135E6E0
uint8_t* sub_1411F6DE0(uint32_t stride, uint32_t* outTag, uint32_t flags);                                    // 0x1411F6DE0
void* sub_1411219F0(void* slot);                                                                              // 0x1411219F0
void sub_1406C84A0(void* obj, void* arg);                                                                     // 0x1406C84A0
uint32_t sub_14097AA80();                                                                                     // 0x14097AA80
void sub_1411044A0(void* bar);                                                                                // 0x1411044A0
void* sub_1423759E0(uint32_t id);                                                                             // 0x1423759E0
bool sub_142375980(void* a, uint32_t b, uint32_t c);                                                          // 0x142375980
bool sub_1410C5F00(void* unit, uint32_t a, uint32_t b, uint32_t* outVal);                                     // 0x1410C5F00
void sub_14112B830(void* a, void* b);                                                                         // 0x14112B830
void sub_141100E90(void* owner, void* node);                                                                  // 0x141100E90
void sub_1410FAAE0(void* owner, uint32_t kind, const void* guid, uint32_t flag);                              // 0x1410FAAE0
void sub_1408CB970(char* dst, const char* fmt, int32_t value);                                                // 0x1408CB970
void sub_1406CE260(void* a, const char* b, uint8_t c, uint32_t d, uint8_t e, uint8_t f);                      // 0x1406CE260
void sub_14109B8E0(void* cvar);                                                                               // 0x14109B8E0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                             // 0x1408638B0
uint8_t sub_1410E0E00(void* rec);                                                                             // 0x1410E0E00
void sub_14022DC70(void* obj);                                                                                // 0x14022DC70
void sub_141109950(void* list, uint32_t a, uint8_t b, uint32_t c, float d);                                   // 0x141109950
void sub_14109B940();                                                                                         // 0x14109B940
void sub_141659890();                                                                                         // 0x141659890
void sub_14165B2D0();                                                                                         // 0x14165B2D0
void sub_1416F6960();                                                                                         // 0x1416F6960
void sub_141805400();                                                                                         // 0x141805400
void* sub_142373DD0(uint32_t id);                                                                             // 0x142373DD0
int16_t sub_1410B14D0(void* rec);                                                                             // 0x1410B14D0
void sub_1410FB2B0(void* caster, const void* guid);                                                           // 0x1410FB2B0
void sub_141100840(void* caster, const void* guid, uint32_t flag);                                            // 0x141100840
void* sub_141268AF0();                                                                                        // 0x141268AF0
uint8_t sub_1410C7140(void* ctx, uint32_t actionId, void* owner, void* contextData, void* pendingMeta, void* target); // 0x1410C7140
uint32_t sub_14110C2E0();                                                                                     // 0x14110C2E0
void sub_1410CCDA0(void* a, uint32_t b, void* c, void* d, void* e, uint32_t f);                               // 0x1410CCDA0
void sub_141107D40(void* rawList, uint32_t matchKey, uint32_t arg, uint8_t flag);                             // 0x141107D40
}

extern uint8_t g_combatCastCtx[16];          // 0x142F354F0
extern uint32_t g_combatCastFlags;           // 0x142F34E4C
extern const uint32_t g_combatTypeMasks[];   // 0x1427BD3C0
extern uint8_t* g_combatPoolPtrs[2];         // 0x142F41BA8
extern uint8_t* g_combatEventPool;           // 0x142F41BB8
extern uint8_t g_combatActionList[];         // 0x142F35380
extern uint8_t g_combatSpellDb2[];           // 0x142D04C00
extern const char g_combatIntFmt[];          // 0x1427B3FDC

namespace {

struct CombatGuid128 {
    uint64_t lo;
    uint64_t hi;
};

struct CombatCastRec {
    uint8_t pad00[0x18];
    CombatGuid128 targetGuid;
    uint8_t pad28[0x20];
    uint32_t spellId;
};

struct CombatUnitRef {
    uint8_t pad00[0x20];
    uint8_t objectType;
};

struct CombatPoolHeader {
    uint8_t pad00[0x08];
    uint32_t tagOffset;
    uint32_t pad0C;
    volatile int64_t allocA;
    volatile int64_t allocB;
    uint8_t pad20[0x08];
    uint32_t stride;
};

struct CombatStanceBar {
    uint8_t pad00[0x2F0];
    uint8_t currentMode;
    uint8_t pad2F1[0x7F];
    uint32_t lastChangeMs;
    uint8_t pad374[0x2C];
    uint32_t flagB;
    uint32_t pad3A4;
    uint32_t flagA;
};

struct CombatEffectLink {
    CombatEffectLink* next;
    CombatEffectLink* prev;
    CombatGuid128 guid;
    uint32_t value;
};

struct CombatEffectOwner {
    uint8_t pad00[0x54];
    uint32_t lastValue;
    uint8_t pad58[0x328];
    CombatEffectLink head;
    uint8_t pad390[0x68];
    uint32_t pendingTime;
};

struct CombatCvar {
    uint8_t pad00[0x5C];
    int32_t value;
};

struct CombatCondNode {
    uint8_t pad00[0x48];
    uint32_t mode;
    int32_t recordId;
};

struct CombatActionPacket {
    CombatGuid128 guidA;
    uint8_t obj[0x08];
    CombatGuid128 guidB;
    CombatGuid128 guidC;
    uint32_t flagA;
    uint32_t flagB;
    uint64_t extra;
};

struct CombatMsgData {
    uint8_t pad00[0x20];
    uint32_t a;
    uint32_t b;
    uint8_t flag;
    uint8_t isAlt;
    uint16_t pad2A;
    float value;
};

inline bool CombatHasActiveCast() {
    auto* q = reinterpret_cast<const uint64_t*>(g_combatCastCtx);
    return q[0] != 0 || q[1] != 0;
}

} // namespace

// 0x1410c4900 (116B) - Combat_IsCastTargetingUnit
bool Combat_IsCastTargetingUnit(CombatUnitRef* unit) {
    if (!CombatHasActiveCast()) return false;
    auto* rec = static_cast<CombatCastRec*>(sub_141102100(g_combatCastCtx));
    if (!rec) return false;
    if ((g_combatCastFlags & 0x4800u) == 0) return false;
    if (((g_combatTypeMasks[unit->objectType] >> 6) & 1u) == 0) return false;
    return sub_14135E6E0(unit, &rec->targetGuid, rec->spellId);
}

// 0x141113b70 (116B) - Combat_AllocPooledEvent
void* Combat_AllocPooledEvent(void* arg) {
    auto* pool = reinterpret_cast<CombatPoolHeader*>(g_combatEventPool);
    uint32_t tag = 0;
    uint8_t* slot = sub_1411F6DE0(pool->stride, &tag, 0);
    if (slot) {
        *reinterpret_cast<uint32_t*>(slot + pool->tagOffset - 4) = tag;
        _InterlockedExchangeAdd64(&pool->allocA, 1);
        _InterlockedExchangeAdd64(&pool->allocB, 1);
    }
    void* obj = sub_1411219F0(slot);
    sub_1406C84A0(obj, arg);
    return obj;
}

// 0x141101880 (111B) - Combat_UpdateStanceMode
void Combat_UpdateStanceMode(CombatStanceBar* bar, uint8_t requested) {
    uint8_t mode = (requested < 9u) ? requested : 0u;
    if (mode == 0u) {
        if (bar->flagA != 0) mode = 5u;
        else mode = (bar->flagB != 0) ? 6u : 0u;
    }
    if (mode == bar->currentMode) return;
    bar->currentMode = mode;
    bar->lastChangeMs = sub_14097AA80();
    sub_1411044A0(bar);
}

// 0x1410c46f0 (110B) - Combat_CanShowActiveCastFlagA
bool Combat_CanShowActiveCastFlagA() {
    if (!CombatHasActiveCast()) return false;
    if (g_combatCastFlags & 0x8600u) return true;
    auto* rec = static_cast<CombatCastRec*>(sub_141102100(g_combatCastCtx));
    if (!rec) return false;
    return sub_142375980(sub_1423759E0(rec->spellId), 2, 1);
}

// 0x1410c6440 (110B) - Combat_HasAuraPair
bool Combat_HasAuraPair(void* unit, uint32_t spellId, uint32_t* outVal) {
    if (outVal) *outVal = 0;
    if (sub_1410C5F00(unit, spellId, 0x0C, outVal)) return true;
    if (sub_1410C5F00(unit, spellId, 0x12A, outVal)) return true;
    return false;
}

// 0x141113b00 (109B) - Combat_DispatchPooledAction
void Combat_DispatchPooledAction(uint32_t flags) {
    uint32_t idx = (flags >> 14) & 1u;
    auto* pool = reinterpret_cast<CombatPoolHeader*>(g_combatPoolPtrs[idx]);
    uint32_t tag = 0;
    uint8_t* slot = sub_1411F6DE0(pool->stride, &tag, 0);
    if (slot) {
        *reinterpret_cast<uint32_t*>(slot + pool->tagOffset - 4) = tag;
        _InterlockedExchangeAdd64(&pool->allocA, 1);
        _InterlockedExchangeAdd64(&pool->allocB, 1);
    }
    sub_14112B830(slot, slot);
}

// 0x141101000 (108B) - Combat_ReplaceEffectEntry
void Combat_ReplaceEffectEntry(CombatEffectOwner* owner, const CombatGuid128* guid, uint32_t value) {
    owner->lastValue = value;
    for (CombatEffectLink* n = owner->head.next; n != &owner->head; n = n->next) {
        if (n->guid.lo == guid->lo && n->guid.hi == guid->hi) {
            if (n->value == value) return;
            sub_141100E90(owner, n);
            break;
        }
    }
    sub_1410FAAE0(owner, 7, guid, 0x129);
}

// 0x1410ddd60 (106B) - Combat_ClampAndSyncCvar400
bool Combat_ClampAndSyncCvar400(CombatCvar* cvar) {
    int32_t v = cvar->value;
    if (static_cast<uint32_t>(v) > 0x190u) {
        int32_t clamped = (~(v >> 31)) & 0x190;
        if (clamped != v) {
            char buf[32] = {};
            sub_1408CB970(buf, g_combatIntFmt, clamped);
            sub_1406CE260(cvar, buf, 1, 0, 0, 1);
            return true;
        }
    }
    sub_14109B8E0(cvar);
    return true;
}

// 0x1410d90c0 (103B) - Combat_IsSpellCastAllowed
bool Combat_IsSpellCastAllowed(uint32_t spellId, uint32_t flags) {
    void* rec = sub_1423759E0(spellId);
    if (sub_142375980(rec, 2, 0x40000000u)) return true;
    if (sub_142375980(rec, 2, 0x10000000u)) return false;
    return (flags & 0x1001u) != 1u;
}

// 0x1410c49a0 (100B) - Combat_HasActiveCastAttr6
bool Combat_HasActiveCastAttr6() {
    if (!CombatHasActiveCast()) return false;
    auto* rec = static_cast<CombatCastRec*>(sub_141102100(g_combatCastCtx));
    if (!rec) return false;
    return sub_142375980(sub_1423759E0(rec->spellId), 6, 0x200u);
}

// 0x1410c4780 (98B) - Combat_HasActiveCastAttr9
bool Combat_HasActiveCastAttr9() {
    if (g_combatCastFlags & 0x8000u) return true;
    if (!CombatHasActiveCast()) return false;
    auto* rec = static_cast<CombatCastRec*>(sub_141102100(g_combatCastCtx));
    if (!rec) return false;
    return sub_142375980(sub_1423759E0(rec->spellId), 9, 0x08000000u);
}

// 0x1410c4880 (98B) - Combat_HasActiveCastAttr1
bool Combat_HasActiveCastAttr1() {
    if (!CombatHasActiveCast()) return false;
    auto* rec = static_cast<CombatCastRec*>(sub_141102100(g_combatCastCtx));
    if (!rec) return false;
    if ((g_combatCastFlags & 0x850Eu) == 0) return false;
    return !sub_142375980(sub_1423759E0(rec->spellId), 1, 0x80000u);
}

// 0x1410e5410 (95B) - Combat_EvalSpellCondition
void Combat_EvalSpellCondition(CombatCondNode* node, uint8_t* outResult, uint8_t* outValid) {
    if (node->mode <= 1u) {
        uint32_t handle = 0;
        uint8_t* rec = sub_1408638B0(g_combatSpellDb2, node->recordId, 0, &handle);
        if (rec) {
            *outResult = (~sub_1410E0E00(rec)) & 1u;
            *outValid = 1;
            return;
        }
    }
    *outResult = 0;
    *outValid = 1;
}

// 0x14110c320 (95B) - Combat_InitActionPacket
CombatActionPacket* Combat_InitActionPacket(CombatActionPacket* pkt, const CombatGuid128* a,
                                            const CombatGuid128* b, const CombatGuid128* c,
                                            uint32_t flagB, uint32_t flagA, uint64_t extra) {
    pkt->guidA = *a;
    sub_14022DC70(pkt->obj);
    pkt->guidB = *b;
    pkt->guidC = *c;
    pkt->flagA = flagA;
    pkt->flagB = flagB;
    pkt->extra = extra;
    return pkt;
}

// 0x1410c0150 (94B) - Combat_HandleActionUpdateMsg
void Combat_HandleActionUpdateMsg(const CombatMsgData* msg) {
    uint8_t* list = g_combatActionList + (msg->isAlt ? 0xB8 : 0);
    sub_141109950(list, msg->a, msg->flag, msg->b, msg->value);
    sub_14109B940();
    sub_141659890();
    if (msg->isAlt) {
        sub_1416F6960();
    }
}

// 0x1410d0010 (91B) - Combat_ClampSpellCountBy5
int32_t Combat_ClampSpellCountBy5(uint32_t id, int32_t count) {
    int32_t scaled = count * 5;
    void* rec = sub_142373DD0(id);
    if (rec && sub_1410B14D0(rec) > 0) {
        int32_t maxC = sub_1410B14D0(rec);
        int32_t useC = (scaled < maxC * 5) ? count : maxC;
        scaled = useC * 5;
    }
    return (scaled >= 0) ? scaled : 0;
}

// 0x1410f8d50 (90B) - Combat_TriggerPendingEffect
void Combat_TriggerPendingEffect(CombatEffectOwner* owner, const CombatGuid128* guid) {
    if (owner->pendingTime != 0 && ((guid->hi >> 58) & 0xFFu) == 0) return;
    sub_1410FB2B0(owner, guid);
    if (owner->pendingTime == 0) {
        owner->pendingTime = sub_14097AA80();
    }
    sub_141100840(owner, guid, 0x129);
}

// 0x1410c70e0 (87B) - Combat_DispatchPlayerAction
void Combat_DispatchPlayerAction(uint32_t actionId, void* target, void* owner, void* contextData) {
    void* player = sub_141268AF0();
    sub_1410C7140(player, actionId, owner, contextData, nullptr, target);
}

// 0x1410ccd40 (87B) - Combat_DispatchTimedSpell
void Combat_DispatchTimedSpell(void* a, uint32_t b, void* c, void* d, void* e) {
    uint32_t t = sub_14110C2E0();
    sub_1410CCDA0(a, b, c, d, e, t);
}

// 0x1411104b0 (87B) - Combat_QuerySpellDualFlags
void Combat_QuerySpellDualFlags(uint32_t spellId, uint8_t* outA, uint8_t* outB) {
    void* rec = sub_1423759E0(spellId);
    *outA = sub_142375980(rec, 3, 0x400u) ? 1 : 0;
    *outB = sub_142375980(rec, 3, 0x1000000u) ? 1 : 0;
}

// 0x1410c4a60 (86B) - Combat_HasActiveCastAttr6Hi
bool Combat_HasActiveCastAttr6Hi() {
    if (!CombatHasActiveCast()) return false;
    auto* rec = static_cast<CombatCastRec*>(sub_141102100(g_combatCastCtx));
    if (!rec) return false;
    return sub_142375980(sub_1423759E0(rec->spellId), 6, 0x1000000u);
}

// 0x1410c9340 (86B) - Combat_ClearActionEntry
void Combat_ClearActionEntry(uint32_t key, int32_t isAlt, int32_t arg, int32_t /*unused*/) {
    uint8_t* list = g_combatActionList + (isAlt ? 0xB8 : 0);
    sub_141107D40(list, key, arg != 0 ? 1u : 0u, 0);
    sub_141659890();
    sub_14165B2D0();
    if (isAlt) sub_1416F6960();
    else sub_141805400();
}
