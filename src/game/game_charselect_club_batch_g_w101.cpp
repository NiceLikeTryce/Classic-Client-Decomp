#include "wow/game.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101gg_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static uint32_t fnv1aHash(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s++));
    }
    return h;
}

using DetachSlotFn = void (__fastcall*)(uintptr_t sceneModel, uint64_t slot);
using InitCustomizeFn = void (__fastcall*)(void* state);
using AddCustomizeChoiceFn = void (__fastcall*)(void* state, uint32_t optId, uint32_t choiceId);
using FinalizeCustomizeFn = void (__fastcall*)(void* state, uint64_t mode);
using ResolveModelInfoFn = uintptr_t* (__fastcall*)(void* outInfo, void* state);
using GetFileDataIdFn = int32_t (__fastcall*)(uintptr_t rec);
using AllocCharCompFn = uintptr_t (__fastcall*)();
using GetSceneFromFrameFn = uintptr_t (__fastcall*)(uintptr_t frame);
using CreateSceneModelFn = uintptr_t (__fastcall*)(uintptr_t scene, uint32_t fileId, uint64_t a3, uint8_t flag, int32_t a5);
using InitCharCompFn = void (__fastcall*)(uintptr_t comp, void* state);
using SetModelCbFn = void (__fastcall*)(uintptr_t model, uintptr_t cb, uintptr_t user);
using AllocAnimObjFn = uintptr_t (__fastcall*)();
using SetAnimFlagFn = void (__fastcall*)(uintptr_t anim, uint64_t flag);
using BindAnimModelFn = void (__fastcall*)(uintptr_t anim, uintptr_t model, const void* cfg);
using EquipItemsFn = void (__fastcall*)(uintptr_t charRec, uintptr_t comp, uintptr_t cb1, uintptr_t cb2, int32_t a5);
using ApplyItemVisualFn = void (__fastcall*)(uintptr_t comp, int32_t a2, int32_t itemId, int32_t a4, int32_t a5, uint64_t a6, const void* p7, uint64_t a8);
using SetModelVisibleFn = void (__fastcall*)(uintptr_t model, uint8_t vis);
using ResetModelAnimFn = void (__fastcall*)(uintptr_t model);
using GetPetDisplayFn = int32_t (__fastcall*)(uint32_t classId);
using LookupCreatureDisplayFn = uintptr_t (__fastcall*)(uint32_t dispId);
using ResolveCreatureExtraFn = void (__fastcall*)(void* outExtra, int32_t dispId, uintptr_t dispRec, void* custState);
using LookupCreatureModelFn = uintptr_t (__fastcall*)(uint32_t modelId);
using ReleaseModelFn = void (__fastcall*)(uintptr_t model);
using GetDb2FltFn = float (__fastcall*)(uintptr_t rec);
using GetDb2U8Fn = uint8_t (__fastcall*)(uintptr_t rec);
using GetDb2RecFn = uintptr_t (__fastcall*)(uintptr_t db2, uint32_t id, uint64_t a3, int32_t* outFlag);
using InitPetModelFn = void (__fastcall*)(uintptr_t model);
using ApplyPetTextureFn = void (__fastcall*)(uintptr_t model, uintptr_t dispRec, const void* extra);
using SetModelMatrixFn = void (__fastcall*)(uintptr_t model, const float* mat4);
using FinalizePetModelFn = void (__fastcall*)(uintptr_t model);
using SMemFreeFn = void (__fastcall*)(uintptr_t ptr, const char* tag, uint64_t line);
using SMemAllocFn = uintptr_t (__fastcall*)(uint32_t size, uint32_t tag, const char* file, uint32_t hash, int32_t line, uint32_t flags);
using CheckBoolFn = uint8_t (__fastcall*)();
using SetLightModeFn = void (__fastcall*)(uint8_t mode);
using SetLightAlphaFn = void (__fastcall*)(uint64_t idx, const int32_t* val);
using SetLightParamsFn = void (__fastcall*)(uint8_t flag, uint64_t idx, const void* vals);
using AttachToSceneFn = void (__fastcall*)(uintptr_t model, uintptr_t parent, int32_t slot, int32_t a4, int32_t a5);
using VoidFn = void (__fastcall*)();
using GetFirstChildFn = uintptr_t (__fastcall*)(uintptr_t model);
using GetNextSiblingFn = uintptr_t (__fastcall*)(uintptr_t model);
using UpdateChildFn = void (__fastcall*)(uintptr_t child);
using LookupSoundKitFn = uint8_t (__fastcall*)(const void* query, uint32_t* outKit);
using PlaySoundKitFn = void (__fastcall*)(uint32_t kitId);
using TriggerAnimFn = void* (__fastcall*)(uintptr_t comp, int32_t a2, uintptr_t cb, int32_t a4, int32_t a5);

using FindClubFn = uintptr_t (__fastcall*)(uintptr_t mgr, uint64_t clubId);
using RehashMapFn = void (__fastcall*)(uintptr_t map, uint64_t newCap);
using SortStreamMsgsFn = void (__fastcall*)(uintptr_t first, uintptr_t last, int64_t count, uint64_t arg);
using ParseMsgFn = void (__fastcall*)(void* outMsg, uintptr_t protoMsg);
using CopyMsgFn = void (__fastcall*)(void* dst, const void* src);
using GrowVec152Fn = void (__fastcall*)(void* vec, uint64_t minCap);
using MoveCtor152Fn = void (__fastcall*)(void* dst, void* src);
using DtorMsg152Fn = void (__fastcall*)(void* msg);
using PrependMsgsFn = void (__fastcall*)(void* vec, void* pos, uintptr_t first, uintptr_t last, uint8_t contiguous);
using UpdateStreamRangeFn = void (__fastcall*)(uintptr_t club, uint64_t streamId, const void* minId, const void* maxId, uint64_t reqId);
using GetStreamRangeFn = uintptr_t (__fastcall*)(uintptr_t club, uint64_t streamId, const void* fallback);
using ConvertMsgIdFn = const void* (__fastcall*)(void* outId, const void* inId);
using DispatchStreamEventFn = void (__fastcall*)(uint64_t clubId, uint64_t streamId, const void* newRange, const void* fullRange);

} // namespace

// 0x1409F7B60 (2080B) - CharSelectLoadCharacterModel
void* __fastcall CharSelectLoadCharacterModel(uint32_t raceOverride, int32_t skipEquip, int32_t noWeapon) {
    int32_t selIdx = w101gg_at<int32_t>(0x142BA4410ULL);
    if (selIdx < 0 || selIdx >= static_cast<int32_t>(w101gg_at<uint64_t>(0x142D28810ULL))) {
        return nullptr;
    }

    uintptr_t sceneFrame = w101gg_at<uintptr_t>(0x142D282D8ULL);
    auto detachSlot = reinterpret_cast<DetachSlotFn>(0x141A56500ULL);
    if (sceneFrame) {
        uintptr_t rootModel = w101gg_at<uintptr_t>(sceneFrame + 776);
        if (rootModel) {
            detachSlot(rootModel, 0);
            selIdx = w101gg_at<int32_t>(0x142BA4410ULL);
        }
        sceneFrame = w101gg_at<uintptr_t>(0x142D282D8ULL);
        if (sceneFrame) {
            rootModel = w101gg_at<uintptr_t>(sceneFrame + 776);
            if (rootModel) {
                detachSlot(rootModel, 1);
                selIdx = w101gg_at<int32_t>(0x142BA4410ULL);
            }
        }
    }

    w101gg_at<uint32_t>(0x142D282D4ULL) = 0;
    uintptr_t entry = w101gg_at<uintptr_t>(0x142D28808ULL) + 48ULL * selIdx;

    if (!w101gg_at<uintptr_t>(entry + 8)) {
        uintptr_t charData = w101gg_at<uintptr_t>(entry);
        if (!raceOverride) {
            raceOverride = w101gg_at<uint8_t>(charData + 636);
        }

        uint8_t custState[96] = {};
        reinterpret_cast<InitCustomizeFn>(0x1405C48F0ULL)(custState);
        *reinterpret_cast<uint32_t*>(custState + 0) = w101gg_at<uint8_t>(charData + 636);
        custState[4] = w101gg_at<uint8_t>(charData + 638);
        uint32_t classId = w101gg_at<uint8_t>(charData + 637);
        *reinterpret_cast<uint32_t*>(custState + 8) = classId;

        const uint32_t* choices = w101gg_at<const uint32_t*>(charData + 640);
        uint64_t choiceCount = w101gg_at<uint64_t>(charData + 648);
        auto addChoice = reinterpret_cast<AddCustomizeChoiceFn>(0x1406022D0ULL);
        for (uint64_t i = 0; i < choiceCount; ++i) {
            addChoice(custState, choices[i * 2], choices[i * 2 + 1]);
        }

        reinterpret_cast<FinalizeCustomizeFn>(0x1405F2AB0ULL)(custState, 2);
        reinterpret_cast<FinalizeCustomizeFn>(0x1405FE4B0ULL)(custState, 2);
        *reinterpret_cast<uint32_t*>(custState + 0) = raceOverride;

        uint64_t infoOut[2] = {};
        uintptr_t* infoRes = reinterpret_cast<ResolveModelInfoFn>(0x1412519C0ULL)(infoOut, custState);
        int32_t fileDataId = infoRes[1] ? reinterpret_cast<GetFileDataIdFn>(0x14070A4F0ULL)(infoRes[1]) : 0;
        if (fileDataId <= 0) {
            if (*reinterpret_cast<int64_t*>(custState + 56) >= 0) {
                reinterpret_cast<SMemFreeFn>(0x14020BD90ULL)(
                    *reinterpret_cast<uintptr_t*>(custState + 40),
                    reinterpret_cast<const char*>(0x142BED8E0ULL), 0xFFFFFFFAULL);
            }
            return nullptr;
        }

        uintptr_t comp = reinterpret_cast<AllocCharCompFn>(0x1405D1B50ULL)();
        w101gg_at<uintptr_t>(entry + 8) = comp;
        uintptr_t scene = reinterpret_cast<GetSceneFromFrameFn>(0x142447110ULL)(w101gg_at<uintptr_t>(0x142D282D8ULL));
        uintptr_t model = reinterpret_cast<CreateSceneModelFn>(0x141A562D0ULL)(scene, static_cast<uint32_t>(fileDataId), 0, 1, 0);
        custState[72] |= 0x0Eu;
        *reinterpret_cast<uintptr_t*>(custState + 64) = model;

        reinterpret_cast<FinalizeCustomizeFn>(0x1405F2B90ULL)(custState, 2);
        reinterpret_cast<InitCharCompFn>(0x1405E2A20ULL)(comp, custState);

        uintptr_t compModel = w101gg_at<uintptr_t>(comp + 160);
        reinterpret_cast<SetModelCbFn>(0x141A57E50ULL)(compModel, 0x1409F5980ULL, w101gg_at<uintptr_t>(0x142D282D8ULL) + 2504);
        reinterpret_cast<SetModelCbFn>(0x141A57E60ULL)(compModel, 0x1409F6650ULL, 0);

        uint8_t animCfg[4] = { 1, 0, 0, 1 };
        uintptr_t animObj = reinterpret_cast<AllocAnimObjFn>(0x14130F400ULL)();
        w101gg_at<uintptr_t>(entry + 16) = animObj;
        reinterpret_cast<SetAnimFlagFn>(0x14131A710ULL)(animObj, 1);
        reinterpret_cast<BindAnimModelFn>(0x14131AA10ULL)(animObj, model, animCfg);

        bool doWeapon = false;
        if (!noWeapon) {
            reinterpret_cast<EquipItemsFn>(0x1409FFE60ULL)(charData, comp, 0x1409F6380ULL, 0x1409E6090ULL, 0);
            if (!skipEquip && (w101gg_at<uint32_t>(charData + 588) & 0x2000u) != 0) {
                doWeapon = true;
            }
        }
        if (doWeapon) {
            uint64_t z16[2] = {};
            reinterpret_cast<ApplyItemVisualFn>(0x140611410ULL)(comp, 0, 989, 0, 0, 0, z16, 0);
        }
        reinterpret_cast<SetModelVisibleFn>(0x141A58000ULL)(w101gg_at<uintptr_t>(comp + 160), 1);

        if (!skipEquip) {
            reinterpret_cast<ResetModelAnimFn>(0x141A56530ULL)(w101gg_at<uintptr_t>(comp + 160));
            int32_t petDispId = reinterpret_cast<GetPetDisplayFn>(0x14020B5C0ULL)(classId);
            bool forcedPet = (petDispId != 0);
            if (!forcedPet) {
                petDispId = w101gg_at<int32_t>(charData + 576);
            }

            uintptr_t dispRec = 0;
            uintptr_t modelRec = 0;
            uint64_t extraInfo[2] = {};
            if (petDispId > 0) {
                dispRec = reinterpret_cast<LookupCreatureDisplayFn>(0x14070A280ULL)(static_cast<uint32_t>(petDispId));
                if (dispRec) {
                    reinterpret_cast<ResolveCreatureExtraFn>(0x1405DCEB0ULL)(extraInfo, petDispId, dispRec, custState);
                    modelRec = reinterpret_cast<LookupCreatureModelFn>(0x14070A510ULL)(static_cast<uint32_t>(extraInfo[0]));
                    if (modelRec) {
                        if (w101gg_at<uintptr_t>(entry + 32)) {
                            reinterpret_cast<ReleaseModelFn>(0x141A57630ULL)(w101gg_at<uintptr_t>(entry + 32));
                        }
                        uint32_t petFileId = static_cast<uint32_t>(reinterpret_cast<GetFileDataIdFn>(0x14070A4F0ULL)(modelRec));
                        uintptr_t petScene = reinterpret_cast<GetSceneFromFrameFn>(0x142447110ULL)(w101gg_at<uintptr_t>(0x142D282D8ULL));
                        w101gg_at<uintptr_t>(entry + 32) = reinterpret_cast<CreateSceneModelFn>(0x141A562D0ULL)(petScene, petFileId, 0, 1, 0);
                    }
                }
            }

            uintptr_t petModel = w101gg_at<uintptr_t>(entry + 32);
            if (petModel) {
                float petAlpha = 1.0f;
                float mScale = modelRec ? reinterpret_cast<GetDb2FltFn>(0x1409F4D50ULL)(modelRec + 24) : 1.0f;
                float petScale = dispRec ? (reinterpret_cast<GetDb2FltFn>(0x14060C670ULL)(dispRec) * mScale) : 1.0f;

                int32_t dummy = 0;
                uintptr_t famRec = reinterpret_cast<GetDb2RecFn>(0x1408644B0ULL)(
                    0x142CDE6D0ULL, w101gg_at<uint32_t>(charData + 584), 0, &dummy);
                if (!forcedPet && famRec) {
                    uintptr_t fBody = famRec + 4;
                    int32_t minLvl = static_cast<int8_t>(reinterpret_cast<GetDb2U8Fn>(0x1409F4210ULL)(fBody));
                    int32_t maxLvl = static_cast<int8_t>(reinterpret_cast<GetDb2U8Fn>(0x1409F43F0ULL)(fBody));
                    int32_t petLvl = w101gg_at<int32_t>(charData + 580);
                    int32_t clamped = (petLvl < minLvl) ? 0 : (petLvl - minLvl);
                    if (clamped > maxLvl - minLvl) clamped = maxLvl - minLvl;
                    float frac = static_cast<float>(clamped) / static_cast<float>(maxLvl - minLvl);
                    float minScale = reinterpret_cast<GetDb2FltFn>(0x1409F4970ULL)(fBody);
                    float maxScale = reinterpret_cast<GetDb2FltFn>(0x1409F4B60ULL)(fBody);
                    petScale = minScale + (maxScale - minScale) * frac;
                    if (modelRec) {
                        float extraScale = reinterpret_cast<GetDb2FltFn>(0x1409F4F60ULL)(modelRec + 24);
                        if (extraScale > 0.0f) {
                            petScale *= extraScale;
                        }
                    }
                }

                reinterpret_cast<InitPetModelFn>(0x1411DD3E0ULL)(petModel);
                reinterpret_cast<SetModelCbFn>(0x141A57E50ULL)(petModel, 0x1409F5980ULL, w101gg_at<uintptr_t>(0x142D282D8ULL) + 3784);
                reinterpret_cast<ApplyPetTextureFn>(0x1405D1CC0ULL)(petModel, dispRec, extraInfo);

                float mat4[16] = {};
                mat4[0] = petScale;
                mat4[5] = petScale;
                mat4[10] = petScale;
                std::memcpy(&mat4[12], reinterpret_cast<const void*>(0x1425E8320ULL), 16);
                reinterpret_cast<SetModelMatrixFn>(0x141A58110ULL)(petModel, mat4);

                if (dispRec) {
                    petAlpha = static_cast<float>(reinterpret_cast<GetDb2U8Fn>(0x140608020ULL)(dispRec)) * 0.0039215689f;
                }
                w101gg_at<float>(entry + 40) = petAlpha;
                reinterpret_cast<FinalizePetModelFn>(0x141A578A0ULL)(petModel);
            }
        }

        w101gg_at<uint32_t>(0x142D282D0ULL) += 1;
        if (*reinterpret_cast<int64_t*>(custState + 56) >= 0) {
            reinterpret_cast<SMemFreeFn>(0x14020BD90ULL)(
                *reinterpret_cast<uintptr_t*>(custState + 40),
                reinterpret_cast<const char*>(0x142BED8E0ULL), 0xFFFFFFFAULL);
        }
    }

    uintptr_t charData = w101gg_at<uintptr_t>(entry);
    if (!skipEquip) {
        if ((w101gg_at<uint32_t>(charData + 588) & 0x2000u) != 0 &&
            reinterpret_cast<CheckBoolFn>(0x141BA33E0ULL)()) {
            reinterpret_cast<SetLightModeFn>(0x1408AE9C0ULL)(2);
            int32_t alphaVal = static_cast<uint8_t>(static_cast<int32_t>(w101gg_at<float>(0x142BA4620ULL) * 255.0f));
            reinterpret_cast<SetLightAlphaFn>(0x1408AEA10ULL)(1, &alphaVal);
        } else {
            uint8_t mode = reinterpret_cast<CheckBoolFn>(0x141BA33F0ULL)() != 0 ? 1 : 0;
            reinterpret_cast<SetLightModeFn>(0x1408AE9C0ULL)(mode);
            uint32_t params[3] = { 0, static_cast<uint8_t>(static_cast<int32_t>(w101gg_at<float>(0x142BA4624ULL) * 255.0f)), 0 };
            reinterpret_cast<SetLightParamsFn>(0x1408AE940ULL)(1, 3, params);
        }
    }

    uintptr_t rootModel = w101gg_at<uintptr_t>(w101gg_at<uintptr_t>(0x142D282D8ULL) + 776);
    if (rootModel) {
        auto attach = reinterpret_cast<AttachToSceneFn>(0x141A56370ULL);
        attach(w101gg_at<uintptr_t>(w101gg_at<uintptr_t>(entry + 8) + 160), rootModel, 0, 0, 0);
        reinterpret_cast<VoidFn>(0x1409F7210ULL)();
        if (w101gg_at<uintptr_t>(entry + 32)) {
            attach(w101gg_at<uintptr_t>(entry + 32), rootModel, 1, 0, 0);
        }
    }

    uintptr_t charModel = w101gg_at<uintptr_t>(w101gg_at<uintptr_t>(entry + 8) + 160);
    reinterpret_cast<SetModelVisibleFn>(0x141A565F0ULL)(charModel, 1);
    auto firstChild = reinterpret_cast<GetFirstChildFn>(0x140388E20ULL);
    auto nextSibling = reinterpret_cast<GetNextSiblingFn>(0x140388E00ULL);
    auto updChild = reinterpret_cast<UpdateChildFn>(0x1409F5940ULL);
    for (uintptr_t child = firstChild(charModel); child; child = nextSibling(child)) {
        updChild(child);
    }

    struct SoundQuery {
        uint32_t mapId;
        uint64_t posXY;
        uint32_t posZ;
        uint8_t flag;
    };
    SoundQuery sq = {
        w101gg_at<uint32_t>(charData + 76),
        w101gg_at<uint64_t>(charData + 104),
        w101gg_at<uint32_t>(charData + 112),
        1
    };
    uint32_t soundKit = 0;
    if (reinterpret_cast<LookupSoundKitFn>(0x140234170ULL)(&sq, &soundKit)) {
        reinterpret_cast<PlaySoundKitFn>(0x1408A9E00ULL)(soundKit);
    }

    uintptr_t curComp = w101gg_at<uintptr_t>(w101gg_at<uintptr_t>(0x142D28808ULL) + 48ULL * w101gg_at<int32_t>(0x142BA4410ULL) + 8);
    if (curComp) {
        return reinterpret_cast<TriggerAnimFn>(0x140A12840ULL)(curComp, 1, 0x1409F8440ULL, 1, 5);
    }
    return reinterpret_cast<void*>(w101gg_at<uintptr_t>(0x142D28808ULL));
}

// 0x141BD4950 (2099B) - ClubStreamMergeMessages
void __fastcall ClubStreamMergeMessages(
    uintptr_t reqCtx,
    uintptr_t a2,
    uintptr_t a3,
    int32_t errorCode,
    uintptr_t response
) {
    (void)a2; (void)a3;
    if (errorCode) {
        return;
    }

    uintptr_t club = reinterpret_cast<FindClubFn>(0x141BED000ULL)(
        w101gg_at<uintptr_t>(w101gg_at<uintptr_t>(reqCtx) + 8),
        w101gg_at<uint64_t>(reqCtx + 8));
    if (!club) {
        return;
    }

    auto rehash = reinterpret_cast<RehashMapFn>(0x141BE7AE0ULL);
    uintptr_t mapPtr = club + 736;
    if (!w101gg_at<uintptr_t>(mapPtr + 8)) {
        rehash(mapPtr, w101gg_at<uint64_t>(mapPtr));
    }

    uint64_t streamId = w101gg_at<uint64_t>(reqCtx + 16);
    uint64_t h = (streamId ^ (streamId >> 33)) * 0xFF51AFD7ED558CCDULL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    h ^= (h >> 33);
    uint64_t bucketIdx = (w101gg_at<uint64_t>(mapPtr) - 1ULL) & h;
    uintptr_t* bucketHead = reinterpret_cast<uintptr_t*>(w101gg_at<uintptr_t>(mapPtr + 8) + 8ULL * bucketIdx);
    uintptr_t* slot = bucketHead;
    for (uintptr_t n = *bucketHead; n; n = w101gg_at<uintptr_t>(n)) {
        if (w101gg_at<uint64_t>(n + 8) == streamId) {
            break;
        }
        slot = reinterpret_cast<uintptr_t*>(n);
    }

    uintptr_t streamNode = *slot;
    if (!streamNode) {
        const char* tagStr = reinterpret_cast<const char*>(0x142C48EA0ULL);
        streamNode = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL)(40, 11, tagStr, fnv1aHash(tagStr), -6, 0);
        if (streamNode) {
            w101gg_at<uintptr_t>(streamNode) = *bucketHead;
            w101gg_at<uint64_t>(streamNode + 8) = streamId;
            w101gg_at<uint64_t>(streamNode + 16) = 0;
            w101gg_at<uint64_t>(streamNode + 24) = 0;
            w101gg_at<uint64_t>(streamNode + 32) = 0;
        }
        *bucketHead = streamNode;
        uint64_t newSize = ++w101gg_at<uint64_t>(mapPtr + 16);
        uint64_t cap = w101gg_at<uint64_t>(mapPtr);
        if (static_cast<float>(newSize) / static_cast<float>(cap) > w101gg_at<float>(mapPtr + 24)) {
            rehash(mapPtr, 2 * cap);
        }
    }

    int32_t msgCount = w101gg_at<int32_t>(response + 32);
    if (!msgCount) {
        return;
    }

    struct MsgId {
        uint64_t epoch;
        uint64_t pos;
    };

    uintptr_t msgVec = streamNode + 16;
    MsgId firstExisting = { ~0ULL, ~0ULL };
    if (w101gg_at<uint64_t>(streamNode + 24)) {
        uintptr_t arr = w101gg_at<uintptr_t>(msgVec);
        firstExisting = w101gg_at<MsgId>(arr);
    }

    const uintptr_t* protoMsgs = w101gg_at<const uintptr_t*>(response + 24);
    uint64_t reqEpoch = w101gg_at<uint64_t>(reqCtx + 24);
    uintptr_t defaultProto = w101gg_at<uintptr_t>(0x14329AE50ULL);

    auto getMsgId = [defaultProto](uintptr_t proto) -> MsgId {
        uintptr_t idObj = w101gg_at<uintptr_t>(proto + 24);
        if (!idObj) idObj = w101gg_at<uintptr_t>(defaultProto + 24);
        return { w101gg_at<uint64_t>(idObj + 24), w101gg_at<uint64_t>(idObj + 32) };
    };

    uint8_t allMatchEpoch = 1;
    for (int32_t i = 0; i < msgCount; ++i) {
        if (getMsgId(protoMsgs[i]).epoch != reqEpoch) {
            allMatchEpoch = 0;
            break;
        }
    }

    MsgId firstRespId = getMsgId(protoMsgs[0]);
    MsgId lastRespId = getMsgId(protoMsgs[msgCount - 1]);

    bool firstLess = (firstRespId.epoch < firstExisting.epoch) ||
                     (firstRespId.epoch == firstExisting.epoch && firstRespId.pos < firstExisting.pos);
    bool firstEqual = (firstRespId.epoch == firstExisting.epoch && firstRespId.pos == firstExisting.pos);

    auto parseMsg = reinterpret_cast<ParseMsgFn>(0x141BC3510ULL);
    auto copyMsg = reinterpret_cast<CopyMsgFn>(0x141BD3720ULL);
    auto growVec = reinterpret_cast<GrowVec152Fn>(0x141BE8500ULL);
    auto moveCtor = reinterpret_cast<MoveCtor152Fn>(0x141BCFD70ULL);
    auto dtorMsg = reinterpret_cast<DtorMsg152Fn>(0x14191EB20ULL);

    uint8_t tmpMsg[152];

    if (!firstLess && !firstEqual) {
        uint64_t origCount = w101gg_at<uint64_t>(streamNode + 24);
        for (int32_t i = 0; i < msgCount; ++i) {
            MsgId curId = getMsgId(protoMsgs[i]);
            bool foundExisting = false;
            if (!(curId.epoch < firstExisting.epoch ||
                  (curId.epoch == firstExisting.epoch && curId.pos < firstExisting.pos))) {
                uintptr_t base = w101gg_at<uintptr_t>(msgVec);
                uint64_t cnt = w101gg_at<uint64_t>(streamNode + 24);
                for (uint64_t k = 0; k < cnt; ++k) {
                    uintptr_t elem = base + 152ULL * k;
                    if (w101gg_at<uint64_t>(elem) == curId.epoch && w101gg_at<uint64_t>(elem + 8) == curId.pos) {
                        parseMsg(tmpMsg, protoMsgs[i]);
                        copyMsg(reinterpret_cast<void*>(elem), tmpMsg);
                        foundExisting = true;
                        break;
                    }
                }
            }
            if (!foundExisting) {
                parseMsg(tmpMsg, protoMsgs[i]);
                uint64_t cap = w101gg_at<uint64_t>(streamNode + 32) & 0x7FFFFFFFFFFFFFFFULL;
                uint64_t cnt = w101gg_at<uint64_t>(streamNode + 24);
                if (cnt == cap) {
                    growVec(reinterpret_cast<void*>(msgVec), cap + 1);
                    cnt = w101gg_at<uint64_t>(streamNode + 24);
                }
                uintptr_t dst = w101gg_at<uintptr_t>(msgVec) + 152ULL * cnt;
                if (dst) {
                    moveCtor(reinterpret_cast<void*>(dst), tmpMsg);
                }
                w101gg_at<uint64_t>(streamNode + 24) = cnt + 1;
            }
            dtorMsg(tmpMsg);
        }
        uint64_t newCount = w101gg_at<uint64_t>(streamNode + 24);
        if (origCount != newCount) {
            uintptr_t base = w101gg_at<uintptr_t>(msgVec);
            reinterpret_cast<SortStreamMsgsFn>(0x141BCA7B0ULL)(base, base + 152ULL * newCount, static_cast<int64_t>(newCount), 0);
        }
    } else {
        if (firstEqual) {
            parseMsg(tmpMsg, protoMsgs[0]);
            copyMsg(reinterpret_cast<void*>(w101gg_at<uintptr_t>(msgVec)), tmpMsg);
            dtorMsg(tmpMsg);
        }

        struct Vec152 {
            uintptr_t data;
            uint64_t count;
            uint64_t cap;
        };
        Vec152 prependVec = { 0, 0, 0 };
        int32_t startIdx = firstEqual ? 1 : 0;
        growVec(&prependVec, static_cast<uint64_t>(msgCount - startIdx));
        for (int32_t i = msgCount - 1; i >= startIdx; --i) {
            parseMsg(tmpMsg, protoMsgs[i]);
            uint64_t cap = prependVec.cap & 0x7FFFFFFFFFFFFFFFULL;
            if (prependVec.count == cap) {
                growVec(&prependVec, cap + 1);
            }
            uintptr_t dst = prependVec.data + 152ULL * prependVec.count;
            if (dst) {
                moveCtor(reinterpret_cast<void*>(dst), tmpMsg);
            }
            ++prependVec.count;
            dtorMsg(tmpMsg);
        }

        uintptr_t endPtr = prependVec.data + 152ULL * prependVec.count;
        reinterpret_cast<PrependMsgsFn>(0x141BCBD20ULL)(
            reinterpret_cast<void*>(msgVec),
            reinterpret_cast<void*>(w101gg_at<uintptr_t>(msgVec)),
            prependVec.data, endPtr, allMatchEpoch);
        for (uintptr_t p = prependVec.data; p != endPtr; p += 152) {
            dtorMsg(reinterpret_cast<void*>(p));
        }
        if (static_cast<int64_t>(prependVec.cap) >= 0) {
            reinterpret_cast<SMemFreeFn>(0x14020BD90ULL)(
                prependVec.data, reinterpret_cast<const char*>(0x142C468C0ULL), 0xFFFFFFFAULL);
        }
    }

    uint8_t isForward = w101gg_at<uint8_t>(reqCtx + 32);
    MsgId rangeMin = lastRespId;
    MsgId rangeMax = firstRespId;
    if (!isForward && allMatchEpoch) {
        rangeMax = { ~0ULL, 0ULL };
    } else if (isForward && allMatchEpoch) {
        rangeMin = { 0ULL, 0ULL };
    }

    reinterpret_cast<UpdateStreamRangeFn>(0x141BEC810ULL)(club, streamId, &rangeMin, &rangeMax, reqEpoch);
    uintptr_t fullRangePtr = reinterpret_cast<GetStreamRangeFn>(0x141BED030ULL)(club, streamId, &lastRespId);

    auto convId = reinterpret_cast<ConvertMsgIdFn>(0x141922710ULL);
    MsgId fullRangeOut[2];
    MsgId newRangeOut[2];
    MsgId inA = fullRangePtr ? w101gg_at<MsgId>(fullRangePtr) : lastRespId;
    MsgId inB = fullRangePtr ? w101gg_at<MsgId>(fullRangePtr + 16) : firstRespId;
    MsgId tmpConv;
    fullRangeOut[0] = *reinterpret_cast<const MsgId*>(convId(&tmpConv, &inA));
    fullRangeOut[1] = *reinterpret_cast<const MsgId*>(convId(&tmpConv, &inB));
    newRangeOut[0] = *reinterpret_cast<const MsgId*>(convId(&tmpConv, &lastRespId));
    newRangeOut[1] = *reinterpret_cast<const MsgId*>(convId(&tmpConv, &firstRespId));

    reinterpret_cast<DispatchStreamEventFn>(0x141099820ULL)(
        w101gg_at<uint64_t>(reqCtx + 8), streamId, newRangeOut, fullRangeOut);
}

} // namespace wow
