#include "wow/game.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101gi_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

using CheckSplineFlagFn = uint8_t (__fastcall*)(uintptr_t moveState, uint64_t mask);
using AttachTransportFn = void (__fastcall*)(uintptr_t unit, uintptr_t moveInfo, uint64_t a3, uint8_t seat);
using NotifyTransportChangeFn = void (__fastcall*)(uintptr_t objPtr, const Guid128** prevGuid);
using ApplyMovePosFn = void (__fastcall*)(uintptr_t unit, uint32_t msgId, const float* pos, uintptr_t a4, bool smooth);
using MoveSyncSimpleFn = void (__fastcall*)(uintptr_t mgr);
using MoveSyncMsgFn = void (__fastcall*)(uintptr_t mgr, uint32_t msgId, uint64_t flag);
using StopSplineFn = void (__fastcall*)(uintptr_t unit, uint64_t a2, uint8_t flag);
using OnUnitMoveStartFn = void (__fastcall*)(uintptr_t unit);
using GetTransportUnitFn = uintptr_t (__fastcall*)();
using GetUnitAnimInfoFn = uintptr_t (__fastcall*)(uintptr_t unit, uint64_t idx);
using PlayMoveAnimFn = void (__fastcall*)(uintptr_t unit, int32_t mode, int32_t animId, int32_t blend, int32_t flags);
using SendUnitVisualEventFn = void (__fastcall*)(uintptr_t dispObj, uint8_t evId, uint64_t a3, uint64_t a4);
using CheckAnimStateU32Fn = uint32_t (__fastcall*)(uintptr_t dispObj, uint32_t arg);
using CheckAnimState1Fn = uint32_t (__fastcall*)(uintptr_t dispObj);
using CheckMountStateFn = uint32_t (__fastcall*)();
using RefreshMoveAnimFn = void (__fastcall*)(uintptr_t unit, uint64_t arg);
using OnMoveFlagsChangedFn = void (__fastcall*)(uintptr_t unit, uintptr_t moveInfo);
using QueryGroundHeightFn = uint32_t (__fastcall*)(uintptr_t model, void* outA, float* outZ, uint32_t* outFlags);
using TriggerFallDustFn = void (__fastcall*)(uintptr_t dispObj, const void* pos);
using UnitOnLandFn = void (__fastcall*)(uintptr_t unit, uint64_t flag);
using IsUnitStandingFn = uint8_t (__fastcall*)(uintptr_t unit);
using GetFallDistanceFn = float (__fastcall*)(uintptr_t moveState);
using TriggerFallSoundFn = void (__fastcall*)(uintptr_t unit, uint8_t kind, int32_t a3, int32_t a4, int32_t a5, uint64_t a6);
using ClearMoveFlagFn = void (__fastcall*)(uintptr_t unit, uint8_t flag);
using UpdateAuraVisualFn = void (__fastcall*)(uintptr_t aura);
using UpdateDisplayMoveFn = void (__fastcall*)(uintptr_t dispObj);
using FinalizeUnitMoveFn = uint64_t (__fastcall*)(uintptr_t unit);

using VoidFn = void (__fastcall*)();
using GetDb2RecFn = uintptr_t (__fastcall*)(uintptr_t db2, uint32_t id, uint64_t a3, uint8_t* outFlag);
using GetDb2U8Fn = uint8_t (__fastcall*)(uintptr_t rec);
using GetItemFieldFn = uint8_t (__fastcall*)(uintptr_t rec, uint32_t itemId, uint8_t suffix);
using InitHdrFn = void (__fastcall*)(void* hdr);
using BuildItemInfoFn = void (__fastcall*)(void* outInfo, uint32_t itemId, void* hdr);
using LookupItemSparseFn = uintptr_t (__fastcall*)(void* key);
using FormatItemNameFn = void (__fastcall*)(char* dst, int32_t cap);
using SMemFreeFn = void (__fastcall*)(uintptr_t ptr, const char* tag, uint64_t line);
using HashStrFn = uint32_t (__fastcall*)(const char* s);
using StrCmpICFn = uint32_t (__fastcall*)(const char* a, const char* b, uint64_t maxLen);
using HashTblNewFn = uintptr_t (__fastcall*)(uintptr_t tbl, uint32_t hash, uint64_t a3, uint64_t a4);
using StrDupFreeFn = void (__fastcall*)(uintptr_t slot, uint64_t a2, uint64_t a3);
using StrDupFn = uintptr_t (__fastcall*)(const char* s, uint64_t a2, uint64_t a3);
using IsGameUiReadyFn = uint8_t (__fastcall*)(uint8_t mode);
using GetPlayerGuidFn = const Guid128* (__fastcall*)();
using NotifyItemOwnerFn = uint64_t (__fastcall*)(const Guid128* ownerGuid);
using LookupItemCacheFn = uintptr_t (__fastcall*)(uintptr_t cache, uint32_t itemId, uint8_t flag, uint8_t* outFound);
using ItemRefFn = void (__fastcall*)(uintptr_t item);
using GetTimeSecFn = uint64_t (__fastcall*)();
using GetActivePlayerFn = uintptr_t (__fastcall*)();
using UpdateActionBarItemFn = void (__fastcall*)(uintptr_t guidPtr, uint64_t mask);
using UpdateBagCountFn = void (__fastcall*)(uintptr_t inv, uint32_t itemId, uint64_t arg);
using OnPlayerItemLoadedFn = void (__fastcall*)(uintptr_t player, uintptr_t item);
using GetItemClassFn = uint32_t (__fastcall*)(uintptr_t item);
using RefreshEquipSlotFn = void (__fastcall*)(uint64_t arg);
using RebuildCraftFn = void (__fastcall*)();
using NotifyItemIdFn = void (__fastcall*)(uint32_t itemId);
using NotifyItemGuidFn = void (__fastcall*)(uintptr_t guidPtr);
using CheckItemFlagFn = uint8_t (__fastcall*)(uintptr_t sparse, uint64_t mask);
using InitItemTextPktFn = void (__fastcall*)(void* pkt);
using SendItemTextPktFn = void (__fastcall*)(void* pkt);
using IsBagItemFn = uint32_t (__fastcall*)(uint16_t subClass);

} // namespace

// 0x1412DBF40 (2009B) - UnitProcessMovementUpdate
uint64_t __fastcall UnitProcessMovementUpdate(uintptr_t unit, uint32_t msgId, uintptr_t moveInfo) {
    uint32_t newFlags = w101gi_at<uint32_t>(moveInfo + 28);
    uint32_t newFlags2 = w101gi_at<uint32_t>(moveInfo + 32);
    uintptr_t moveObj = w101gi_at<uintptr_t>(unit + 408);
    uint32_t oldFlags = w101gi_at<uint32_t>(moveObj + 88);
    uint32_t oldFlags2 = w101gi_at<uint32_t>(moveObj + 92);

    uint32_t splineFlags = w101gi_at<uint32_t>(moveInfo + 40);
    if ((splineFlags & 0x80u) == 0 && (splineFlags & 0x04000040u) != 0) {
        newFlags |= 0x1800u;
    }

    auto checkSpline = reinterpret_cast<CheckSplineFlagFn>(0x141192F00ULL);
    uintptr_t moveState = unit + 5600;
    if (w101gi_at<uintptr_t>(unit + 5816) &&
        !checkSpline(moveState, 128) &&
        checkSpline(moveState, 0x04000040ULL)) {
        oldFlags |= 0x1800u;
    }

    uint32_t clearedFlags = oldFlags & ~newFlags;
    uint32_t addedFlags = newFlags & ~oldFlags;
    uint32_t changedFlags = oldFlags ^ newFlags;
    uint32_t clearedFlags2 = oldFlags2 & ~newFlags2;

    bool landFromFall = false;
    bool notifyFallChange = false;
    if ((clearedFlags & 0x800u) != 0 || (changedFlags & 0x08000000u) != 0 || (clearedFlags & 0x1000u) != 0) {
        notifyFallChange = true;
        if ((clearedFlags & 0x800u) != 0 &&
            (((w101gi_at<uint32_t>(unit + 5688) & 0x800u) != 0 && w101gi_at<float>(unit + 5808) != 0.0f) ||
             (w101gi_at<uintptr_t>(moveState + 216) && !checkSpline(moveState, 128) && checkSpline(moveState, 0x04000000ULL)))) {
            landFromFall = true;
        }
    }

    bool clearedFlag2_13 = (clearedFlags2 & 0x2000u) != 0;
    bool clearedFlag2_14 = (clearedFlags2 & 0x4000u) != 0;

    using GetTransportVFn = const Guid128* (__fastcall*)(uintptr_t);
    const Guid128* curTransport = reinterpret_cast<GetTransportVFn>(w101gi_at<uintptr_t>(w101gi_at<uintptr_t>(unit) + 528))(unit);
    Guid128 reqTransport = w101gi_at<Guid128>(moveInfo);

    bool transportChanged = (curTransport->lo != reqTransport.lo || curTransport->hi != reqTransport.hi) ||
                            (w101gi_at<uint8_t>(unit + 5848) != w101gi_at<uint8_t>(moveInfo + 60));
    if (transportChanged) {
        uint32_t curType = static_cast<uint32_t>(curTransport->hi >> 58);
        uint32_t reqType = static_cast<uint32_t>(reqTransport.hi >> 58);
        if (curType == 9u || curType == 2u || reqType == 9u || reqType == 2u) {
            bool keepFlag = !w101gi_at<uint8_t>(moveInfo + 61) ||
                            w101gi_at<int8_t>(w101gi_at<uintptr_t>(unit + 408) + 92) < 0;
            if (keepFlag) {
                w101gi_at<uint32_t>(unit + 6504) |= 0x00400000u;
            } else {
                w101gi_at<uint32_t>(unit + 6504) &= ~0x00400000u;
            }
            reinterpret_cast<AttachTransportFn>(0x1413BFB60ULL)(unit, moveInfo, 0, w101gi_at<uint8_t>(moveInfo + 64));
            w101gi_at<uint32_t>(unit + 6504) &= ~0x00400000u;
            const Guid128* prevPtr = curTransport;
            reinterpret_cast<NotifyTransportChangeFn>(0x1412870A0ULL)(w101gi_at<uintptr_t>(unit + 16), &prevPtr);
        }
    }

    if ((clearedFlags & 0x0060080Fu) != 0 && (clearedFlags & 0x0060000Fu) != 0) {
        using StopMoveVFn = void (__fastcall*)(uintptr_t, uint64_t, uint64_t);
        reinterpret_cast<StopMoveVFn>(w101gi_at<uintptr_t>(w101gi_at<uintptr_t>(unit) + 920))(unit, 0, 0);
    }

    if (w101gi_at<uint8_t>(moveInfo + 61) || w101gi_at<uint8_t>(moveInfo + 67)) {
        reinterpret_cast<ApplyMovePosFn>(0x1412DCE90ULL)(
            unit, msgId, reinterpret_cast<const float*>(moveInfo + 16), 0,
            w101gi_at<uint8_t>(moveInfo + 67) == 0);
    }

    const Guid128& activePlayerGuid = w101gi_at<Guid128>(0x142F42C10ULL);
    const Guid128* unitGuid = w101gi_at<const Guid128*>(unit + 5656);
    bool isActivePlayer = (activePlayerGuid.lo == unitGuid->lo && activePlayerGuid.hi == unitGuid->hi);

    auto syncSimple = reinterpret_cast<MoveSyncSimpleFn>(0x140271470ULL);
    auto syncMsg = reinterpret_cast<MoveSyncMsgFn>(0x140271540ULL);
    auto stopSpline = reinterpret_cast<StopSplineFn>(0x1412BE8F0ULL);

    if (isActivePlayer) {
        uintptr_t curMove = w101gi_at<uintptr_t>(unit + 408);
        if (w101gi_at<uint32_t>(moveInfo + 44)) {
            if (!w101gi_at<uintptr_t>(curMove + 216)) {
                syncSimple(0x142B799E0ULL);
                syncMsg(0x142B799E0ULL, msgId, 1);
            }
        } else if (w101gi_at<uintptr_t>(curMove + 216)) {
            stopSpline(unit, 0, 1);
            reinterpret_cast<MoveSyncSimpleFn>(0x1402719B0ULL)(0x142B799E0ULL);
        }

        if ((changedFlags & 0x01100400u) != 0) {
            syncMsg(0x142B799E0ULL, msgId, 1);
        }
        if ((addedFlags & 0x0060080Fu) != 0) {
            reinterpret_cast<OnUnitMoveStartFn>(0x1412D2380ULL)(unit);
        }
        if (w101gi_at<uint8_t>(moveInfo + 61)) {
            syncSimple(0x142B799E0ULL);
            syncMsg(0x142B799E0ULL, msgId, 1);
            w101gi_at<uint32_t>(w101gi_at<uintptr_t>(unit + 8) + 864) = 0;
            uintptr_t tUnit = reinterpret_cast<GetTransportUnitFn>(0x141BA16D0ULL)();
            if (tUnit) {
                const Guid128* objG = w101gi_at<const Guid128*>(unit + 16);
                uint32_t guardVal = static_cast<uint32_t>(-907315842 - w101gi_at<int32_t>(0x142C9062EULL));
                if (w101gi_at<uint64_t>(tUnit + 152) == objG->lo &&
                    w101gi_at<uint64_t>(tUnit + 160) == objG->hi &&
                    w101gi_at<uint32_t>(0x142F90BC0ULL) != guardVal) {
                    stopSpline(unit, 0, 1);
                }
            }
        }
    }

    auto getAnimInfo = reinterpret_cast<GetUnitAnimInfoFn>(0x141404AF0ULL);
    auto playAnim = reinterpret_cast<PlayMoveAnimFn>(0x141401BE0ULL);
    auto sendVisEv = reinterpret_cast<SendUnitVisualEventFn>(0x1413FCB00ULL);
    auto refreshAnim = reinterpret_cast<RefreshMoveAnimFn>(0x141406860ULL);

    if (clearedFlag2_14) {
        uintptr_t info = getAnimInfo(unit, 0);
        playAnim(unit, 2, w101gi_at<int32_t>(info + 76), -1, 0);
    } else if (landFromFall) {
        sendVisEv(w101gi_at<uintptr_t>(unit + 8), 11, 1, 0);
        uintptr_t info = getAnimInfo(unit, 0);
        playAnim(unit, 3, w101gi_at<int32_t>(info + 64), w101gi_at<int32_t>(info + 60), 0);
    } else if (clearedFlag2_13) {
        sendVisEv(w101gi_at<uintptr_t>(unit + 8), 11, 1, 0);
    } else if ((clearedFlags & 0x01000000u) != 0) {
        reinterpret_cast<OnUnitMoveStartFn>(0x1414055A0ULL)(unit);
        uintptr_t dispObj = w101gi_at<uintptr_t>(unit + 8);
        if (reinterpret_cast<CheckAnimStateU32Fn>(0x1413E8330ULL)(dispObj, 1) != 40u &&
            reinterpret_cast<CheckAnimState1Fn>(0x1413E8980ULL)(dispObj) != 40u) {
            sendVisEv(dispObj, 11, 1, 0);
            if (!w101gi_at<uintptr_t>(unit + 59408) || !reinterpret_cast<CheckMountStateFn>(0x1413C3620ULL)()) {
                uintptr_t info = getAnimInfo(unit, 0);
                playAnim(unit, 6, w101gi_at<int32_t>(info + 60), -1, 0);
                goto after_anim;
            }
        }
        refreshAnim(unit, 0);
    } else if ((addedFlags & 0x01000000u) != 0) {
        if ((w101gi_at<uint32_t>(w101gi_at<uintptr_t>(unit + 408) + 88) & 0x100000u) == 0) {
            sendVisEv(w101gi_at<uintptr_t>(unit + 8), 12, 1, 0);
        }
        refreshAnim(unit, 0);
    } else if (w101gi_at<uint8_t>(moveInfo + 61) ||
               (changedFlags & 0x3110073Fu) != 0 ||
               (w101gi_at<uint8_t>(moveInfo + 62) && (w101gi_at<uint32_t>(w101gi_at<uintptr_t>(unit + 408) + 88) & 0x0060080Fu) != 0)) {
        refreshAnim(unit, 0);
    } else if (notifyFallChange) {
        reinterpret_cast<OnMoveFlagsChangedFn>(0x1412DF8C0ULL)(unit, moveInfo);
    }

after_anim:
    if ((addedFlags & 0x30u) != 0) {
        reinterpret_cast<MoveSyncSimpleFn>(0x14026EBA0ULL)(0x142B799E0ULL);
    }
    if ((addedFlags & 0xC0u) != 0) {
        reinterpret_cast<MoveSyncSimpleFn>(0x14026EB20ULL)(0x142B799E0ULL);
    }
    if ((addedFlags & 0x800u) != 0) {
        if ((clearedFlags & 0x100000u) != 0) {
            uintptr_t dispObj = w101gi_at<uintptr_t>(unit + 8);
            uintptr_t model = 0;
            if (dispObj) {
                using GetModelVFn = uintptr_t (__fastcall*)(uintptr_t);
                model = reinterpret_cast<GetModelVFn>(w101gi_at<uintptr_t>(w101gi_at<uintptr_t>(dispObj) + 64))(dispObj);
            }
            float waterZ = 0.0f;
            float distAbove = 0.0f;
            uint64_t dummyA = 0;
            uint32_t dummyF = 0;
            using GetPosVFn = const float* (__fastcall*)(uintptr_t, void*);
            uint8_t posBuf[16];
            if (reinterpret_cast<QueryGroundHeightFn>(0x141A52210ULL)(model, &dummyA, &waterZ, &dummyF)) {
                const float* curPos = reinterpret_cast<GetPosVFn>(w101gi_at<uintptr_t>(w101gi_at<uintptr_t>(unit) + 448))(unit, posBuf);
                distAbove = waterZ - curPos[2];
            }
            float thresh = w101gi_at<float>(unit + 5872) * 0.40000001f;
            if (distAbove > thresh && distAbove < thresh * 3.0f) {
                const float* curPos = reinterpret_cast<GetPosVFn>(w101gi_at<uintptr_t>(w101gi_at<uintptr_t>(unit) + 448))(unit, posBuf);
                reinterpret_cast<TriggerFallDustFn>(0x1413FC8E0ULL)(w101gi_at<uintptr_t>(unit + 8), curPos);
                reinterpret_cast<UnitOnLandFn>(0x1412C4FA0ULL)(unit, 1);
            }
        }

        reinterpret_cast<OnMoveFlagsChangedFn>(0x1414018C0ULL)(unit, moveInfo);
        if (reinterpret_cast<IsUnitStandingFn>(0x1412D6CE0ULL)(unit) &&
            (w101gi_at<uint32_t>(moveState + 88) & 0x28100200u) == 0 &&
            (!w101gi_at<uintptr_t>(moveState + 216) || checkSpline(moveState, 128) || !checkSpline(moveState, 512))) {
            float fallDist = reinterpret_cast<GetFallDistanceFn>(0x1411920B0ULL)(moveState);
            using IsMountedVFn = uint8_t (__fastcall*)(uintptr_t);
            if (fallDist >= 70.0f ||
                (fallDist > 13.0f && !reinterpret_cast<IsMountedVFn>(w101gi_at<uintptr_t>(w101gi_at<uintptr_t>(unit) + 888))(unit))) {
                reinterpret_cast<TriggerFallSoundFn>(0x14139EC50ULL)(unit, 2, 0, 0, 0, 0);
            }
        }

        if (isActivePlayer && (w101gi_at<uint32_t>(moveInfo + 28) & 0x400u) == 0 &&
            (w101gi_at<uint32_t>(w101gi_at<uintptr_t>(unit + 408) + 88) & 0x400u) != 0) {
            syncMsg(0x142B799E0ULL, msgId, 1);
        }

        auto clearFlag = reinterpret_cast<ClearMoveFlagFn>(0x141249010ULL);
        for (int k = 0; k < 2; ++k) {
            uint32_t uf = w101gi_at<uint32_t>(unit + 6504);
            if ((uf & 0x10000u) == 0) break;
            w101gi_at<uint32_t>(unit + 6504) = uf & ~0x10000u;
            clearFlag(unit, 1);
        }
    }

    if ((addedFlags & 0x400u) != 0) {
        auto updAura = reinterpret_cast<UpdateAuraVisualFn>(0x141349CC0ULL);
        for (uintptr_t aura = w101gi_at<uintptr_t>(w101gi_at<uintptr_t>(unit + 8) + 176);
             aura; aura = w101gi_at<uintptr_t>(aura + 512)) {
            updAura(aura);
        }
    }

    if (w101gi_at<uint8_t>(moveInfo + 61) || (changedFlags & 0x3170063Fu) != 0) {
        reinterpret_cast<UpdateDisplayMoveFn>(0x1413F6530ULL)(w101gi_at<uintptr_t>(unit + 8));
    }
    return reinterpret_cast<FinalizeUnitMoveFn>(0x1412F7180ULL)(unit);
}

// 0x141332B40 (2007B) - ItemClientPostLoadInit
uint64_t __fastcall ItemClientPostLoadInit(uintptr_t item) {
    reinterpret_cast<VoidFn>(0x141333F50ULL)();
    w101gi_at<uint16_t>(item + 2256) |= 1u;

    uint8_t db2Flag = 0;
    auto getDb2 = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL);
    uint32_t itemId = w101gi_at<uint32_t>(w101gi_at<uintptr_t>(item + 16) + 16);
    uint8_t itemSuffix = w101gi_at<uint8_t>(w101gi_at<uintptr_t>(item + 392) + 288);

    uintptr_t rec = getDb2(0x142CD47F0ULL, itemId, 0, &db2Flag);
    w101gi_at<uint8_t>(item + 2260) = rec ? reinterpret_cast<GetDb2U8Fn>(0x14070BFD0ULL)(rec) : 0;

    rec = getDb2(0x142CD47F0ULL, itemId, 0, &db2Flag);
    w101gi_at<uint8_t>(item + 2261) = rec ? reinterpret_cast<GetItemFieldFn>(0x14070DAD0ULL)(rec, itemId, itemSuffix) : 0;

    rec = getDb2(0x142CD47F0ULL, itemId, 0, &db2Flag);
    w101gi_at<uint8_t>(item + 2263) = rec ? reinterpret_cast<GetDb2U8Fn>(0x1412AD450ULL)(rec) : 0;

    rec = getDb2(0x142CD47F0ULL, itemId, 0, &db2Flag);
    w101gi_at<uint8_t>(item + 2264) = rec ? reinterpret_cast<GetItemFieldFn>(0x14070D9A0ULL)(rec, itemId, itemSuffix) : 0;

    rec = getDb2(0x142CD47F0ULL, itemId, 0, &db2Flag);
    w101gi_at<uint8_t>(item + 2265) = rec ? reinterpret_cast<GetItemFieldFn>(0x14070EC50ULL)(rec, itemId, itemSuffix) : 0;

    rec = getDb2(0x142CD47F0ULL, itemId, 0, &db2Flag);
    w101gi_at<int8_t>(item + 2262) = rec ? static_cast<int8_t>(reinterpret_cast<GetDb2U8Fn>(0x1412ACAC0ULL)(rec)) : -1;

    rec = getDb2(0x142CD47F0ULL, itemId, 0, &db2Flag);
    uintptr_t subRec = 0;
    if (rec) {
        uint8_t subId = reinterpret_cast<GetDb2U8Fn>(0x1413290F0ULL)(rec);
        subRec = getDb2(0x142CD7C40ULL, subId, 0, &db2Flag);
    }
    w101gi_at<uintptr_t>(item + 2360) = subRec;

    auto lookupSparse = reinterpret_cast<LookupItemSparseFn>(0x1409AB0E0ULL);
    auto fmtName = reinterpret_cast<FormatItemNameFn>(0x14132C190ULL);
    auto sfree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);

    char nameBuf[1024];
    nameBuf[0] = '\0';
    if ((w101gi_at<uint32_t>(w101gi_at<uintptr_t>(item + 392) + 92) & 8u) != 0) {
        uint64_t hdr[6] = {};
        reinterpret_cast<InitHdrFn>(0x140501410ULL)(hdr);
        std::memset(hdr + 1, 0, 24);
        uint8_t tmpInfo[48] = {};
        reinterpret_cast<BuildItemInfoFn>(0x1409A62B0ULL)(tmpInfo, itemId, hdr);
        if (lookupSparse(tmpInfo)) {
            fmtName(nameBuf, 1024);
        }
        if (static_cast<int64_t>(hdr[2]) >= 0) {
            sfree(hdr[1], reinterpret_cast<const char*>(0x142BE7C68ULL), 0xFFFFFFFAULL);
        }
    } else if (lookupSparse(reinterpret_cast<void*>(item + 2368))) {
        fmtName(nameBuf, 1024);
    }

    auto hashStr = reinterpret_cast<HashStrFn>(0x14020CBB0ULL);
    bool foundName = false;
    uint32_t bucketCount = w101gi_at<uint32_t>(0x142BA8988ULL);
    if (bucketCount != 0xFFFFFFFFu) {
        uint32_t h = hashStr(nameBuf);
        uintptr_t bucket = w101gi_at<uintptr_t>(0x142BA8970ULL) + 24ULL * (h % bucketCount);
        int32_t linkOff = w101gi_at<int32_t>(bucket);
        uintptr_t node = w101gi_at<uintptr_t>(bucket + 16);
        if ((node & 1u) != 0) node = 0;
        auto cmpStr = reinterpret_cast<StrCmpICFn>(0x14020C4F0ULL);
        while ((node & 1u) == 0 && node != 0) {
            uintptr_t next = w101gi_at<uintptr_t>(node + linkOff + 8);
            if (w101gi_at<uint32_t>(node + 40) == h &&
                cmpStr(w101gi_at<const char*>(node + 48), nameBuf, 0x7FFFFFFFULL) == 0) {
                foundName = true;
                break;
            }
            node = next;
        }
    }

    if (!foundName) {
        uint32_t h = hashStr(nameBuf);
        uintptr_t node = reinterpret_cast<HashTblNewFn>(0x141330910ULL)(0x142BA8940ULL, h, 0, 0);
        w101gi_at<uint32_t>(node + 40) = h;
        if (w101gi_at<const char*>(node + 48) != nameBuf) {
            reinterpret_cast<StrDupFreeFn>(0x14020C960ULL)(node + 48, 0, 0);
            w101gi_at<uintptr_t>(node + 48) = reinterpret_cast<StrDupFn>(0x14020C8F0ULL)(nameBuf, 0, 0);
        }
        w101gi_at<uint32_t>(node + 56) = itemId;
    }

    if (!reinterpret_cast<IsGameUiReadyFn>(0x1415E5100ULL)(2)) {
        return 0;
    }

    Guid128 ownerGuid = *w101gi_at<const Guid128*>(item + 392);
    const Guid128* playerGuid = reinterpret_cast<GetPlayerGuidFn>(0x141269370ULL)();
    if (playerGuid->lo != ownerGuid.lo || playerGuid->hi != ownerGuid.hi) {
        return reinterpret_cast<NotifyItemOwnerFn>(0x141042740ULL)(&ownerGuid);
    }

    uintptr_t cacheEntry = reinterpret_cast<LookupItemCacheFn>(0x140885B80ULL)(0x142CFD0B0ULL, itemId, 0, &db2Flag);
    uintptr_t sparse = 0;
    if (cacheEntry) {
        reinterpret_cast<ItemRefFn>(0x1407E5860ULL)(cacheEntry);
        reinterpret_cast<ItemRefFn>(0x1407E5A60ULL)(cacheEntry);
        sparse = lookupSparse(reinterpret_cast<void*>(item + 2368));
    }

    int32_t duration = w101gi_at<int32_t>(sparse + 92);
    if (duration && !w101gi_at<uint64_t>(item + 2272)) {
        w101gi_at<uint64_t>(item + 2272) = (duration <= 0)
            ? 0ULL
            : (static_cast<uint64_t>(duration) + reinterpret_cast<GetTimeSecFn>(0x1411CEFC0ULL)());
    }

    uintptr_t player = reinterpret_cast<GetActivePlayerFn>(0x1412696F0ULL)();
    if (w101gi_at<int32_t>(sparse + 188) <= 1) {
        reinterpret_cast<UpdateActionBarItemFn>(0x1415F3A00ULL)(w101gi_at<uintptr_t>(item + 16), 0xFFFFULL);
    } else if (player) {
        reinterpret_cast<UpdateBagCountFn>(0x1413D18E0ULL)(player + 167904, itemId, 0);
    }

    if (player) {
        reinterpret_cast<OnPlayerItemLoadedFn>(0x141246278ULL)(player, item);
        uint32_t slotCount = w101gi_at<uint32_t>(player + 167904);
        const Guid128* itemGuid = w101gi_at<const Guid128*>(item + 16);
        const Guid128* slots = w101gi_at<const Guid128*>(player + 167912);
        for (uint32_t s = 0; s < slotCount; ++s) {
            if (slots[s].lo == itemGuid->lo && slots[s].hi == itemGuid->hi) {
                if (s == 15u) {
                    uint32_t ic = reinterpret_cast<GetItemClassFn>(0x14132B710ULL)(item);
                    uint32_t isub = reinterpret_cast<GetItemClassFn>(0x14132F3B0ULL)(item);
                    bool isMelee = (ic == 2u) && (isub == 0 || isub == 1 || isub == 4 || isub == 5 ||
                        isub == 6 || isub == 7 || isub == 8 || isub == 9 || isub == 10 ||
                        isub == 13 || isub == 15 || isub == 20);
                    bool isRanged = (ic == 2u) && (isub == 2 || isub == 3 || isub == 16 || isub == 18 || isub == 19);
                    if (isMelee) {
                        reinterpret_cast<VoidFn>(0x141768D00ULL)();
                    } else if (isRanged) {
                        reinterpret_cast<VoidFn>(0x14176A020ULL)();
                    }
                } else if (s == 16u) {
                    reinterpret_cast<VoidFn>(0x141768D00ULL)();
                } else if (s == 17u) {
                    reinterpret_cast<VoidFn>(0x14176A020ULL)();
                } else if (s >= 19u && s <= 22u) {
                    reinterpret_cast<RefreshEquipSlotFn>(0x141805CD0ULL)(0);
                }
                break;
            }
        }
    }

    if (w101gi_at<uint32_t>(0x1431C2A50ULL)) {
        w101gi_at<uint8_t>(0x1431C2A69ULL) = 1;
    }
    reinterpret_cast<RebuildCraftFn>(0x14180A130ULL)();
    reinterpret_cast<NotifyItemIdFn>(0x141769580ULL)(itemId);
    reinterpret_cast<NotifyItemIdFn>(0x1417C80D0ULL)(itemId);
    reinterpret_cast<NotifyItemGuidFn>(0x141806210ULL)(w101gi_at<uintptr_t>(item + 16));
    if ((w101gi_at<uint32_t>(w101gi_at<uintptr_t>(item + 392) + 92) & 0x00200000u) != 0) {
        reinterpret_cast<NotifyItemGuidFn>(0x141804280ULL)(w101gi_at<uintptr_t>(item + 16));
    }

    if (reinterpret_cast<CheckItemFlagFn>(0x1407E5C90ULL)(sparse, 4096) &&
        !w101gi_at<uintptr_t>(item + 2336) &&
        (w101gi_at<uint16_t>(item + 2256) & 2u) == 0) {
        w101gi_at<uint16_t>(item + 2256) |= 2u;
        uint8_t pkt[48] = {};
        reinterpret_cast<InitItemTextPktFn>(0x140A9A140ULL)(pkt);
        std::memcpy(pkt + 32, w101gi_at<const void*>(item + 16), 16);
        reinterpret_cast<SendItemTextPktFn>(0x1402BD910ULL)(pkt);
    }

    if (reinterpret_cast<IsBagItemFn>(0x141765EB0ULL)(w101gi_at<uint16_t>(sparse + 256))) {
        reinterpret_cast<VoidFn>(0x141769D40ULL)();
    }
    return reinterpret_cast<NotifyItemOwnerFn>(0x141042740ULL)(&ownerGuid);
}

} // namespace wow
