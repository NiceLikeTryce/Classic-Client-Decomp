#include <wow/unit_spell_visual_event.h>
#include <wow/world_zone_effect.h>
#include <cstring>

namespace wow {

struct UnitSpellVisualOwnerInfo {
    u8 pad00[48];
    PosGuid16 ownerGuidA;
    u8 pad40[16];
    PosGuid16 ownerGuidB;
};
static_assert(offsetof(UnitSpellVisualOwnerInfo, ownerGuidA) == 48, "ownerGuidA offset");
static_assert(offsetof(UnitSpellVisualOwnerInfo, ownerGuidB) == 80, "ownerGuidB offset");

struct UnitClientObject {
    void** vtbl;
    void* visualComponent;
    u8 pad10[368];
    u8 movementBlock[8];
    UnitSpellVisualOwnerInfo* ownerInfo;
    u8 pad190[6104];
    u32 unitVisualFlags;
};
static_assert(offsetof(UnitClientObject, visualComponent) == 8, "visualComponent offset");
static_assert(offsetof(UnitClientObject, movementBlock) == 384, "movementBlock offset");
static_assert(offsetof(UnitClientObject, ownerInfo) == 392, "ownerInfo offset");
static_assert(offsetof(UnitClientObject, unitVisualFlags) == 6504, "unitVisualFlags offset");

struct UnitVisualKitLaunchParams {
    u8 opaque00[112];
    PosGuid16 casterGuid;
    PosGuid16 targetGuid;
    u8 pad90[151];
    u8 flag127;
};
static_assert(offsetof(UnitVisualKitLaunchParams, casterGuid) == 112, "casterGuid offset");
static_assert(offsetof(UnitVisualKitLaunchParams, targetGuid) == 128, "targetGuid offset");
static_assert(offsetof(UnitVisualKitLaunchParams, flag127) == 295, "flag127 offset");

struct UnitMissileTargetPos {
    PosVec3 position;
    u32 pad0C;
    PosQuat4 orientation;
    PosVec3 groundPos;
    PosVec3 groundNormal;
};

struct UnitMissileLaunchDesc {
    u8 pad00[8];
    u32 spellId;
    u32 missileVisualId;
    u8 pad10[8];
    int32_t travelTimeMs;
    u8 hasTravelTime;
    u8 pad1D[3];
    float speed;
    u8 hasSpeed;
    u8 pad25[3];
    float arcA;
    u8 hasArcA;
    u8 pad2D[3];
    float arcB;
    u8 hasArcB;
    u8 pad35[3];
    u32 flags;
    u8 pad3C[124];
    PosGuid16 targetGuidOrPosPtr;
    int32_t* targetExtraPtr;
    int32_t targetMode;
    u8 targetAttachByte;
    u8 targetSlotByte;
};
static_assert(offsetof(UnitMissileLaunchDesc, spellId) == 8, "spellId offset");
static_assert(offsetof(UnitMissileLaunchDesc, missileVisualId) == 12, "missileVisualId offset");
static_assert(offsetof(UnitMissileLaunchDesc, travelTimeMs) == 24, "travelTimeMs offset");
static_assert(offsetof(UnitMissileLaunchDesc, flags) == 56, "flags offset");
static_assert(offsetof(UnitMissileLaunchDesc, targetGuidOrPosPtr) == 184, "targetGuidOrPosPtr offset");
static_assert(offsetof(UnitMissileLaunchDesc, targetMode) == 208, "targetMode offset");

struct UnitDb2SparseBucket {
    u32 key;
    u32 value;
};

struct UnitDb2RecordLayout {
    u64 pad00[4];
    u32* fieldByteOffsets;
};

struct UnitDb2SectionRange {
    u64 pad00;
    u64 baseAddr;
    u8 pad10[32];
    u32 recordSize;
    u8 pad34[12];
    u32 recordCount;
};

struct UnitDb2EventMeta {
    u64 pad00;
    UnitDb2RecordLayout* layout;
    void* colMeta;
    u64 pad18[2];
    void* palette;
    u64 pad30[5];
    void* sparseMap;
    u64 pad60[28];
    UnitDb2SectionRange* denseSection;
};
static_assert(offsetof(UnitDb2EventMeta, denseSection) == 320, "denseSection offset");

extern UnitClientObject* UnitLookupByGuidTracked(const PosGuid16* guid, u64 typeMask,
                                                 const char* file, u64 line);
extern void SpellResolveVisualId(u32 spellId, void* visualComp, u32* outVisualId);
extern const void* WowClientDb2GetRecordById(void* db2, u32 id, u64 unused, void* outHandle);
extern u8 SpellVisualFilterByCaster(const PosGuid16* casterGuid, void* scratch, const void* visualRec);
extern void UnitVisualDb2BeginRange(UnitVisualEventRange* range, UnitVisualEventIter* outIter);
extern UnitDb2EventMeta* UnitVisualEventGetDb2Meta();
extern int32_t UnitVisualEventReadBitfield64(UnitDb2EventMeta* meta, const void* rec);
extern void UnitVisualSparseLookup(void* map, void* outIter, const int32_t* key);
extern u8 SpellVisualEventIsStartKind(const void* rec);
extern u8 SpellVisualEventIsExcludedKind(const void* rec);
extern u8 SpellVisualEventIsImpactKind(const void* rec);
extern u32 SpellVisualEventGetKitId(const void* rec);
extern u32 SpellVisualEventGetTargetType(const void* rec);
extern u32 SpellVisualEventGetAttachSlot(const void* rec);
extern u8 SpellVisualKitCanPlayOnUnit(const PosGuid16* casterGuid, const PosGuid16* targetGuid, const void* kitRec);
extern void UnitVisualKitLaunchParamsInit(UnitVisualKitLaunchParams* params, u32 flags,
                                          u32 visualId, u32 kitId, u32 eventKind);
extern void UnitVisualComponentPlayKit(void* visualComp, UnitVisualKitLaunchParams* params);
extern void UnitVisualKitLaunchParamsDtor(UnitVisualKitLaunchParams* params);
extern u32 SpellVisualGetMissileSetId(const void* visualRec);
extern u32 SpellVisualGetFlags(const void* visualFields);
extern PosVec3* UnitProbeGroundForMissile(PosVec3* outPos, const PosVec3* inPos, PosVec3* outNormal,
                                          void* p4, void* p5, u8 p6, const PosGuid16* ignoreGuid);
extern void UnitMissileLaunchDescInit(UnitMissileLaunchDesc* desc);
extern void UnitComputeMissileTravelTime(void* moveBlock, const PosVec3* dstPos, int32_t unused,
                                         u32 flags, float arcA, float arcB,
                                         int32_t* outTimeMs, int32_t* outExtra);
extern u32 SpellVisualMissileGetId(const void* missileFields);
extern PosGuid16* UnitGetActivePlayerGuid(PosGuid16* outGuid, u64 unused);
extern void UnitVisualComponentLaunchMissile(void* visualComp, UnitMissileLaunchDesc* desc);
extern void TactFreeTagged(void* ptr, const char* file, u64 line);

extern void* g_spellVisualDb2;
extern void* g_spellVisualKitDb2;
extern void* g_spellVisualEventDb2Table;
extern void* g_spellVisualMissileDb2Table;

namespace unit_sv_evt_detail {

constexpr const char* kUnitCSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";
constexpr const char* kDbcTypesSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr u64 kInlineCap = 0x8000000000000400ULL;

static const void* IterGet(UnitVisualEventIter* iter) {
    using Fn = const void*(__fastcall*)(void*, int32_t*);
    auto** vtbl = *reinterpret_cast<Fn**>(iter->db2Table);
    return vtbl[5](iter->db2Table, &iter->currentIdx);
}

static void IterNext(UnitVisualEventIter* iter) {
    using Fn = void(__fastcall*)(void*, int32_t*);
    auto** vtbl = *reinterpret_cast<Fn**>(iter->db2Table);
    vtbl[7](iter->db2Table, &iter->currentIdx);
}

static u32 ReadEventType(const void* rec) {
    UnitDb2EventMeta* meta = UnitVisualEventGetDb2Meta();
    const UnitDb2SectionRange* sec = meta->denseSection;
    const u64 recAddr = reinterpret_cast<u64>(rec);
    if (sec != nullptr &&
        recAddr - sec->baseAddr < static_cast<u64>(sec->recordSize * sec->recordCount)) {
        const auto* colWords = reinterpret_cast<const u32*>(meta->colMeta);
        const u32 compType = colWords[2];
        const u32 bitOff = colWords[3];
        const u32 bitWidth = colWords[4];
        const u64 rawWord = *reinterpret_cast<const u64*>(
            reinterpret_cast<const u8*>(rec) + (bitOff >> 3));
        switch (compType) {
            case 1:
                return static_cast<u32>((rawWord << (64U - bitWidth - (bitOff & 7U))) >> (64U - bitWidth));
            case 2: {
                int32_t key = UnitVisualEventReadBitfield64(meta, rec);
                struct { void* p0; UnitDb2SparseBucket* bucket; } found{};
                auto* mapWords = reinterpret_cast<u64*>(meta->sparseMap);
                UnitVisualSparseLookup(mapWords, &found, &key);
                const auto* endBucket = reinterpret_cast<const UnitDb2SparseBucket*>(mapWords[1]) + mapWords[0];
                return (found.bucket == endBucket) ? bitOff : found.bucket->value;
            }
            case 3: {
                const u32 idx = static_cast<u32>((rawWord << (64U - bitWidth - (bitOff & 7U))) >> (64U - bitWidth));
                const u32* pal = *reinterpret_cast<const u32* const*>(meta->palette);
                return pal[idx];
            }
            case 5: {
                const u32 val = static_cast<u32>((rawWord << (64U - bitWidth - (bitOff & 7U))) >> (64U - bitWidth));
                const u32 signBit = 1U << (bitWidth - 1U);
                return (val ^ signBit) - signBit;
            }
            default:
                return 0;
        }
    }
    const u32 fieldOff = meta->layout->fieldByteOffsets[0];
    return *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(rec) + fieldOff);
}

static void FreeRangeBuffers(UnitVisualEventIter* endIter,
                             UnitVisualEventIter* iter,
                             UnitVisualEventRange* range) {
    if (static_cast<int64_t>(endIter->capFlags) >= 0) {
        TactFreeTagged(endIter->bufferPtr, kDbcTypesSrc, 255);
    }
    if (static_cast<int64_t>(iter->capFlags) >= 0) {
        TactFreeTagged(iter->bufferPtr, kDbcTypesSrc, 255);
    }
    if (static_cast<int64_t>(range->capFlags) >= 0) {
        TactFreeTagged(range->bufferPtr, kDbcTypesSrc, 255);
    }
}

} // namespace unit_sv_evt_detail

int64_t UnitHandleSpellVisualEvent(const UnitSpellVisualEvent* evt) {
    UnitClientObject* caster = UnitLookupByGuidTracked(&evt->casterGuid, 8, unit_sv_evt_detail::kUnitCSrc, 2610);
    UnitClientObject* target = UnitLookupByGuidTracked(&evt->targetGuid, 8, unit_sv_evt_detail::kUnitCSrc, 2611);
    if (caster == nullptr) {
        return reinterpret_cast<int64_t>(target);
    }

    u32 visualId = 0;
    SpellResolveVisualId(evt->spellId, caster->visualComponent, &visualId);
    u8 handleBuf = 0;
    const void* visualRec = WowClientDb2GetRecordById(&g_spellVisualDb2, visualId, 0, &handleBuf);
    PosGuid16 scratchGuid{};
    if (!SpellVisualFilterByCaster(&evt->casterGuid, &scratchGuid, visualRec)) {
        return 0;
    }

    {
        UnitVisualEventRange range{};
        range.startIdx = -1;
        range.filterKey = visualId;
        range.bufferPtr = range.inlineStorage;
        range.capFlags = unit_sv_evt_detail::kInlineCap;
        range.db2Table = g_spellVisualEventDb2Table;
        range.secondaryKey = visualId;

        UnitVisualEventIter iter{};
        UnitVisualDb2BeginRange(&range, &iter);

        UnitVisualEventIter endIter{};
        endIter.currentIdx = -1;
        endIter.bufferPtr = endIter.inlineStorage;
        endIter.capFlags = unit_sv_evt_detail::kInlineCap;

        while (iter.currentIdx != endIter.currentIdx) {
            const void* rec = unit_sv_evt_detail::IterGet(&iter);
            const u32 evtType = unit_sv_evt_detail::ReadEventType(rec);
            if ((SpellVisualEventIsStartKind(rec) || evtType == 4U) && !SpellVisualEventIsExcludedKind(rec)) {
                const u32 kitId = SpellVisualEventGetKitId(rec);
                int32_t kitHandle = 0;
                const void* kitRec = WowClientDb2GetRecordById(&g_spellVisualKitDb2, kitId, 0, &kitHandle);
                if (kitRec != nullptr && SpellVisualKitCanPlayOnUnit(&evt->casterGuid, &evt->targetGuid, kitRec)) {
                    const u32 eventKind = (evtType == 4U) ? 14U : 0U;
                    const bool isTarget = (SpellVisualEventGetTargetType(rec) == 2U);
                    if (!isTarget || target != nullptr) {
                        UnitVisualKitLaunchParams params{};
                        UnitVisualKitLaunchParamsInit(&params, 0, visualId, kitId, eventKind);
                        params.casterGuid = evt->casterGuid;
                        params.targetGuid = isTarget ? evt->targetGuid : evt->casterGuid;
                        params.flag127 = (SpellVisualEventGetAttachSlot(rec) == 13U) ? 1 : 0;
                        UnitClientObject* host = isTarget ? target : caster;
                        UnitVisualComponentPlayKit(host->visualComponent, &params);
                        UnitVisualKitLaunchParamsDtor(&params);
                    }
                }
            }
            unit_sv_evt_detail::IterNext(&iter);
        }
        unit_sv_evt_detail::FreeRangeBuffers(&endIter, &iter, &range);
    }

    if (target != nullptr && evt->missileSpeed <= 0.0f) {
        UnitVisualEventRange range{};
        range.startIdx = -1;
        range.filterKey = visualId;
        range.bufferPtr = range.inlineStorage;
        range.capFlags = unit_sv_evt_detail::kInlineCap;
        range.db2Table = g_spellVisualEventDb2Table;
        range.secondaryKey = visualId;

        UnitVisualEventIter iter{};
        UnitVisualDb2BeginRange(&range, &iter);

        UnitVisualEventIter endIter{};
        endIter.currentIdx = -1;
        endIter.bufferPtr = endIter.inlineStorage;
        endIter.capFlags = unit_sv_evt_detail::kInlineCap;

        while (iter.currentIdx != endIter.currentIdx) {
            const void* rec = unit_sv_evt_detail::IterGet(&iter);
            if (SpellVisualEventIsImpactKind(rec)) {
                const u32 kitId = SpellVisualEventGetKitId(rec);
                int32_t kitHandle = 0;
                const void* kitRec = WowClientDb2GetRecordById(&g_spellVisualKitDb2, kitId, 0, &kitHandle);
                if (kitRec != nullptr && SpellVisualKitCanPlayOnUnit(&evt->casterGuid, &evt->targetGuid, kitRec)) {
                    UnitVisualKitLaunchParams params{};
                    UnitVisualKitLaunchParamsInit(&params, 0, visualId, kitId, 1);
                    params.casterGuid = evt->casterGuid;
                    params.targetGuid = evt->targetGuid;
                    UnitVisualComponentPlayKit(target->visualComponent, &params);
                    UnitVisualKitLaunchParamsDtor(&params);
                }
            }
            unit_sv_evt_detail::IterNext(&iter);
        }
        unit_sv_evt_detail::FreeRangeBuffers(&endIter, &iter, &range);
    }

    const u32 missileSetId = SpellVisualGetMissileSetId(visualRec);
    if (missileSetId == 0 || evt->missileSpeed <= 0.0f) {
        return missileSetId;
    }

    PosVec3 dstPos = evt->targetPosition;
    PosQuat4 dstOrient = evt->targetOrientation;
    PosVec3 dstNormal{0.0f, 0.0f, 1.0f};

    const bool hasTargetGuid = ((evt->targetGuid.hi >> 58) != 0);
    if (hasTargetGuid) {
        if (target == nullptr) {
            return static_cast<int64_t>(evt->targetGuid.hi >> 58);
        }
        using GetPosFn = const PosVec3*(__fastcall*)(UnitClientObject*, PosVec3*);
        using GetOrientFn = const PosQuat4*(__fastcall*)(UnitClientObject*);
        PosVec3 tmpPos{};
        dstPos = *reinterpret_cast<GetPosFn>(target->vtbl[56])(target, &tmpPos);
        dstOrient = *reinterpret_cast<GetOrientFn>(target->vtbl[66])(target);
    } else if ((SpellVisualGetFlags(reinterpret_cast<const u8*>(visualRec) + 24) & 0x400U) != 0) {
        PosVec3 snapped{};
        PosGuid16 emptyGuid{};
        dstPos = *UnitProbeGroundForMissile(&snapped, &dstPos, &dstNormal, nullptr, nullptr, 0, &emptyGuid);
        dstOrient = PosQuat4{0.0f, 0.0f, 0.0f, 0.0f};
    }

    UnitMissileLaunchDesc missileDesc{};
    UnitMissileLaunchDescInit(&missileDesc);
    UnitMissileTargetPos targetPosInfo{};
    targetPosInfo.groundNormal.z = 1.0f;
    missileDesc.spellId = evt->spellId;

    if (evt->useFixedArcParams == 0) {
        int32_t travelMs = 0;
        int32_t extra = 0;
        UnitComputeMissileTravelTime(caster->movementBlock, &dstPos, 0, 0,
                                     evt->arcParamA, evt->arcParamB, &travelMs, &extra);
        missileDesc.travelTimeMs = travelMs;
        missileDesc.hasTravelTime = 1;
    } else {
        missileDesc.speed = evt->missileSpeed;
        missileDesc.hasSpeed = 1;
        missileDesc.arcA = evt->arcParamA;
        missileDesc.hasArcA = 1;
        missileDesc.arcB = evt->arcParamB;
        missileDesc.hasArcB = 1;
        missileDesc.flags |= 4U;
    }

    int32_t targetExtra[3]{};
    if (hasTargetGuid) {
        missileDesc.targetGuidOrPosPtr = evt->targetGuid;
        missileDesc.targetExtraPtr = targetExtra;
        missileDesc.targetMode = 1;
        missileDesc.targetAttachByte = evt->targetAttachByte;
        missileDesc.targetSlotByte = evt->targetSlotByte;
    } else {
        missileDesc.flags |= 1U;
        targetPosInfo.position = dstPos;
        targetPosInfo.orientation = dstOrient;
        targetPosInfo.groundPos = dstPos;
        targetPosInfo.groundNormal = dstNormal;
        missileDesc.targetGuidOrPosPtr.lo = reinterpret_cast<u64>(&targetPosInfo);
    }

    UnitVisualEventRange mRange{};
    mRange.startIdx = -1;
    mRange.filterKey = missileSetId;
    mRange.bufferPtr = mRange.inlineStorage;
    mRange.capFlags = unit_sv_evt_detail::kInlineCap;
    mRange.db2Table = g_spellVisualMissileDb2Table;
    mRange.secondaryKey = missileSetId;

    UnitVisualEventIter mIter{};
    UnitVisualDb2BeginRange(&mRange, &mIter);

    UnitVisualEventIter mEnd{};
    mEnd.currentIdx = -1;
    mEnd.bufferPtr = mEnd.inlineStorage;
    mEnd.capFlags = unit_sv_evt_detail::kInlineCap;

    while (mIter.currentIdx != mEnd.currentIdx) {
        const void* mRec = unit_sv_evt_detail::IterGet(&mIter);
        missileDesc.missileVisualId = SpellVisualMissileGetId(reinterpret_cast<const u8*>(mRec) + 24);

        bool isPlayerOwned = ((caster->unitVisualFlags & 0x400U) != 0);
        if (!isPlayerOwned) {
            UnitSpellVisualOwnerInfo* oi = caster->ownerInfo;
            const bool hasOwnerA = ((oi->ownerGuidA.hi >> 58) != 0);
            const PosGuid16& cmpGuid = hasOwnerA ? oi->ownerGuidA : oi->ownerGuidB;
            PosGuid16 playerGuid{};
            UnitGetActivePlayerGuid(&playerGuid, 0);
            if (!hasOwnerA && playerGuid.lo == cmpGuid.lo && playerGuid.hi == cmpGuid.hi) {
                isPlayerOwned = true;
            }
        }
        if (isPlayerOwned) {
            missileDesc.flags |= 2U;
        } else {
            missileDesc.flags &= ~2U;
        }

        UnitVisualComponentLaunchMissile(caster->visualComponent, &missileDesc);
        unit_sv_evt_detail::IterNext(&mIter);
    }

    unit_sv_evt_detail::FreeRangeBuffers(&mEnd, &mIter, &mRange);
    return 0;
}

} // namespace wow
