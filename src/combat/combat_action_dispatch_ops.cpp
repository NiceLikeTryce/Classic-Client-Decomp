#include "wow/combat.h"

#include <cstdint>
#include <cstddef>

using wow::u8;
using wow::u32;
using wow::u64;
using wow::i32;

extern void* sub_141268AF0(); // 0x141268AF0
extern u8 sub_1410C7140(void* ctx, u32 actionId, void* owner, void* contextData, void* pendingMeta, void* target); // 0x1410C7140
extern u8 sub_1410D1E40(void* action, u32 mode, void* ctx); // 0x1410D1E40
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_1411078C0(void* disp, i32 a, u32 b, float c, u32 d, u32 e, u32 f, u32 g, u8 h, u8 i, u32 j, u32 k, const void* guidPtr, const void* guidVal); // 0x1411078C0
extern void sub_141659890(); // 0x141659890
extern void sub_141805400(); // 0x141805400
extern void sub_1402244A0(void* dst, const void* src); // 0x1402244A0
extern const void* sub_1416F3610(void* outGuid, uint32_t mode); // 0x1416F3610
extern void* sub_141102200(void* list, i32 id, const void* guid, u8 flag); // 0x141102200
extern void* sub_1423759E0(uint32_t id); // 0x1423759E0
extern bool sub_142375980(void* a, uint32_t b, uint32_t c); // 0x142375980
extern void sub_1410C59A0(void* cast, u8 a, u8 b, u32 reason); // 0x1410C59A0
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638B0
extern i32 sub_14110A4B0(const void* entry); // 0x14110A4B0
extern void sub_14109B930(); // 0x14109B930
extern i32 sub_141243114(); // 0x141243114
extern void sub_1410C5340(uint8_t enable); // 0x1410C5340
extern void sub_14123FF1C(void* player, uint32_t arg1); // 0x14123FF1C

extern u32 g_combatPendingActionId_142F3F55C; // 0x142F3F55C
extern u8 g_combatPendingCtx_142F35360[]; // 0x142F35360
extern u8 g_combatDispatcher_142F35380[]; // 0x142F35380
extern const char g_combatSpellTag_1427B3AA0[]; // 0x1427B3AA0
extern u8 g_combatFocusGuid_1431B6F70[]; // 0x1431B6F70
extern u8 g_combatSpellCatDb_142CD3FD0[]; // 0x142CD3FD0
extern i32 g_combatAutoRepeatActive_142F35548; // 0x142F35548
extern i32 g_combatAutoRepeatId_142F35544; // 0x142F35544
extern u32 g_combatAutoRepeatReason_142F3554C; // 0x142F3554C

namespace {

struct CombatGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(CombatGuid) == 0x10, "CombatGuid must be 0x10 bytes");

struct CombatUnitFields {
    u8 pad00[0x50];           // +0x000
    CombatGuid ownerGuid;     // +0x050
    u8 pad60[0x150];          // +0x060
    i32 activeFlag;           // +0x1B0
};

struct CombatActiveCast {
    u8 pad00[0x48];           // +0x00
    u32 spellId;              // +0x48
};

struct CombatPlayerObj {
    u8 pad00[0x10];           // +0x0000
    const CombatGuid* guidPtr;// +0x0010
    u8 pad18[0x19F0];         // +0x0018
    u8 castList[0x10];        // +0x1A08
    i32 pendingSpellId;       // +0x1A18
    u8 pad1a1c[0x10280];      // +0x1A1C
    u8 stateByte;             // +0x11C9C
};

struct CombatTargetObj {
    u8 pad00[0x188];          // +0x000
    CombatUnitFields* fields; // +0x188
};

struct CombatObjGuidFields {
    u8 pad00[0x10];           // +0x00
    u32 entryId;              // +0x10
};

struct CombatObjBase {
    u8 pad00[0x10];           // +0x00
    CombatObjGuidFields* id;  // +0x10
};

struct CombatCastRequest {
    u8 pad00[0x18];           // +0x00
    u32 paramA;               // +0x18
    u32 pad1c;                // +0x1C
    CombatGuid targetGuid;    // +0x20
    i32 spellId;              // +0x30
    u32 paramB;               // +0x34
};

struct CombatCategoryList {
    i32 ids[5];               // +0x00
    u8 count;                 // +0x14
};

struct CombatCategoryRec {
    u8 pad00[0x18];           // +0x00
    u8 payload[0x10];         // +0x18
};

} // namespace

// 0x1410D1020 (220B) - Combat_TryExecutePendingAction
u8 Combat_TryExecutePendingAction(void* action, CombatTargetObj* target) {
    if (action == nullptr || target == nullptr || target->fields->activeFlag == 0) {
        return 0u;
    }
    const u32 actionId = g_combatPendingActionId_142F3F55C;
    if (actionId == 0u) {
        return 0u;
    }
    auto* player = static_cast<CombatPlayerObj*>(sub_141268AF0());
    if (player == nullptr) {
        return 0u;
    }
    if (player->guidPtr->lo != target->fields->ownerGuid.lo ||
        player->guidPtr->hi != target->fields->ownerGuid.hi) {
        return 0u;
    }
    CombatGuid outGuid = { 0u, 0u };
    void* curPlayer = sub_141268AF0();
    if (!sub_1410C7140(curPlayer, actionId, nullptr, &outGuid, g_combatPendingCtx_142F35360, nullptr)) {
        return 0u;
    }
    return sub_1410D1E40(action, 0u, g_combatPendingCtx_142F35360);
}

// 0x1410BC020 (168B) - Combat_DispatchSpellRequest
void Combat_DispatchSpellRequest(const CombatCastRequest* req) {
    auto* obj = static_cast<CombatObjBase*>(
        sub_141484770(&req->targetGuid, 2u, g_combatSpellTag_1427B3AA0, 0x2799u));
    if (obj != nullptr) {
        CombatGuid zeroGuid = { 0u, 0u };
        sub_1411078C0(g_combatDispatcher_142F35380, req->spellId, obj->id->entryId,
                      1.0f, req->paramA, req->paramB, 0u, 0u, 0u, 0u, 0u, 0u, &zeroGuid, &zeroGuid);
    }
    sub_141659890();
    sub_141805400();
}

// 0x1410D07F0 (165B) - Combat_ResolveTargetObject
void* Combat_ResolveTargetObject(i32 useFocus, i32 useExplicit) {
    if (useExplicit != 0) {
        CombatGuid guid;
        const auto* src = reinterpret_cast<const CombatGuid*>(g_combatFocusGuid_1431B6F70);
        guid = *src;
        if (((guid.hi >> 58) & 0xFDu) != 0u) {
            guid = { 0u, 0u };
            CombatGuid tmp;
            sub_1402244A0(&tmp, &guid);
            guid = tmp;
        }
        return sub_141484770(&guid, 8u, g_combatSpellTag_1427B3AA0, 0x9E2u);
    }
    if (useFocus != 0) {
        CombatGuid outGuid;
        const void* resolved = sub_1416F3610(&outGuid, 0u);
        return sub_141484770(resolved, 8u, g_combatSpellTag_1427B3AA0, 0x9E4u);
    }
    return sub_141268AF0();
}

// 0x1410DE220 (136B) - Combat_CancelPendingSpellIfBlocked
u8 Combat_CancelPendingSpellIfBlocked() {
    auto* player = static_cast<CombatPlayerObj*>(sub_141268AF0());
    if (player == nullptr || player->pendingSpellId == 0) {
        return 1u;
    }
    auto* cur = static_cast<CombatPlayerObj*>(sub_141268AF0());
    if (cur == nullptr) {
        return 1u;
    }
    auto* cast = static_cast<CombatActiveCast*>(
        sub_141102200(cur->castList, cur->pendingSpellId, cur->guidPtr, 1u));
    if (cast == nullptr) {
        return 1u;
    }
    void* info = sub_1423759E0(cast->spellId);
    if (sub_142375980(info, 10u, 0x40000000u)) {
        return 0u;
    }
    sub_1410C59A0(cast, 1u, 1u, 0x1Eu);
    return 1u;
}

// 0x14110AEF0 (128B) - Combat_FindFirstActiveCategory
i32 Combat_FindFirstActiveCategory(const CombatCategoryList* list) {
    for (u8 i = 0u; i < list->count; ++i) {
        u8 handleBuf[16] = {};
        auto* rec = reinterpret_cast<const CombatCategoryRec*>(
            sub_1408638B0(g_combatSpellCatDb_142CD3FD0, list->ids[i], 0u, handleBuf));
        if (rec != nullptr && sub_14110A4B0(rec->payload) != 0) {
            return sub_14110A4B0(rec->payload);
        }
    }
    return 0;
}

// 0x1410DE1A0 (120B) - Combat_ResetAutoRepeatState
u8 Combat_ResetAutoRepeatState() {
    auto* player = static_cast<CombatPlayerObj*>(sub_141268AF0());
    if (player == nullptr || (player->stateByte & 4u) == 0u) {
        return 0u;
    }
    if (g_combatAutoRepeatActive_142F35548 != 0) {
        g_combatAutoRepeatActive_142F35548 = 0;
        if (g_combatAutoRepeatId_142F35544 == 0) {
            sub_14109B930();
        }
        if (g_combatAutoRepeatId_142F35544 == sub_141243114()) {
            sub_1410C5340(1u);
        }
    }
    g_combatAutoRepeatReason_142F3554C = 0x129u;
    sub_14123FF1C(player, 1u);
    return 1u;
}
