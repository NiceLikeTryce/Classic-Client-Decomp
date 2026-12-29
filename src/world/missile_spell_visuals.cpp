#include <wow/missile_spell_visuals.h>

namespace wow {

namespace missile_vis_detail {

struct MissileTargetAuraVtable {
    void* pad_00[30];
    u32(__fastcall* HasAura)(void* mgr, u32 spellId, const MissileGuid128* zeroGuid, u64 flag);
    void(__fastcall* GetAuraStack)(void* mgr, i32* outVal, u32 spellId, const MissileGuid128* casterGuid);
};
static_assert(offsetof(MissileTargetAuraVtable, HasAura) == 240, "MissileTargetAuraVtable::HasAura offset");
static_assert(offsetof(MissileTargetAuraVtable, GetAuraStack) == 248, "MissileTargetAuraVtable::GetAuraStack offset");

struct MissileTargetAuraMgr {
    MissileTargetAuraVtable* vtbl;
};

struct MissileTargetEntity {
    u8 pad_00[8];
    MissileGuid128 guid;
    u8 pad_18[0x1E8];
    MissileTargetAuraMgr* auraMgr;
};
static_assert(offsetof(MissileTargetEntity, guid) == 8, "MissileTargetEntity::guid offset");
static_assert(offsetof(MissileTargetEntity, auraMgr) == 512, "MissileTargetEntity::auraMgr offset");

struct MissileVisualPlayReq {
    u32 spellId;
    u32 pad_04[6];
    MissileVec3 pos;
    u8 hasPos;
    u8 pad_29[0x37];
    MissileGuid128 sourceGuid;
    MissileGuid128 casterGuid;
    MissileGuid128 targetGuid;
    i32 auraStack;
    u8 pad_94[0x90];
    u8 localOnlyFlag;
    u8 pad_125[3];
};
static_assert(offsetof(MissileVisualPlayReq, pos) == 28, "MissileVisualPlayReq::pos offset");
static_assert(offsetof(MissileVisualPlayReq, hasPos) == 40, "MissileVisualPlayReq::hasPos offset");
static_assert(offsetof(MissileVisualPlayReq, sourceGuid) == 96, "MissileVisualPlayReq::sourceGuid offset");
static_assert(offsetof(MissileVisualPlayReq, casterGuid) == 112, "MissileVisualPlayReq::casterGuid offset");
static_assert(offsetof(MissileVisualPlayReq, targetGuid) == 128, "MissileVisualPlayReq::targetGuid offset");
static_assert(offsetof(MissileVisualPlayReq, auraStack) == 144, "MissileVisualPlayReq::auraStack offset");
static_assert(offsetof(MissileVisualPlayReq, localOnlyFlag) == 292, "MissileVisualPlayReq::localOnlyFlag offset");

struct MissileDb2CursorVtable {
    void* pad_00[5];
    u8*(__fastcall* GetCurrent)(void* cursor, i32* iterState);
    void* pad_30;
    void(__fastcall* Next)(void* cursor, i32* iterState);
};

struct MissileDb2Cursor {
    MissileDb2CursorVtable* vtbl;
};

struct MissileDb2RangeQuery {
    i32 startIdx;
    u32 key;
    u8* bufPtr;
    u64 bufLen;
    int64_t bufCapAndFlags;
    u8 inlineBuf[0x2000];
    void* tablePtr;
    u32 keyCopy;
};

struct MissileDb2RangeIter {
    i32 idx;
    u32 pad_04;
    u8* heapBuf;
    u64 pad_10;
    int64_t capAndFlags;
    u8 inlineBuf[0x2000];
    MissileDb2Cursor* cursor;
};

struct MissileDb2CommonEntry {
    i32 key;
    u32 val;
};

struct MissileDb2Meta {
    u8 pad_00[8];
    struct { u8 pad_00[32]; u32* fieldOffsets; }* legacyMeta;
    u32* colDefs;
    u8 pad_18[16];
    u32** palletArrays;
    u8 pad_30[40];
    u64* commonTables;
    u8 pad_60[224];
    struct { u8 pad_00[8]; u8* base; u8 pad_10[32]; u32 recSize; u8 pad_34[12]; u32 recCount; }* section;
};
static_assert(offsetof(MissileDb2Meta, colDefs) == 16, "MissileDb2Meta::colDefs offset");
static_assert(offsetof(MissileDb2Meta, palletArrays) == 40, "MissileDb2Meta::palletArrays offset");
static_assert(offsetof(MissileDb2Meta, commonTables) == 88, "MissileDb2Meta::commonTables offset");
static_assert(offsetof(MissileDb2Meta, section) == 320, "MissileDb2Meta::section offset");

using GetObjMaskFn = u8(__fastcall*)();
using LookupEntityFn = MissileTargetEntity*(__fastcall*)(const MissileGuid128* guid, u32 mask, const char* file, int64_t line);
using Db2GetRecordFn = u8*(__fastcall*)(void* db2, u32 id, u64 unused, void* scratch);
using CheckVisualFilterFn = u8(__fastcall*)(const void* casterOrZero, const void* posOrTarget, u8* rec);
using ComputeImpactOriginFn = void(__fastcall*)(MissileObject* missile, MissileVec3* outPos, MissileGuid128* outSourceGuid);
using OpenDb2RangeFn = void(__fastcall*)(MissileDb2RangeQuery* query, MissileDb2RangeIter* iter);
using FreeDb2BufFn = void(__fastcall*)(void* ptr, const char* file, u64 line);
using IsEffectKitTypeFn = u8(__fastcall*)(u8* rec);
using ReadKitIdFn = u32(__fastcall*)(u8* rec);
using CheckKitConditionFn = u8(__fastcall*)(const void* srcGuid, const void* dstGuid, u8* kitRec);
using InitVisualReqFn = void(__fastcall*)(MissileVisualPlayReq* req, u32 spellId, u32 visualId, u32 kitId, i32 mode);
using SubmitVisualReqFn = void(__fastcall*)(void* targetObj, MissileVisualPlayReq* req);
using DestroyVisualReqFn = void(__fastcall*)(MissileVisualPlayReq* req);
using GetActivePlayerObjFn = void*(__fastcall*)();
using LookupSpellAttrFn = void*(__fastcall*)(u32 spellId);
using CheckSpellAttrBitFn = u8(__fastcall*)(void* attrRec, u64 wordIdx, u32 mask);
using PlayImpactHitSoundFn = void(__fastcall*)(MissileTargetEntity* target, MissileObject* missile, u8 hitType, u32 spellId, u64 a5, i32 a6, i32 a7);
using TriggerHitAnimFn = void(__fastcall*)(const MissileGuid128* targetGuid, u8 hitType);
using NotifyCombatImpactFn = void(__fastcall*)(MissileObject* missile, const MissileGuid128* targetGuid, u32 spellId, u32 hitType, i32 a5, i32 a6, i32 a7);
using IsTargetDeadOrGhostFn = u32(__fastcall*)(MissileTargetEntity* target);
using ReadKitFlagsFn = u32(__fastcall*)(u8* kitRec, u64 idx);
using HasValidStackFn = u8(__fastcall*)(const i32* stackVal);
using GetVisualMetaFn = MissileDb2Meta*(__fastcall*)();
using GetDb2Bitfield64Fn = i32(__fastcall*)(MissileDb2Meta* meta, u8* rec);
using IsValidTransportGuidFn = u8(__fastcall*)(const MissileGuid128* guid);
using FinalizeMissileFn = int64_t(__fastcall*)(MissileObject* missile);

static __forceinline u64 Murmur64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33;
    return k;
}

}  // namespace missile_vis_detail

using namespace missile_vis_detail;

extern void* g_missileSpellVisualDb2;
extern void* g_missileSpellVisualKitDb2;
extern void* g_missileVisualEventTable;

extern GetObjMaskFn g_missileGetObjMask;
extern LookupEntityFn g_missileLookupEntity;
extern Db2GetRecordFn g_missileDb2GetRecord;
extern CheckVisualFilterFn g_missileCheckFilter;
extern ComputeImpactOriginFn g_missileComputeOrigin;
extern OpenDb2RangeFn g_missileOpenRange;
extern FreeDb2BufFn g_missileFreeBuf;
extern IsEffectKitTypeFn g_missileIsImpactAreaEvent;
extern IsEffectKitTypeFn g_missileIsSelfImpactEvent;
extern IsEffectKitTypeFn g_missileIsTargetImpactEvent;
extern IsEffectKitTypeFn g_missileIsSelfChannelEvent;
extern IsEffectKitTypeFn g_missileIsTargetChannelEvent;
extern ReadKitIdFn g_missileReadKitId;
extern CheckKitConditionFn g_missileCheckKitCond;
extern InitVisualReqFn g_missileInitVisualReq;
extern SubmitVisualReqFn g_missileSubmitVisualReq;
extern DestroyVisualReqFn g_missileDestroyVisualReq;
extern GetActivePlayerObjFn g_missileGetActivePlayer;
extern LookupSpellAttrFn g_missileLookupSpellAttr;
extern CheckSpellAttrBitFn g_missileCheckSpellAttrBit;
extern PlayImpactHitSoundFn g_missilePlayHitSound;
extern TriggerHitAnimFn g_missileTriggerHitAnim;
extern NotifyCombatImpactFn g_missileNotifyCombatImpact;
extern IsTargetDeadOrGhostFn g_missileIsTargetDead;
extern ReadKitFlagsFn g_missileReadKitFlags;
extern HasValidStackFn g_missileHasValidStack;
extern GetVisualMetaFn g_missileGetVisualMeta;
extern GetDb2Bitfield64Fn g_missileGetBitfield64;
extern IsValidTransportGuidFn g_missileIsValidTransport;
extern FinalizeMissileFn g_missileFinalize;

namespace missile_vis_detail {

static u32 ReadVisualEventKitColumn(u8* eventRec) noexcept {
    MissileDb2Meta* meta = g_missileGetVisualMeta();
    auto* sec = meta->section;
    if (sec && static_cast<u64>(eventRec - sec->base) < static_cast<u64>(sec->recSize * sec->recCount)) {
        const u32* col = meta->colDefs;
        switch (col[44]) {
            case 1: {
                const u32 bitOff = col[45];
                const u32 shift = 64u - col[46];
                const u64 word = *reinterpret_cast<const u64*>(eventRec + (bitOff >> 3));
                return static_cast<u32>(static_cast<int64_t>(word << (shift - (bitOff & 7u))) >> shift);
            }
            case 2: {
                const u64 key = static_cast<u64>(static_cast<int64_t>(g_missileGetBitfield64(g_missileGetVisualMeta(), eventRec)));
                const u64* tables = g_missileGetVisualMeta()->commonTables;
                const u64 cap = tables[35];
                auto* entries = reinterpret_cast<const MissileDb2CommonEntry*>(tables[36]);
                const u64 hasTomb = tables[38];
                u64 idx = (cap - 1) & Murmur64(key);
                u64 step = 0;
                const MissileDb2CommonEntry* found = &entries[cap];
                while (true) {
                    const MissileDb2CommonEntry* ent = &entries[idx];
                    if (ent->key == -2) {
                        break;
                    }
                    if (!(hasTomb && ent->key == -3) && ent->key == static_cast<i32>(key)) {
                        found = ent;
                        break;
                    }
                    idx = (cap - 1) & (++step + idx);
                }
                return (found == &entries[cap]) ? col[45] : found->val;
            }
            case 3: {
                const u32 bitOff = col[45];
                const u8 width = static_cast<u8>(col[46]);
                const u64 word = *reinterpret_cast<const u64*>(eventRec + (bitOff >> 3));
                const u32 palIdx = static_cast<u32>(static_cast<int64_t>(word << (64 - width - (bitOff & 7u))) >> (64 - width));
                return g_missileGetVisualMeta()->palletArrays[21][palIdx];
            }
            case 5: {
                const u32 w = col[46];
                const u32 bitOff = col[45];
                const u64 word = *reinterpret_cast<const u64*>(eventRec + (bitOff >> 3));
                const u64 raw = (word << (64 - w - (bitOff & 7u))) >> (64 - static_cast<u8>(w));
                const i32 signBit = 1 << (w - 1);
                return static_cast<u32>((signBit ^ static_cast<i32>(raw)) - signBit);
            }
            default:
                return 0;
        }
    }
    const u32 off = meta->legacyMeta->fieldOffsets[7];
    return *reinterpret_cast<const u32*>(eventRec + off);
}

static void FreeRangeBuffers(MissileDb2RangeQuery& q, MissileDb2RangeIter& it) noexcept {
    static constexpr const char* kDbcTypesFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
    if (it.capAndFlags >= 0) {
        g_missileFreeBuf(it.heapBuf, kDbcTypesFile, 255);
    }
    if (q.bufCapAndFlags >= 0) {
        g_missileFreeBuf(q.bufPtr, kDbcTypesFile, 255);
    }
}

}  // namespace missile_vis_detail

int64_t __fastcall TriggerMissileSpellImpactVisuals(MissileObject* missile, u32 spellId, u32 spellVisualId) {
    static constexpr const char* kMissileFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp";

    MissileTargetEntity* casterObj =
        g_missileLookupEntity(&missile->casterGuid, g_missileGetObjMask(), kMissileFile, 1506);

    u8 db2Scratch = 0;
    u8* visualRec = g_missileDb2GetRecord(g_missileSpellVisualDb2, spellVisualId, 0, &db2Scratch);
    if (!visualRec) {
        return 0;
    }

    MissileVec3 originPos{0.0f, 0.0f, 0.0f};
    const u8 filterOk = g_missileCheckFilter(missile, &originPos, visualRec);
    const u32 isHitResult = missile->isHitResult;

    if (filterOk) {
        if (!missile->isCancelled) {
            MissileGuid128 originGuid{};
            g_missileComputeOrigin(missile, &originPos, &originGuid);

            MissileDb2RangeQuery query{};
            query.startIdx = -1;
            query.key = spellVisualId;
            query.bufPtr = query.inlineBuf;
            query.bufCapAndFlags = 0x8000000000000400ull;
            query.tablePtr = g_missileVisualEventTable;
            query.keyCopy = spellVisualId;

            MissileDb2RangeIter iter{};
            g_missileOpenRange(&query, &iter);
            while (iter.idx != -1) {
                u8* evRec = iter.cursor->vtbl->GetCurrent(iter.cursor, &iter.idx);
                if (g_missileIsImpactAreaEvent(evRec)) {
                    const u32 kitId = g_missileReadKitId(evRec);
                    u8 kitScratch = 0;
                    u8* kitRec = g_missileDb2GetRecord(g_missileSpellVisualKitDb2, kitId, 0, &kitScratch);
                    const MissileGuid128 zeroGuid{0, 0};

                    if (casterObj) {
                        if (g_missileCheckKitCond(&casterObj->guid, &zeroGuid, kitRec)) {
                            MissileVisualPlayReq req{};
                            g_missileInitVisualReq(&req, spellId, spellVisualId, g_missileReadKitId(evRec), 3);
                            req.pos = originPos;
                            req.hasPos = 1;
                            req.spellId = spellId;
                            req.sourceGuid = originGuid;
                            req.casterGuid = missile->casterGuid;
                            g_missileSubmitVisualReq(casterObj, &req);
                            g_missileDestroyVisualReq(&req);
                        }
                    } else {
                        void* player = g_missileGetActivePlayer();
                        if (player && g_missileCheckKitCond(missile, &zeroGuid, kitRec)) {
                            MissileVisualPlayReq req{};
                            g_missileInitVisualReq(&req, spellId, spellVisualId, g_missileReadKitId(evRec), 3);
                            req.pos = originPos;
                            req.hasPos = 1;
                            req.localOnlyFlag = 0;
                            req.sourceGuid = originGuid;
                            req.spellId = spellId;
                            req.casterGuid = missile->casterGuid;
                            void* playerDisplay = *reinterpret_cast<void**>(reinterpret_cast<u8*>(player) + 8);
                            g_missileSubmitVisualReq(playerDisplay, &req);
                            g_missileDestroyVisualReq(&req);
                        }
                    }
                }
                iter.cursor->vtbl->Next(iter.cursor, &iter.idx);
            }
            FreeRangeBuffers(query, iter);
        }

        for (u32 t = 0; t < missile->targetCount; ++t) {
            MissileTargetEntity* targetObj =
                g_missileLookupEntity(&missile->targetGuids[t], g_missileGetObjMask(), kMissileFile, 1562);
            if (!targetObj) {
                continue;
            }
            if (isHitResult) {
                const u8 hitType = missile->hitMissResults[t];
                if (hitType && (missile->missileFlags & 0x100u) == 0 && !missile->suppressHitFlags &&
                    (reinterpret_cast<const u8*>(missile)[228] & 8u) != 0) {
                    void* spellAttr = g_missileLookupSpellAttr(spellId);
                    if (!g_missileCheckSpellAttrBit(spellAttr, 0, 256)) {
                        g_missilePlayHitSound(targetObj, missile, hitType, spellId, 0, 0, 0);
                        g_missileTriggerHitAnim(&targetObj->guid, hitType);
                    }
                    g_missileNotifyCombatImpact(missile, &targetObj->guid, spellId, hitType, 0, 0, 0);
                }
            } else if (!missile->isCancelled) {
                const MissileGuid128 zeroGuid{0, 0};
                if (g_missileCheckFilter(&zeroGuid, &targetObj->guid, visualRec)) {
                    const bool isSelf = (targetObj == casterObj);

                    // Pass 1: Aura-gated target impact visuals
                    MissileDb2RangeQuery q1{};
                    q1.startIdx = -1;
                    q1.key = spellVisualId;
                    q1.bufPtr = q1.inlineBuf;
                    q1.bufCapAndFlags = 0x8000000000000400ull;
                    q1.tablePtr = g_missileVisualEventTable;
                    q1.keyCopy = spellVisualId;
                    MissileDb2RangeIter it1{};
                    g_missileOpenRange(&q1, &it1);
                    while (it1.idx != -1) {
                        u8* evRec = it1.cursor->vtbl->GetCurrent(it1.cursor, &it1.idx);
                        const u8 matchType = isSelf ? g_missileIsSelfImpactEvent(evRec) : g_missileIsTargetImpactEvent(evRec);
                        if (matchType && spellId != 0 && g_missileIsTargetDead(targetObj) == 0) {
                            const u32 kitId = g_missileReadKitId(evRec);
                            u8 kitScratch = 0;
                            u8* kitRec = g_missileDb2GetRecord(g_missileSpellVisualKitDb2, kitId, 0, &kitScratch);
                            const MissileGuid128 z0{0, 0};
                            if (targetObj->auraMgr->vtbl->HasAura(targetObj->auraMgr, spellId, &z0, 0) &&
                                g_missileCheckKitCond(missile, &targetObj->guid, kitRec)) {
                                bool extraOk = (g_missileReadKitFlags(kitRec, 0) & 0x80u) == 0;
                                if (!extraOk) {
                                    extraOk = targetObj->auraMgr->vtbl->HasAura(targetObj->auraMgr, spellId, &z0, 1) != 0;
                                }
                                if (extraOk) {
                                    i32 stackVal = 0;
                                    targetObj->auraMgr->vtbl->GetAuraStack(targetObj->auraMgr, &stackVal, spellId, &missile->casterGuid);
                                    if (g_missileHasValidStack(&stackVal)) {
                                        MissileVisualPlayReq req{};
                                        g_missileInitVisualReq(&req, spellId, spellVisualId, g_missileReadKitId(evRec), 2);
                                        req.auraStack = stackVal;
                                        req.casterGuid = missile->casterGuid;
                                        req.targetGuid = targetObj->guid;
                                        g_missileSubmitVisualReq(targetObj, &req);
                                        g_missileDestroyVisualReq(&req);
                                    }
                                }
                            }
                        }
                        it1.cursor->vtbl->Next(it1.cursor, &it1.idx);
                    }
                    FreeRangeBuffers(q1, it1);

                    // Pass 2: Direct target impact visuals
                    MissileDb2RangeQuery q2{};
                    q2.startIdx = -1;
                    q2.key = spellVisualId;
                    q2.bufPtr = q2.inlineBuf;
                    q2.bufCapAndFlags = 0x8000000000000400ull;
                    q2.tablePtr = g_missileVisualEventTable;
                    q2.keyCopy = spellVisualId;
                    MissileDb2RangeIter it2{};
                    g_missileOpenRange(&q2, &it2);
                    while (it2.idx != -1) {
                        u8* evRec = it2.cursor->vtbl->GetCurrent(it2.cursor, &it2.idx);
                        const u8 matchType = isSelf ? g_missileIsSelfChannelEvent(evRec) : g_missileIsTargetChannelEvent(evRec);
                        if (matchType) {
                            const u32 kitId = ReadVisualEventKitColumn(evRec);
                            u8 kitScratch[3];
                            u8* kitRec = g_missileDb2GetRecord(g_missileSpellVisualKitDb2, kitId, 0, kitScratch);
                            if (g_missileCheckKitCond(missile, &targetObj->guid, kitRec)) {
                                const u32 kitId2 = ReadVisualEventKitColumn(evRec);
                                MissileVisualPlayReq req{};
                                g_missileInitVisualReq(&req, spellId, spellVisualId, kitId2, 1);
                                req.casterGuid = missile->casterGuid;
                                req.targetGuid = targetObj->guid;
                                g_missileSubmitVisualReq(targetObj, &req);
                                g_missileDestroyVisualReq(&req);
                            }
                        }
                        it2.cursor->vtbl->Next(it2.cursor, &it2.idx);
                    }
                    FreeRangeBuffers(q2, it2);
                }
            }
        }

        // Pass 3: Ground impact location visuals
        MissileDb2RangeQuery q3{};
        q3.startIdx = -1;
        q3.key = spellVisualId;
        q3.bufPtr = q3.inlineBuf;
        q3.bufCapAndFlags = 0x8000000000000400ull;
        q3.tablePtr = g_missileVisualEventTable;
        q3.keyCopy = spellVisualId;
        MissileDb2RangeIter it3{};
        g_missileOpenRange(&q3, &it3);
        while (it3.idx != -1) {
            u8* evRec = it3.cursor->vtbl->GetCurrent(it3.cursor, &it3.idx);
            if (g_missileIsTargetChannelEvent(evRec)) {
                const u32 kitId = g_missileReadKitId(evRec);
                u8 kitScratch = 0;
                u8* kitRec = g_missileDb2GetRecord(g_missileSpellVisualKitDb2, kitId, 0, &kitScratch);
                const MissileGuid128 zeroGuid{0, 0};
                if (casterObj && g_missileCheckKitCond(missile, &zeroGuid, kitRec)) {
                    for (u32 locIdx = 0; locIdx < missile->impactLocCount; ++locIdx) {
                        const u32 locKitId = ReadVisualEventKitColumn(evRec);
                        MissileVisualPlayReq req{};
                        g_missileInitVisualReq(&req, spellId, spellVisualId, locKitId, 1);
                        const MissileImpactLocation& loc = missile->impactLocations[locIdx];
                        if ((loc.transportGuid.hi >> 58) != 0 && g_missileIsValidTransport(&loc.transportGuid)) {
                            req.sourceGuid = loc.transportGuid;
                            req.pos = loc.primaryPos;
                        } else {
                            req.sourceGuid = {0, 0};
                            req.pos = loc.worldPos;
                        }
                        req.hasPos = 1;
                        g_missileSubmitVisualReq(casterObj, &req);
                        g_missileDestroyVisualReq(&req);
                    }
                }
            }
            it3.cursor->vtbl->Next(it3.cursor, &it3.idx);
        }
        FreeRangeBuffers(q3, it3);
    }

    if (isHitResult) {
        missile->missileFlags |= 0x100u;
    }
    return g_missileFinalize(missile);
}

}  // namespace wow
