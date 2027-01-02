// 0x1411042E0 (962B) - ClientSpellCast_ReleaseAuraRef
// 0x1411046B0 (174B) - ClientSpellCast_PruneExpired
// Reconstructed from orig/wow_world_module.exe

#include "wow/combat.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct MapIter {
    SpellCastNode* node;
    uint64_t pad[2];
};

using FnMapFind = void (*)(void* map, MapIter* outIt, const SpellGuid16* key);
using FnMapInsert = void (*)(void* map, void* outPos, const void* pair);
using FnMapErase = void (*)(void* map, const SpellGuid16* key);
using FnGuidConvert = void (*)(SpellGuid16* out, const SpellGuid16* in);
using FnCreateAuraCast = CombatClientSpellCastObj* (*)(
    const SpellGuid16* targetGuid, uint32_t spellId, uint32_t flags,
    void* infoA, const SpellGuid16* casterGuid, void* infoB, uint8_t* src);
using FnSetCastRefFlag = void (*)(void* refObj, bool flag);
using FnGetServerTimeMs = uint32_t (*)();
using FnAllocPending = SpellPendingEntry* (*)(CombatClientSpellCastObj* castObj, const SpellGuid16* guid);
using FnPendingCopy = void (*)(void* dst, const void* src);
using FnPendingClear = void (*)(void* obj);
using FnRemovePending = void (*)(CombatClientSpellCastObj* castObj, SpellPendingEntry* entry);
using FnFormatGuid = void (*)(const void* guid, char* buf, uint32_t size);
using FnSprintf = int (*)(char* buf, size_t size, const char* fmt, ...);
using FnRefInit = void (*)(void* refObj, const char* reason);
using FnRefCheckRelease = int32_t (*)(void* refObj, uint8_t a, uint8_t b, uint32_t c);
using FnDestroyCast = void (*)(CombatClientSpellCastObj* castObj);
using FnFreeObj = void (*)(void* ptr, uint32_t size);

inline void UnlinkLink(SpellListLink* link) {
    if (!link->next) {
        return;
    }
    link->prev->next = link->next;
    link->next->prev = link->prev;
    link->next = nullptr;
    link->prev = nullptr;
}

} // namespace

void ClientSpellCast_ReleaseAuraRef(const SpellGuid16* srcGuid, const SpellGuid16* dstGuid, const SpellGuid16* pendingGuid) {
    if (srcGuid->lo == dstGuid->lo && srcGuid->hi == dstGuid->hi) {
        return;
    }

    void* castMap = reinterpret_cast<void*>(0x142BA6280ULL);
    const auto mapFind = reinterpret_cast<FnMapFind>(0x1406EF440ULL);
    const auto mapInsert = reinterpret_cast<FnMapInsert>(0x1410F5B00ULL);
    const auto mapErase = reinterpret_cast<FnMapErase>(0x1411055E0ULL);

    MapIter it{};
    mapFind(castMap, &it, srcGuid);
    if (!it.node) {
        return;
    }

    CombatClientSpellCastObj* srcCast = it.node->cast;
    uint8_t* extra = srcCast->extra;
    SpellGuid16 casterGuid{};
    if (dstGuid->lo != srcCast->caster_guid.lo || dstGuid->hi != srcCast->caster_guid.hi) {
        casterGuid = srcCast->caster_guid;
        uint8_t kind = static_cast<uint8_t>(casterGuid.hi >> 0x3A);
        if (kind != 0x2F && kind != 0) {
            SpellGuid16 tmp{};
            casterGuid = {};
            reinterpret_cast<FnGuidConvert>(0x1410ADB20ULL)(&tmp, &casterGuid);
            casterGuid = tmp;
        }
    }

    CombatClientSpellCastObj* newCast = reinterpret_cast<FnCreateAuraCast>(0x141102E80ULL)(
        dstGuid, srcCast->spell_id, srcCast->cast_flags, srcCast->info_a, &casterGuid, srcCast->info_b, extra);

    MapIter dstIt{};
    mapFind(castMap, &dstIt, dstGuid);
    if (!dstIt.node) {
        struct Pair {
            SpellGuid16 key;
            CombatClientSpellCastObj* val;
        } pair{*dstGuid, newCast};
        uint8_t posBuf[0x20] = {};
        mapInsert(castMap, posBuf, &pair);
    }

    newCast->aura_target_guid = *dstGuid;
    reinterpret_cast<FnSetCastRefFlag>(0x14024F0A0ULL)(&newCast->ref_a, true);

    if (newCast->state != 6) {
        newCast->state = 6;
        newCast->state_time_ms = static_cast<int32_t>(reinterpret_cast<FnGetServerTimeMs>(0x14097B680ULL)());
        if ((newCast->flags_360 & 1) == 0) {
            SpellListLink* link = &newCast->link;
            UnlinkLink(link);
            uint8_t bucket = newCast->state >= 9 ? 0 : newCast->state;
            auto* head = reinterpret_cast<SpellListLink*>(0x142F41190ULL + static_cast<size_t>(bucket) * 16);
            link->next = head;
            link->prev = head->prev;
            head->prev = link;
            link->prev->next = link;
            if (bucket == 1 || bucket == 8) {
                int32_t nextExpire = newCast->state_time_ms + 1000;
                int32_t* globalExpire = reinterpret_cast<int32_t*>(0x142F412E8ULL);
                if (*globalExpire == 0 || *globalExpire >= nextExpire) {
                    *globalExpire = nextExpire;
                }
            }
        }
    }

    newCast->flags_360 |= 1;
    SpellPendingEntry* dstPending = reinterpret_cast<FnAllocPending>(0x1410F8B30ULL)(newCast, pendingGuid);
    auto* listHead = reinterpret_cast<SpellPendingEntry*>(&srcCast->pending_head);
    for (SpellPendingEntry* cur = listHead->next; cur != listHead; cur = cur->next) {
        if (cur->guid.lo == pendingGuid->lo && cur->guid.hi == pendingGuid->hi) {
            dstPending->field20 = cur->field20;
            reinterpret_cast<FnPendingCopy>(0x14050F070ULL)(&dstPending->field24, &cur->field24);
            dstPending->field28 = cur->field28;
            reinterpret_cast<FnPendingClear>(0x14033EDF0ULL)(&cur->field28);
            reinterpret_cast<FnPendingClear>(0x14033EDF0ULL)(&cur->field24);
            reinterpret_cast<FnRemovePending>(0x141101A90ULL)(srcCast, cur);
            break;
        }
    }

    MapIter relIt{};
    mapFind(castMap, &relIt, srcGuid);
    if (!relIt.node) {
        return;
    }

    CombatClientSpellCastObj* relCast = relIt.node->cast;
    if (relCast->ref_a == 0) {
        char guidA[0x80], guidB[0x80];
        char msgA[0x100], msgB[0x100];
        reinterpret_cast<FnFormatGuid>(0x1402B0400ULL)(&relCast->target_guid, guidA, sizeof(guidA));
        reinterpret_cast<FnSprintf>(0x14020D130ULL)(
            msgA, sizeof(msgA), "=> ClientSpellCast::ReleaseAuraRef(): Aura (%s)", guidA);
        reinterpret_cast<FnFormatGuid>(0x1402B0400ULL)(&relCast->target_guid, guidB, sizeof(guidB));
        reinterpret_cast<FnSprintf>(0x14020D130ULL)(
            msgB, sizeof(msgB), "=> ClientSpellCast::ReleaseAuraRef(): Missile (%s)", guidB);
        reinterpret_cast<FnRefInit>(0x1401FF120ULL)(&relCast->ref_a, msgA);
        reinterpret_cast<FnRefInit>(0x1401FF120ULL)(&relCast->ref_b, msgB);
    }

    if (reinterpret_cast<FnRefCheckRelease>(0x14024F090ULL)(&relCast->ref_a, 1, 1, 0) == 0) {
        reinterpret_cast<FnDestroyCast>(0x1410FA7D0ULL)(relCast);
        mapErase(castMap, srcGuid);
    }
}

void ClientSpellCast_PruneExpired() {
    struct ExpireNode {
        ExpireNode* prev;
        ExpireNode* next;
        u64 pad10[3];
        i32 expire_ms;
    };
    int32_t now = static_cast<int32_t>(reinterpret_cast<FnGetServerTimeMs>(0x14097B680ULL)());
    uintptr_t nodeRaw = *reinterpret_cast<const uintptr_t*>(0x142BA6300ULL);
    if ((nodeRaw & 1) != 0 || nodeRaw == 0) {
        return;
    }

    ExpireNode* node = reinterpret_cast<ExpireNode*>(nodeRaw);
    while ((reinterpret_cast<uintptr_t>(node) & 1) == 0 && node != nullptr) {
        if (now < node->expire_ms) {
            break;
        }
        ExpireNode* next = node->next;
        ExpireNode* prev = node->prev;
        if (prev) {
            uintptr_t* prevLink = ((reinterpret_cast<uintptr_t>(next) & 1) == 0 && next != nullptr)
                                      ? reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(next) + static_cast<int32_t>(
                                            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)) -
                                            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prev->next))))
                                      : reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(next) & ~1ULL);
            *prevLink = reinterpret_cast<uintptr_t>(prev);
            prev->next = next;
            node->prev = nullptr;
            node->next = nullptr;
        }
        reinterpret_cast<FnFreeObj>(0x14020AE60ULL)(node, 0x30);
        node = next;
    }
}

} // namespace wow
