#include "wow/game.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101gj_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline __m128 w101gj_mul_row(__m128 r, const __m128* m) {
    __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), m[0]);
    __m128 t1 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), m[1]);
    __m128 t2 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), m[2]);
    __m128 t3 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xFF), m[3]);
    return _mm_add_ps(_mm_add_ps(t0, t1), _mm_add_ps(t2, t3));
}

inline void w101gj_mul_mat4_inplace(__m128* a, const __m128* b) {
    __m128 r0 = w101gj_mul_row(a[0], b);
    __m128 r1 = w101gj_mul_row(a[1], b);
    __m128 r2 = w101gj_mul_row(a[2], b);
    __m128 r3 = w101gj_mul_row(a[3], b);
    a[0] = r0;
    a[1] = r1;
    a[2] = r2;
    a[3] = r3;
}

} // namespace

// 0x1409CD210 (1960B) - SpellVisualResolveAttachmentMatrix
std::uint8_t SpellVisualResolveAttachmentMatrix(
    std::uintptr_t vis,
    std::uint32_t* outMat,
    std::uint8_t mode,
    std::int32_t attachId,
    std::int32_t failMask) {
    auto resolveGuidMat = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, void*, std::uintptr_t, std::uintptr_t, std::int32_t, std::int32_t)>(0x1409CE360ULL);
    auto postAdjustMat = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, void*, std::uint8_t, std::int32_t, std::int64_t)>(0x1409D5AC0ULL);
    auto resolveObjMat = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, void*, std::uintptr_t, std::uintptr_t, std::uint8_t, std::int32_t)>(0x1409CE470ULL);
    auto lookupObj = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t*, std::int32_t, std::int32_t, std::uint8_t)>(0x141295F30ULL);
    auto getTransportMat = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, __m128*)>(0x141286BB0ULL);
    auto readCacheMat = reinterpret_cast<__m128* (*)(std::uintptr_t, __m128*)>(0x1409CEA00ULL);
    auto getCameraMgr = reinterpret_cast<std::uintptr_t (*)()>(0x14194B840ULL);
    auto getCameraMat = reinterpret_cast<__m128* (*)(std::uintptr_t, __m128*)>(0x1419E47B0ULL);
    auto resolveAltGuid = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, void*, std::uintptr_t, std::uintptr_t, std::int32_t, std::int32_t)>(0x1409CDF80ULL);

    std::uint8_t effMode = mode;
    if ((w101gj_at<std::uint8_t>(vis, 8) & 7U) != 0 && w101gj_at<std::uintptr_t>(vis, 80) != 0) {
        bool srcMissing = ((w101gj_at<std::uint64_t>(vis, 24) >> 58) == 0) && (w101gj_at<std::uintptr_t>(vis, 48) == 0) && (mode == 0 || mode == 5);
        bool dstMissing = ((w101gj_at<std::uint64_t>(vis, 40) >> 58) == 0) && (w101gj_at<std::uintptr_t>(vis, 56) == 0) && (mode == 1 || mode == 6);
        if (srcMissing || dstMissing) {
            effMode = 2;
        }
    }

    __m128* dstM = reinterpret_cast<__m128*>(outMat);
    switch (effMode) {
        case 0: {
            std::uint8_t ok = (w101gj_at<std::uint64_t>(vis, 24) >> 58)
                                  ? resolveGuidMat(vis, outMat, vis + 4, vis + 16, attachId, failMask)
                                  : resolveObjMat(vis, outMat, vis + 4, w101gj_at<std::uintptr_t>(vis, 48), static_cast<std::uint8_t>(attachId), failMask);
            return (ok && postAdjustMat(vis, outMat, effMode, attachId, 0)) ? 1 : 0;
        }
        case 1: {
            std::uint8_t ok = (w101gj_at<std::uint64_t>(vis, 40) >> 58)
                                  ? resolveGuidMat(vis, outMat, vis + 4, vis + 32, attachId, failMask)
                                  : resolveObjMat(vis, outMat, vis + 4, w101gj_at<std::uintptr_t>(vis, 56), static_cast<std::uint8_t>(attachId), failMask);
            return (ok && postAdjustMat(vis, outMat, effMode, attachId, 0)) ? 1 : 0;
        }
        case 2: {
            std::uintptr_t anchor = w101gj_at<std::uintptr_t>(vis, 80);
            if (!anchor) {
                w101gj_at<std::uint32_t>(vis, 4) |= static_cast<std::uint32_t>(failMask);
                return 0;
            }
            std::uint8_t ok = 1;
            const __m128* srcM = reinterpret_cast<const __m128*>(anchor);
            dstM[0] = srcM[0];
            dstM[1] = srcM[1];
            dstM[2] = srcM[2];
            dstM[3] = srcM[3];

            if ((w101gj_at<std::uint64_t>(anchor, 152) >> 58) != 0) {
                __m128 tmpM[4];
                std::memcpy(&tmpM[0], reinterpret_cast<const void*>(0x1425E82E0ULL), 32);
                std::memcpy(&tmpM[2], reinterpret_cast<const void*>(0x1425E8310ULL), 16);
                std::memcpy(&tmpM[3], reinterpret_cast<const void*>(0x1425E8320ULL), 16);

                std::int8_t boneId = w101gj_at<std::int8_t>(anchor, 168);
                if (boneId == -1) {
                    std::uintptr_t obj = 0;
                    std::uint8_t allowHidden = ((w101gj_at<std::uint8_t>(vis, 216) & 0x10U) != 0 ||
                                                (w101gj_at<std::uint32_t>(vis, 8) & 0x4000000U) != 0)
                                                   ? 1
                                                   : 0;
                    if (!lookupObj(anchor + 144, &obj, 0, 0, allowHidden)) {
                        w101gj_at<std::uint32_t>(vis, 4) |= static_cast<std::uint32_t>(failMask);
                        return 0;
                    }
                    std::uintptr_t mover = w101gj_at<std::uintptr_t>(obj, 48);
                    auto getPos = reinterpret_cast<void (*)(std::uintptr_t, float*)>(
                        *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(mover) + 8));
                    float pos[3]{};
                    getPos(mover, pos);
                    float* r3 = reinterpret_cast<float*>(&tmpM[3]);
                    r3[0] = pos[0];
                    r3[1] = pos[1];
                    r3[2] = pos[2];
                } else {
                    ok = resolveGuidMat(vis, tmpM, vis + 4, anchor + 144, boneId, failMask);
                }
                if ((w101gj_at<std::uint32_t>(vis, 4) & static_cast<std::uint32_t>(failMask)) != 0) {
                    return 0;
                }
                w101gj_mul_mat4_inplace(dstM, tmpM);
                anchor = w101gj_at<std::uintptr_t>(vis, 80);
            }

            if ((w101gj_at<std::uint64_t>(anchor, 136) >> 58) != 0) {
                __m128 trM[4];
                std::memcpy(&trM[0], reinterpret_cast<const void*>(0x1425E82E0ULL), 32);
                std::memcpy(&trM[2], reinterpret_cast<const void*>(0x1425E8310ULL), 16);
                std::memcpy(&trM[3], reinterpret_cast<const void*>(0x1425E8320ULL), 16);
                std::uint8_t gotTr = getTransportMat(anchor + 128, trM);
                __m128* cachedM = reinterpret_cast<__m128*>(w101gj_at<std::uintptr_t>(vis, 80)) + 4;
                if (!gotTr) {
                    w101gj_mul_mat4_inplace(dstM, cachedM);
                    return 0;
                }
                cachedM[0] = trM[0];
                cachedM[1] = trM[1];
                cachedM[2] = trM[2];
                cachedM[3] = trM[3];
                w101gj_mul_mat4_inplace(dstM, trM);
            }
            return (ok && postAdjustMat(vis, outMat, effMode, attachId, 0)) ? 1 : 0;
        }
        case 3: {
            for (int slot = 0; slot < 2; ++slot) {
                std::uintptr_t entry = w101gj_at<std::uintptr_t>(vis, slot == 0 ? 168 : 176);
                if (entry && w101gj_at<std::int32_t>(entry, 0) == attachId) {
                    __m128 tmpM[4];
                    __m128* m = readCacheMat(entry, tmpM);
                    dstM[0] = m[0];
                    dstM[1] = m[1];
                    dstM[2] = m[2];
                    dstM[3] = m[3];
                    std::uint32_t st = w101gj_at<std::uint32_t>(entry, 4);
                    if ((st & 0x7000000U) == 0) {
                        return ((st & 0x70000U) == 0x70000U) ? 1 : 0;
                    }
                    break;
                }
            }
            w101gj_at<std::uint32_t>(vis, 4) |= static_cast<std::uint32_t>(failMask);
            return 0;
        }
        case 4: {
            std::uintptr_t cam = getCameraMgr();
            __m128 tmpM[4];
            __m128* m = getCameraMat(cam + 48, tmpM);
            dstM[0] = m[0];
            dstM[1] = m[1];
            dstM[2] = m[2];
            dstM[3] = m[3];
            return 1;
        }
        case 5:
        case 6: {
            std::uintptr_t guidOff = (effMode == 5) ? (vis + 16) : (vis + 32);
            std::uint8_t ok = resolveAltGuid(vis, outMat, vis + 4, guidOff, attachId, failMask);
            return (ok && postAdjustMat(vis, outMat, effMode, attachId, 0)) ? 1 : 0;
        }
        default:
            w101gj_at<std::uint32_t>(vis, 4) |= static_cast<std::uint32_t>(failMask);
            return 0;
    }
}

// 0x1412C6F20 (1953B) - UnitDespawnCleanupAllSystems
std::uintptr_t UnitDespawnCleanupAllSystems(std::uintptr_t unit) {
    auto fnUnregTarget = reinterpret_cast<void (*)(std::uintptr_t)>(0x14138E860ULL);
    auto fnClearExt = reinterpret_cast<void (*)(std::int64_t)>(0x14250F9A0ULL);
    auto fnClearAuras = reinterpret_cast<void (*)(std::uintptr_t)>(0x1412A4070ULL);
    auto fnClearAnim = reinterpret_cast<void (*)(std::uintptr_t)>(0x141405080ULL);
    auto fnClearSound = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413007B0ULL);
    auto fnGetDisplay = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t)>(0x1413BEA80ULL);
    auto fnDb2GetFlags = reinterpret_cast<std::uint32_t (*)(std::uintptr_t)>(0x14026B660ULL);
    auto fnNotifyBoss = reinterpret_cast<void (*)(std::uintptr_t)>(0x1416DDD60ULL);
    auto fnClearMount = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413BE6B0ULL);
    auto fnClearPet = reinterpret_cast<void (*)()>(0x1413C3CA0ULL);
    auto fnResetMover = reinterpret_cast<void (*)(std::uintptr_t)>(0x1412937C0ULL);
    auto fnClearEffects = reinterpret_cast<void (*)(std::uintptr_t)>(0x14140C980ULL);
    auto fnClearSlot = reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t, std::int64_t)>(0x1413863E0ULL);
    auto fnGetModel = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t)>(0x141296140ULL);
    auto fnDestroyModel = reinterpret_cast<void (*)(std::uintptr_t)>(0x141136320ULL);
    auto fnFreePool = reinterpret_cast<void (*)(std::uint32_t, std::uint32_t)>(0x1411F7C40ULL);
    auto fnClearSpell = reinterpret_cast<void (*)(std::uintptr_t)>(0x1412BE5E0ULL);
    auto fnClearVisuals = reinterpret_cast<void (*)(std::uintptr_t, std::uint8_t, std::int64_t)>(0x1413EBFC0ULL);
    auto fnNullWrap1 = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413E4230ULL);
    auto fnClearSubObj = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x14129E410ULL);
    auto fnGetParty = reinterpret_cast<std::uintptr_t (*)()>(0x1416B5320ULL);
    auto fnGetPlayer = reinterpret_cast<std::uintptr_t (*)()>(0x1412696F0ULL);
    auto fnIsPartyMember = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t, std::uintptr_t, std::int64_t)>(0x1416B5070ULL);
    auto fnIsRelated = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uintptr_t)>(0x1412D6EB0ULL);
    auto fnRemoveUnitTracker = reinterpret_cast<void (*)(void*, std::uintptr_t)>(0x1409C5E50ULL);
    auto fnGetCamera = reinterpret_cast<std::uintptr_t (*)()>(0x141BA16D0ULL);
    auto fnResetCamTarget = reinterpret_cast<void (*)(std::uintptr_t, std::uint64_t*)>(0x14195FDF0ULL);
    auto fnClearPath = reinterpret_cast<void (*)(std::uintptr_t)>(0x14119C680ULL);
    auto fnDetachCam = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x14129DA30ULL);
    auto fnClearCombat = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t, std::uint8_t)>(0x1412BE8F0ULL);
    auto fnClearSpellCast = reinterpret_cast<void (*)(std::uintptr_t)>(0x1410C6760ULL);
    auto fnDb2Has = reinterpret_cast<std::uint8_t (*)(void*, std::uint32_t)>(0x1408870C0ULL);
    auto fnClearKit = reinterpret_cast<void (*)(std::uintptr_t, void*, std::uint32_t, std::uintptr_t)>(0x1419E3810ULL);
    auto fnResetAuraVis = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x1412B6F60ULL);
    auto fnGetNameplate = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t)>(0x141860360ULL);
    auto fnNotifyDespawn = reinterpret_cast<void (*)(std::uintptr_t)>(0x1412C84B0ULL);
    auto fnInitEvt = reinterpret_cast<void (*)(void*)>(0x140A5A380ULL);
    auto fnSendEvt = reinterpret_cast<void (*)(void*)>(0x1402BD910ULL);
    auto fnClearCustom = reinterpret_cast<void (*)(std::uintptr_t)>(0x1419E3150ULL);
    auto fnNullWrap2 = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413E7BD0ULL);
    auto fnClearLights = reinterpret_cast<void (*)(std::uintptr_t)>(0x14129C680ULL);
    auto fnClearShadows = reinterpret_cast<void (*)(std::uintptr_t)>(0x14129C860ULL);
    auto fnClearDecals = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413E4660ULL);
    auto fnDestroyChild = reinterpret_cast<void (*)(std::uintptr_t)>(0x141346C90ULL);
    auto fnClearTrail = reinterpret_cast<void (*)()>(0x14137BD20ULL);
    auto fnClearBones = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413E45D0ULL);
    auto fnClearAttachments = reinterpret_cast<void (*)(std::uintptr_t, std::uint8_t)>(0x141293B90ULL);
    auto fnGetSpellVis = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t)>(0x141102CD0ULL);
    auto fnStopSpellVis = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t)>(0x1410F99B0ULL);
    auto fnReleaseSpellVis = reinterpret_cast<void (*)(std::uintptr_t)>(0x1411040C0ULL);
    auto fnClearStealth = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x141406860ULL);
    auto fnClearAlpha = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x141405E00ULL);
    auto fnClearRender = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413E4A90ULL);
    auto fnClearGeo = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413E4A40ULL);
    auto fnClearState = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x1413FCE70ULL);
    auto fnClearChannel = reinterpret_cast<void (*)(std::uintptr_t)>(0x141102860ULL);
    auto fnInitEndMsg = reinterpret_cast<void (*)(void*)>(0x1424ACF00ULL);
    auto fnPushEndMsg = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1412DE130ULL);
    auto fnFindVoice = reinterpret_cast<std::uint32_t* (*)(std::uintptr_t)>(0x1415DE8D0ULL);
    auto fnStopVoice = reinterpret_cast<void (*)(std::uint32_t, std::uintptr_t)>(0x1415D9950ULL);
    auto fnUnregList1 = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uintptr_t, std::int64_t)>(0x141275AE0ULL);
    auto fnUnregList2 = reinterpret_cast<void (*)(void*, void*, std::uintptr_t, std::int64_t)>(0x141275C10ULL);
    auto fnClearGuidRef = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1413E4820ULL);
    auto fnGetOwner = reinterpret_cast<std::uintptr_t (*)(std::uintptr_t)>(0x1412C9AC0ULL);
    auto fnClearPetSpells = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x1410DD2D0ULL);
    auto fnStopWeapon = reinterpret_cast<void (*)()>(0x1413CDA60ULL);
    auto fnClearWeapon = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x1413BF330ULL);
    auto fnCheckGlobal = reinterpret_cast<std::int32_t (*)(std::uintptr_t, std::uintptr_t)>(0x141481450ULL);
    auto fnClearFx2 = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413E7CE0ULL);
    auto fnClearFx3 = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x1413FEFF0ULL);
    auto fnClearFx4 = reinterpret_cast<void (*)(std::uintptr_t)>(0x1413E4950ULL);
    auto fnClearCorpse = reinterpret_cast<void (*)(std::uintptr_t)>(0x14142C740ULL);
    auto fnFreeListNode = reinterpret_cast<void (*)(void*, std::uintptr_t, std::int64_t, std::int64_t)>(0x142363720ULL);
    auto fnFinishUnit = reinterpret_cast<void (*)(std::uintptr_t)>(0x14139D640ULL);
    auto fnFinalize = reinterpret_cast<std::uintptr_t (*)(void*)>(0x1412AA740ULL);

    std::uintptr_t guidPtr = w101gj_at<std::uintptr_t>(unit, 16);
    fnUnregTarget(guidPtr);
    if (w101gj_at<std::uintptr_t>(unit, 59792)) {
        fnClearExt(0);
        w101gj_at<std::uintptr_t>(unit, 59792) = 0;
    }
    fnClearAuras(unit);
    fnClearAnim(unit);
    fnClearSound(unit);

    std::uintptr_t disp = fnGetDisplay(unit);
    if (disp && (fnDb2GetFlags(disp) & 0x10000000U) != 0) {
        fnNotifyBoss(w101gj_at<std::uintptr_t>(unit, 16));
    }
    fnClearMount(unit);
    if (w101gj_at<std::uintptr_t>(unit, 59408)) {
        fnClearPet();
    }

    std::uintptr_t objBase = w101gj_at<std::uintptr_t>(unit, 8);
    w101gj_at<std::uintptr_t>(objBase, 616) = 0;
    fnResetMover(objBase + 64);
    fnClearEffects(unit);

    std::uintptr_t equipObj = w101gj_at<std::uintptr_t>(objBase, 408);
    if (equipObj) {
        for (std::int32_t i = 1; i < 880; ++i) {
            fnClearSlot(equipObj, static_cast<std::uint32_t>(i), 0);
        }
    }

    std::uintptr_t base2 = w101gj_at<std::uintptr_t>(unit, 8);
    if (base2) {
        std::uintptr_t model = fnGetModel(base2);
        if (model && w101gj_at<std::uint16_t>(model, 14) == 0) {
            fnDestroyModel(model);
            std::uintptr_t poolNode = w101gj_at<std::uintptr_t>(unit, 6992);
            if (poolNode) {
                std::uintptr_t pool = *reinterpret_cast<std::uintptr_t*>(0x142F90BB0ULL);
                std::uintptr_t hdr = poolNode + w101gj_at<std::uint32_t>(pool, 8);
                _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(pool + 16), -1LL);
                fnFreePool(w101gj_at<std::uint32_t>(pool, 40), *reinterpret_cast<std::uint32_t*>(hdr - 4));
            }
            w101gj_at<std::uintptr_t>(unit, 6992) = 0;
        }
    }

    w101gj_at<std::uint32_t>(unit, 6504) &= ~2U;
    fnClearSpell(unit);
    fnClearVisuals(objBase, 1, 0);
    fnNullWrap1(objBase);
    fnClearSubObj(w101gj_at<std::uintptr_t>(unit, 8), 0);

    std::uintptr_t party = fnGetParty();
    std::uintptr_t player = fnGetPlayer();
    if (!party || !fnIsPartyMember(party, w101gj_at<std::uintptr_t>(unit, 16), 0) || fnIsRelated(unit, player)) {
        fnRemoveUnitTracker(reinterpret_cast<void*>(0x142D25320ULL), w101gj_at<std::uintptr_t>(unit, 16));
    }

    std::uintptr_t cam = fnGetCamera();
    const std::uint64_t* uGuid = reinterpret_cast<const std::uint64_t*>(w101gj_at<std::uintptr_t>(unit, 16));
    if (uGuid[0] == w101gj_at<std::uint64_t>(cam, 152) && uGuid[1] == w101gj_at<std::uint64_t>(cam, 160)) {
        std::uint64_t zeroGuid[2]{0, 0};
        fnResetCamTarget(cam, zeroGuid);
    }

    fnClearPath(unit + 5600);
    const std::uint64_t* focusGuid = reinterpret_cast<const std::uint64_t*>(0x142F42C10ULL);
    const std::uint64_t* unitFocus = reinterpret_cast<const std::uint64_t*>(w101gj_at<std::uintptr_t>(unit, 5656));
    if (focusGuid[0] == unitFocus[0] && focusGuid[1] == unitFocus[1]) {
        fnDetachCam(w101gj_at<std::uintptr_t>(unit, 8), 0);
        std::uintptr_t cam2 = fnGetCamera();
        if (cam2) {
            const std::uint64_t* g2 = reinterpret_cast<const std::uint64_t*>(w101gj_at<std::uintptr_t>(unit, 16));
            std::uint32_t tNow = *reinterpret_cast<std::uint32_t*>(0x142F90BC0ULL);
            std::uint32_t tRef = *reinterpret_cast<std::uint32_t*>(0x142C9062EULL);
            if (w101gj_at<std::uint64_t>(cam2, 152) == g2[0] &&
                w101gj_at<std::uint64_t>(cam2, 160) == g2[1] &&
                tNow != static_cast<std::uint32_t>(-907315842) - tRef) {
                fnClearCombat(unit, 0, 1);
            }
        }
        std::memset(reinterpret_cast<void*>(0x142F42C10ULL), 0, 16);
    }

    fnClearSpellCast(w101gj_at<std::uintptr_t>(unit, 16));
    if (w101gj_at<std::uint32_t>(unit, 6680) != 0) {
        w101gj_at<std::uint64_t>(unit, 6680) = 0;
        std::memset(reinterpret_cast<void*>(unit + 6664), 0, 16);
        w101gj_at<std::uint64_t>(unit, 6720) = 0;
        std::memset(reinterpret_cast<void*>(unit + 6704), 0, 16);
        w101gj_at<std::uint64_t>(unit, 6760) = 0;
        if (fnDb2Has(reinterpret_cast<void*>(0x142CCD020ULL), 0)) {
            fnClearKit(w101gj_at<std::uintptr_t>(unit, 16), reinterpret_cast<void*>(unit + 6664), w101gj_at<std::uint32_t>(unit, 6680), 0x141042B80ULL);
        }
    }

    std::uintptr_t unitData = w101gj_at<std::uintptr_t>(unit, 392);
    if (w101gj_at<std::uint32_t>(unitData, 168) != 0) {
        fnResetAuraVis(unit, 0);
        unitData = w101gj_at<std::uintptr_t>(unit, 392);
        w101gj_at<std::uint64_t>(unit, 6768) = 0;
        w101gj_at<std::uint64_t>(unit, 6776) = 0;
        std::uint32_t kitId = w101gj_at<std::uint32_t>(unitData, 168);
        if (fnDb2Has(reinterpret_cast<void*>(0x142CCD020ULL), kitId)) {
            std::uint64_t zGuid[2]{0, 0};
            fnClearKit(w101gj_at<std::uintptr_t>(unit, 16), zGuid, kitId, 0x141042A30ULL);
        }
    }

    std::uintptr_t np = fnGetNameplate(w101gj_at<std::uintptr_t>(unit, 16));
    if (np) {
        w101gj_at<std::uint8_t>(np, 896) = 1;
        fnNotifyDespawn(unit);
        std::uint8_t evtBuf[64]{};
        fnInitEvt(evtBuf);
        evtBuf[32] = 127;
        std::uintptr_t ud = w101gj_at<std::uintptr_t>(unit, 392);
        std::ptrdiff_t gOff = (w101gj_at<std::uint64_t>(ud, 56) >> 58) ? 48 : 80;
        std::memcpy(evtBuf + 40, reinterpret_cast<const void*>(ud + gOff), 16);
        fnSendEvt(evtBuf);
    }

    if (w101gj_at<std::uint32_t>(unit, 6800) != 0) {
        w101gj_at<std::uint32_t>(unit, 6800) = 0;
        fnClearCustom(unit);
    }

    fnNullWrap2(objBase);
    fnClearLights(objBase);
    fnClearShadows(objBase);
    fnClearDecals(objBase);

    std::uintptr_t base3 = w101gj_at<std::uintptr_t>(unit, 8);
    if (w101gj_at<std::int8_t>(base3, 193) > 0) {
        std::uintptr_t child = w101gj_at<std::uintptr_t>(base3, 176);
        while (child) {
            std::uintptr_t nextChild = w101gj_at<std::uintptr_t>(child, 512);
            if ((w101gj_at<std::uint32_t>(child, 104) & 0x200U) != 0) {
                fnDestroyChild(child);
            }
            child = nextChild;
        }
    }

    if (w101gj_at<std::uintptr_t>(unit, 6320) != 0) {
        fnClearTrail();
    }

    auto vResetSlot = reinterpret_cast<void (*)(std::uintptr_t, std::uint8_t)>(
        *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(unit) + 600));
    for (int j = 0; j < 2; ++j) {
        vResetSlot(unit, static_cast<std::uint8_t>(j));
    }

    fnClearBones(objBase);
    fnClearAttachments(w101gj_at<std::uintptr_t>(unit, 8), 2);

    std::uint32_t visCnt = w101gj_at<std::uint32_t>(unit, 7032);
    for (std::uint32_t k = 0; k < visCnt; ++k) {
        std::uintptr_t slotAddr = unit + 176ULL * (k + 40ULL);
        std::uintptr_t visSlot = slotAddr + 120;
        std::uintptr_t sv = fnGetSpellVis(visSlot);
        if (sv) {
            fnStopSpellVis(sv, w101gj_at<std::uintptr_t>(unit, 16));
            fnReleaseSpellVis(visSlot);
        }
    }

    std::uint32_t uFlags = w101gj_at<std::uint32_t>(unit, 6512);
    if ((uFlags & 0x20U) != 0) {
        w101gj_at<std::uint32_t>(unit, 6512) = uFlags & ~0x20U;
        fnClearStealth(unit, 0);
        fnClearAlpha(unit, 0);
        uFlags = w101gj_at<std::uint32_t>(unit, 6512);
    }
    if ((uFlags & 0x4000U) != 0) {
        w101gj_at<std::uint32_t>(unit, 6512) = uFlags & ~0x4000U;
        fnClearAlpha(unit, 0);
    }

    fnClearRender(objBase);
    fnClearGeo(objBase);
    fnClearState(objBase, 7);
    fnClearCombat(unit, 0, 1);
    fnClearChannel(w101gj_at<std::uintptr_t>(unit, 16));

    std::uint8_t endMsg[56]{};
    fnInitEndMsg(endMsg);
    endMsg[32] = 1;
    fnPushEndMsg(unit, endMsg);

    std::memset(reinterpret_cast<void*>(unit + 6444), 0, 32);
    w101gj_at<std::uint32_t>(unit, 6512) &= ~0x200U;
    w101gj_at<std::int32_t>(unit, 6448) = -1;

    std::uint32_t* voiceSlot = fnFindVoice(w101gj_at<std::uintptr_t>(unit, 16));
    if (voiceSlot) {
        fnStopVoice(*voiceSlot, w101gj_at<std::uintptr_t>(unit, 16));
    }

    fnUnregList1(reinterpret_cast<void*>(0x142B8EA90ULL), w101gj_at<std::uintptr_t>(unit, 16), 0x1412DCC80ULL, 0);
    std::uint64_t charmGuid[2];
    std::memcpy(charmGuid, reinterpret_cast<const void*>(w101gj_at<std::uintptr_t>(unit, 392) + 144), 16);
    fnUnregList2(reinterpret_cast<void*>(0x142B8ED60ULL), charmGuid, 0x1412DCC80ULL, 0);

    std::uint64_t zero16[2]{0, 0};
    fnClearGuidRef(objBase, zero16);

    if (fnGetOwner(unit) == player) {
        fnClearPetSpells(w101gj_at<std::uintptr_t>(unit, 16), 0);
    }
    if (w101gj_at<std::uintptr_t>(unit, 59416) != 0) {
        fnStopWeapon();
        fnClearWeapon(unit, 0);
    }
    if (w101gj_at<std::int8_t>(w101gj_at<std::uintptr_t>(unit, 392), 364) < 0) {
        if (fnCheckGlobal(0x1412B93E0ULL, unit) != 0) {
            *reinterpret_cast<std::uint8_t*>(0x143170850ULL) = 0;
        }
    }
    std::uintptr_t dynObj = w101gj_at<std::uintptr_t>(unit, 59512);
    if (dynObj) {
        auto dtor = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(
            *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(dynObj) + 16));
        dtor(dynObj, 1);
        w101gj_at<std::uintptr_t>(unit, 59512) = 0;
    }

    fnClearFx2(objBase);
    fnClearFx3(unit, 0);
    fnClearFx4(objBase);
    if (w101gj_at<std::int64_t>(w101gj_at<std::uintptr_t>(unit, 392), 192) <= 0) {
        fnClearCorpse(unit);
    }

    while (true) {
        std::uintptr_t node = w101gj_at<std::uintptr_t>(unit, 5592);
        if ((node & 1ULL) != 0 || node == 0) {
            break;
        }
        std::uintptr_t nextNode = w101gj_at<std::uintptr_t>(node, 48);
        if (nextNode) {
            std::uintptr_t prevNode = w101gj_at<std::uintptr_t>(node, 56);
            std::uintptr_t* prevLink = ((prevNode & 1ULL) != 0 || prevNode == 0)
                                           ? reinterpret_cast<std::uintptr_t*>(prevNode & ~1ULL)
                                           : reinterpret_cast<std::uintptr_t*>(prevNode + static_cast<std::int32_t>(node) + 48 - w101gj_at<std::int32_t>(nextNode, 8));
            *prevLink = nextNode;
            w101gj_at<std::uintptr_t>(nextNode, 8) = prevNode;
            w101gj_at<std::uintptr_t>(node, 48) = 0;
            w101gj_at<std::uintptr_t>(node, 56) = 0;
        }
        fnFreeListNode(reinterpret_cast<void*>(0x142F90C18ULL), node, 0, 0);
    }

    fnFinishUnit(unit);
    char stackTail[1016]{};
    return fnFinalize(stackTail);
}

// 0x1411B5440 (1936B) - MovementSwimSlideStep
std::uint32_t MovementSwimSlideStep(
    std::uintptr_t mover,
    std::int32_t startMs,
    std::uint32_t deltaMs,
    float speed,
    float* dir) {
    auto probeLiquid = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, float, float*, std::uint8_t*, void*, std::int32_t*)>(0x1411AF9D0ULL);
    auto canSurfaceStep = reinterpret_cast<std::uint8_t (*)(std::uintptr_t)>(0x1411961D0ULL);
    auto trySurfaceMove = reinterpret_cast<std::uint32_t (*)(std::uintptr_t, std::int32_t, std::uint32_t, std::int32_t, float*)>(0x1411B32E0ULL);
    auto sweepCollider = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, void*, float*, float, std::uint32_t*, void*, std::uint32_t*, float*, std::uintptr_t, std::int32_t)>(0x1411B1F80ULL);
    auto advancePos = reinterpret_cast<void (*)(std::uintptr_t, const float*)>(0x14118E7D0ULL);
    auto notifySlideStop = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t)>(0x141196340ULL);
    auto isWalkablePlane = reinterpret_cast<std::uint8_t (*)(std::uintptr_t, std::uint32_t, std::int64_t)>(0x1411B9840ULL);
    auto computeSlideDelta = reinterpret_cast<float* (*)(std::uintptr_t, void*, float*, float, float, float*)>(0x1411AF2E0ULL);
    auto handleTrigger = reinterpret_cast<void (*)(std::uintptr_t, std::int32_t, void*)>(0x1411A5920ULL);
    auto commitGuid = reinterpret_cast<void (*)(std::uintptr_t, void*)>(0x1411A9E10ULL);

    w101gj_at<std::uint32_t>(mover, 92) &= ~0x200U;
    w101gj_at<std::uint64_t>(mover, 256) = 0;
    w101gj_at<float>(mover, 264) = 1.0f;

    if (!deltaMs) {
        return 0;
    }

    float probeDepth = w101gj_at<float>(mover, 204) * 2.0f;
    float surfaceDist = 0.0f;
    std::uint8_t onSurface = 0;
    std::uint64_t hitGuid[2]{0, 0};
    std::int32_t clampFlag = 0;
    std::uint8_t hasLiquid = probeLiquid(mover, probeDepth, &surfaceDist, &onSurface, hitGuid, &clampFlag);
    if (static_cast<std::uint8_t>(clampFlag) && surfaceDist < w101gj_at<float>(mover, 204)) {
        surfaceDist = w101gj_at<float>(mover, 204);
    }
    if (!hasLiquid) {
        return deltaMs;
    }

    if (onSurface && canSurfaceStep(mover)) {
        std::uint64_t prevPos[2];
        std::memcpy(prevPos, reinterpret_cast<const void*>(mover + 16), 16);
        float dir2d[2] = {dir[0], dir[1]};
        std::uint32_t surfRes = trySurfaceMove(mover, startMs, deltaMs, 0, dir2d);
        std::uint64_t newPos[2];
        std::memcpy(newPos, reinterpret_cast<const void*>(mover + 16), 16);
        if (surfRes != 0 || prevPos[0] != newPos[0] || prevPos[1] != newPos[1]) {
            return surfRes;
        }
    }

    float buoyancy = w101gj_at<float>(mover, 204) - surfaceDist;
    float vx = speed * dir[0];
    float vy = speed * dir[1];
    float vz = speed * dir[2];
    float totalMsF = static_cast<float>(static_cast<std::int32_t>(deltaMs));
    float maxBuoy = totalMsF * 0.0035000001f;
    float clampedBuoy = (buoyancy < -maxBuoy) ? -maxBuoy : std::fmin(buoyancy, maxBuoy);
    float effZ = clampedBuoy + vz;
    float dist = std::sqrt(vx * vx + vy * vy + effZ * effZ);
    float absDist = std::fabs(dist);
    if (absDist >= 0.00000023841858f) {
        float inv = 1.0f / dist;
        dir[0] = vx * inv;
        dir[1] = vy * inv;
        dir[2] = effZ * inv;
    }
    if (absDist < 0.00000095367432f) {
        return deltaMs;
    }

    struct PlaneSlot {
        std::uint64_t pad0;
        std::uint64_t wOne;
    };
    PlaneSlot planes[7];
    for (int i = 0; i < 7; ++i) {
        planes[i].pad0 = 0;
        planes[i].wOne = 1065353216ULL;
    }

    std::uint8_t hitBlocked = 0;
    float elapsedMs = 0.0f;
    bool slid = false;
    std::int32_t stuckIters = 0;
    std::uint32_t hitIdx = 0;
    std::uint32_t hitFlags = 0;
    float hitDist = 0.0f;

    if (!sweepCollider(mover, reinterpret_cast<void*>(0x142BA71B0ULL), dir, dist, &hitIdx, planes, &hitFlags, &hitDist, mover + 32, 1)) {
        return deltaMs;
    }

    std::uint32_t outMs = deltaMs;
    while (*reinterpret_cast<std::uintptr_t*>(0x142BA7238ULL) == 0) {
        std::uint32_t planeCount = *reinterpret_cast<std::uint32_t*>(0x142BA71B8ULL);
        if (hitIdx >= planeCount) {
            float step[3] = {hitDist * dir[0], hitDist * dir[1], hitDist * dir[2]};
            advancePos(mover, step);
            if (slid) {
                notifySlideStop(mover, 0);
            }
            goto done_commit;
        }

        std::uintptr_t guidArr = *reinterpret_cast<std::uintptr_t*>(0x142BA71E0ULL);
        const std::uint64_t* pGuid = reinterpret_cast<const std::uint64_t*>(guidArr + 16ULL * hitIdx);
        if (pGuid[0] != 0 || pGuid[1] != 0) {
            hitGuid[0] = pGuid[0];
            hitGuid[1] = pGuid[1];
        }

        float step[3] = {dir[0] * hitDist, dir[1] * hitDist, dir[2] * hitDist};
        advancePos(mover, step);

        float remDist = dist - hitDist;
        float stepMs = (hitDist / dist) * (totalMsF - elapsedMs);
        elapsedMs += stepMs;
        if (stepMs <= 0.99999905f) {
            if (++stuckIters > 5) {
                notifySlideStop(mover, 0);
                goto done_commit;
            }
        } else {
            stuckIters = 1;
        }

        if (totalMsF - elapsedMs < 1.0f) {
            if (std::fabs(totalMsF - elapsedMs) >= 0.00000095367432f || slid) {
                notifySlideStop(mover, 0);
            }
            goto done_commit;
        }

        std::uintptr_t planeArr = *reinterpret_cast<std::uintptr_t*>(0x142BA71C0ULL);
        const float* normal = reinterpret_cast<const float*>(planeArr + 52ULL * hitIdx);
        float rx = dir[0] * remDist;
        float ry = dir[1] * remDist;
        float rz = dir[2] * remDist;
        float nCopy[4] = {normal[0], normal[1], normal[2], 0.0f};
        float corr[3];

        if (isWalkablePlane(mover, hitIdx, 0)) {
            float dot = (normal[0] * dir[0] + normal[1] * dir[1] + normal[2] * dir[2]) * remDist;
            float push = 0.001f - dot;
            corr[0] = push * normal[0];
            corr[1] = push * normal[1];
            corr[2] = push * normal[2];
        } else {
            hitBlocked = 1;
            float tmpOut[4]{};
            float* c = computeSlideDelta(mover, tmpOut, dir, remDist, std::sqrt(rx * rx + ry * ry), nCopy);
            corr[0] = c[0];
            corr[1] = c[1];
            corr[2] = c[2];
        }

        float nx = rx + corr[0];
        float ny = ry + corr[1];
        float nz = rz + corr[2];
        slid = true;
        dir[0] = nx;
        dir[1] = ny;
        dir[2] = nz;
        dist = std::sqrt(nx * nx + ny * ny + nz * nz);
        if (std::fabs(dist) < 0.00000095367432f) {
            notifySlideStop(mover, 0);
            goto done_commit;
        }
        float invD = 1.0f / dist;
        dir[0] = nx * invD;
        dir[1] = ny * invD;
        dir[2] = nz * invD;

        if (!sweepCollider(mover, reinterpret_cast<void*>(0x142BA71B0ULL), dir, dist, &hitIdx, planes, &hitFlags, &hitDist, mover + 32, 1)) {
            return deltaMs;
        }
    }

    {
        float step[3] = {hitDist * dir[0], hitDist * dir[1], hitDist * dir[2]};
        advancePos(mover, step);
        outMs = static_cast<std::uint32_t>(static_cast<std::int32_t>((hitDist / dist) * (totalMsF - elapsedMs) + elapsedMs));
        handleTrigger(mover, static_cast<std::int32_t>(outMs) + startMs, reinterpret_cast<void*>(0x142BA7230ULL));
    }

done_commit:
    commitGuid(mover, hitGuid);
    if (hitBlocked) {
        std::uint64_t evtPayload[9]{};
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(evtPayload) + 64) = 0x10000U;
        std::uintptr_t cbSlot = mover + 424;
        if ((w101gj_at<std::uint8_t>(mover, 424) & 1U) != 0) {
            cbSlot = w101gj_at<std::uintptr_t>(mover, 424) & ~1ULL;
        }
        std::int32_t endMs = startMs + static_cast<std::int32_t>(outMs);
        auto onBlock = reinterpret_cast<void (*)(std::uintptr_t, std::int32_t*, void*)>(
            *reinterpret_cast<std::uintptr_t*>(*reinterpret_cast<std::uintptr_t*>(cbSlot) + 8));
        onBlock(cbSlot, &endMs, evtPayload);
    }
    return outMs;
}

} // namespace wow
