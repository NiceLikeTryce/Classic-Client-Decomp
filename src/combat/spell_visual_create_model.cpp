#include "wow/spell_visual_create_model.h"

#include <cmath>
#include <cstring>

namespace wow {

extern void*      g_spellVisKitModelAttachDb2;
extern void*      g_spellVisCreatureDisplayDb2;
extern void*      g_spellVisDisplayExtraDb2;
extern void*      g_spellVisDisplayGeosetDb2;
extern void*      g_spellVisItemDisplayDb2;
extern void*      g_spellVisKitRuntimePool;
extern void*      g_spellVisTexCallbackVtable;
extern const char g_spellVisCustomChoiceTag[];
extern const char g_spellVisKitRuntimeTag[];
extern const char g_spellVisKitPtrArrayTag[];

extern void*    SpellVisDb2GetRecord(void* db2, uint32_t id, uint64_t unused, void* outScratch);
extern uint32_t SpellVisAttachGetFlags(void* rec);
extern uint32_t SpellVisAttachGetModelFileId(void* rec);
extern uint32_t SpellVisAttachGetSourceId(void* rec);
extern uint32_t SpellVisAttachGetSourceType(void* rec);
extern uint32_t SpellVisAttachGetItemSlot(void* rec);
extern float    SpellVisAttachGetScaleMul(void* rec);
extern float    SpellVisAttachGetAlpha(void* rec);
extern uint32_t SpellVisAttachGetRenderLayer(void* rec);
extern uint32_t SpellVisAttachGetTextureFileId(void* rec);

extern uint32_t SpellVisResolveItemDisplayFromType1(uint32_t sourceId, uint64_t unused);
extern void*    SpellVisGetCreatureDisplayInfo(uint32_t displayId);
extern void     SpellVisInitCustomData(void* buf);
extern void     SpellVisResolveCreatureModel(uint32_t outIds[4], uint32_t displayId, void* displayInfo, const void* customData);
extern void*    SpellVisGetCreatureModelData(uint32_t modelId);
extern int32_t  SpellVisModelDataGetFileId(void* modelData);
extern void*    SpellVisSceneCreateModel(void* sceneCtx, uint32_t fileId, uint32_t flags, uint8_t asyncFlag, int32_t extra);
extern int8_t   SpellVisDisplayGetSoundOrAnim(void* displayInfo);
extern void     SpellVisModelSetVariant(void* model, uint32_t variant);
extern uint8_t  SpellVisDisplayGetAlphaByte(void* displayInfo);
extern float    SpellVisDisplayGetScale(void* displayInfo);
extern void     SpellVisApplyCreatureTextures(void* model, void* displayInfo, const uint32_t modelIds[4]);
extern uint32_t SpellVisModelDataGetFlags(void* fieldPtr);
extern void     SpellVisModelSetShadowFlag(void* model, bool enabled);
extern uint32_t SpellVisDisplayGetExtraId(void* displayInfo);
extern void     SpellVisInitCharSpec(void* specBuf, void* extraRec);
extern void     SpellVisModelAddRef(void* model);
extern void*    SpellVisCreateCharComponent(void);
extern void     SpellVisCharSpecSetFlag(void* specBuf, int64_t flag);
extern void     SpellVisCharCompConfigure(void* charComp, void* specBuf);
extern void     SpellVisInitGeosetIter(void* query, void* outIter);
extern uint32_t SpellVisGeosetGetValue(void* rec);
extern uint8_t  SpellVisGeosetGetGroup(void* rec);
extern void     SpellVisCharCompSetGeoset(void* charComp, uint32_t group, uint32_t value, uint64_t unused);
extern void     SpellVisCharCompFinalize(void* charComp, uint64_t a2, uint64_t a3);
extern uint32_t SpellVisDisplayGetVisualKitId(void* displayInfo);
extern void     SpellVisEnsureKitSystem(void);
extern void*    SpellVisPoolAllocKitRuntime(void* pool, int32_t zero, const char* tag, int32_t line, int32_t count);
extern void     SpellVisStartVisualKit(uint32_t kitId, void* charComp, void* model, void* kitOwner, void* kitUser, uint8_t flag0, uint8_t asyncFlag, SpellVisKitRuntimeData* runtime);
extern void*    SpellVisAllocTagged(int32_t size, int32_t align, const char* tag, int32_t hash, int32_t line, int32_t flags);
extern void     SpellVisFreeTagged(void* ptr, const char* tag, uint64_t line);

extern int32_t  SpellVisItemGetModelResId(void* itemDisplayRec, uint64_t idx);
extern uint32_t* SpellVisResolveItemFileId(void* scratchOut, int32_t modelResId, uint32_t slot, uint8_t classId, uint32_t raceId, uint32_t sexId);
extern void     SpellVisApplyItemVisuals(uint64_t type, void* model, void* itemDisplayRec, uint32_t variant);
extern uint32_t SpellVisItemGetParticleColorId(void* itemDisplayRec);
extern void     SpellVisModelSetParticleColor(void* model, uint32_t colorId);
extern uint32_t SpellVisItemGetMaterialResId(void* itemDisplayRec);
extern void     SpellVisModelSetMaterial(void* model, uint32_t mask, uint32_t matResId);

extern void     SpellVisModelSetAnimCallback(void* model, void* cb, uint64_t arg);
extern void     SpellVisDefaultAnimCallback(void);
extern float*   SpellVisModelGetAttachmentPos(float outVec[4], void* model, int64_t attachTag);
extern uint8_t  SpellVisModelHasAttachment(void* model, int64_t attachId);
extern void     SpellVisModelSetParentCallback(void* parentModel, void* cb, void* data);
extern void     SpellVisParentAttachCallback(void);
extern void     SpellVisModelApplyAlpha(void* model);
extern void     SpellVisModelEnableFlag1(void* model);
extern void     SpellVisModelSetFlag1B(void* model, uint8_t val);
extern void     SpellVisModelSetCullMode(void* model, int64_t mode);
extern void     SpellVisModelSetFlag80(void* model, uint8_t val);
extern void     SpellVisModelSetFlag100(void* model, uint8_t val);
extern void     SpellVisModelSetFlag200(void* model, uint8_t val);
extern uint8_t  SpellVisCanEnableFlag1000(void);
extern void     SpellVisModelSetFlag1000(void* model, uint8_t val);
extern void     SpellVisModelSetFlag2000(void* model, uint8_t val);
extern void     SpellVisModelSetRenderLayer(void* model, uint64_t layer);
extern void*    SpellVisLoadTexture(int32_t texFileId, int32_t magic, void* texCbObj, int32_t a4, int32_t a5, int32_t a6);
extern void     SpellVisModelBindTextureSlot(void* model, uint32_t slot, void* tex);
extern void     SpellVisReleaseTextureHandle(void** texPtr);
extern void     SpellVisDestroyTexCbObj(void* texCbObj);

struct SpellVisCharSpecBuf {
    uint8_t  raw[40];
    void*    heapBuf;
    uint64_t pad30;
    int64_t  capAndInlineFlag;
    void*    modelPtr;
    uint8_t  specFlags;
};

struct SpellVisDb2Iter {
    int32_t  currentId;
    int32_t  filterId;
    char*    bufPtr;
    uint64_t count;
    int64_t  capAndInlineFlag;
    char     inlineBuf[8192];
    void*    tablePtr;
    int32_t  keyVal;
    int32_t  pad;
};

struct SpellVisIterVtable {
    void*  pad[5];
    void* (*getCurrent)(void* table, int32_t* iter);
    void*  pad6;
    void  (*advance)(void* table, int32_t* iter);
};

struct SpellVisIterTable {
    const SpellVisIterVtable* vtable;
};

void* SpellVisualCreateModelComponent(SpellVisModelRequest* req) {
    uint64_t db2Scratch = 0;
    void* attachRec = SpellVisDb2GetRecord(g_spellVisKitModelAttachDb2, req->kitModelAttachId, 0, &db2Scratch);
    if (!attachRec) {
        return nullptr;
    }

    if (req->outCharComponent) {
        *req->outCharComponent = nullptr;
    }
    if (req->outScale) {
        *req->outScale = 1.0f;
    }
    if (req->outAlpha) {
        *req->outAlpha = 1.0f;
    }

    void* model = nullptr;
    float outAlpha = 1.0f;
    float outScale = 1.0f;
    uint32_t resolvedItemDisplayId = 0;
    uint32_t modelCreateFlags = (SpellVisAttachGetFlags(attachRec) >> 3) & 0x100u;
    uint32_t modelFileId = SpellVisAttachGetModelFileId(attachRec);
    bool needsAttachHook = false;

    uint32_t attachFlagsCopy = SpellVisAttachGetFlags(attachRec);
    uint32_t sourceIdCopy = SpellVisAttachGetSourceId(attachRec);
    uint8_t overrideFlag = req->initialOverrideFlag;
    uint32_t sourceType = SpellVisAttachGetSourceType(attachRec);

    uint64_t* cbSlot = ((req->overrideCallbackTagged & 1ULL) != 0)
                           ? reinterpret_cast<uint64_t*>(req->overrideCallbackTagged & ~1ULL)
                           : &req->overrideCallbackTagged;
    using OverrideFn = uint8_t (*)(uint64_t*, uint32_t*, uint8_t*, uint32_t*, uint32_t*, uint32_t*, uint32_t*, float*);
    auto overrideFn = *reinterpret_cast<OverrideFn*>(*cbSlot + 8);

    bool useDefaultSource = overrideFn(
        cbSlot, &sourceType, &overrideFlag, &sourceIdCopy, &attachFlagsCopy, &resolvedItemDisplayId, &modelFileId, &outScale) != 0;

    static constexpr const char kDbcTypesPath[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

    if (useDefaultSource) {
        switch (SpellVisAttachGetSourceType(attachRec)) {
            case 1u: {
                uint32_t srcId = SpellVisAttachGetSourceId(attachRec);
                if (SpellVisDb2GetRecord(g_spellVisCreatureDisplayDb2, srcId, 0, &db2Scratch)) {
                    resolvedItemDisplayId = SpellVisResolveItemDisplayFromType1(srcId, 0);
                }
                break;
            }
            case 2u: {
                uint32_t displayId = SpellVisAttachGetSourceId(attachRec);
                void* displayInfo = SpellVisGetCreatureDisplayInfo(displayId);
                if (!displayInfo) {
                    return nullptr;
                }

                SpellVisCharSpecBuf defaultCustom = {};
                SpellVisInitCustomData(&defaultCustom);
                const void* customPtr = req->ownerUnit
                                            ? static_cast<const void*>(req->ownerUnit->customizationData)
                                            : static_cast<const void*>(&defaultCustom);

                uint32_t modelIds[4] = {};
                SpellVisResolveCreatureModel(modelIds, displayId, displayInfo, customPtr);
                void* modelData = SpellVisGetCreatureModelData(modelIds[0]);
                if (!modelData) {
                    if (defaultCustom.capAndInlineFlag >= 0) {
                        SpellVisFreeTagged(defaultCustom.heapBuf, g_spellVisCustomChoiceTag, 0xFFFFFFFAu);
                    }
                    return nullptr;
                }

                int32_t fileId = SpellVisModelDataGetFileId(modelData);
                if (fileId <= 0) {
                    fileId = 166046;
                }
                model = SpellVisSceneCreateModel(req->sceneContext, static_cast<uint32_t>(fileId), modelCreateFlags, 1, 0);
                if (model && SpellVisDisplayGetSoundOrAnim(displayInfo) > 0) {
                    SpellVisModelSetVariant(model, static_cast<uint32_t>(SpellVisDisplayGetSoundOrAnim(displayInfo)));
                }

                outAlpha = static_cast<float>(SpellVisDisplayGetAlphaByte(displayInfo)) * 0.0039215689f;
                outScale = SpellVisDisplayGetScale(displayInfo);
                SpellVisApplyCreatureTextures(model, displayInfo, modelIds);
                uint32_t mFlags = SpellVisModelDataGetFlags(static_cast<uint8_t*>(modelData) + 24);
                SpellVisModelSetShadowFlag(model, (mFlags & 0x200u) != 0);

                void* charComp = nullptr;
                if (req->outCharComponent) {
                    uint32_t extraId = SpellVisDisplayGetExtraId(displayInfo);
                    void* extraRec = SpellVisDb2GetRecord(g_spellVisDisplayExtraDb2, extraId, 0, &db2Scratch);
                    if (extraRec) {
                        SpellVisCharSpecBuf charSpec = {};
                        SpellVisInitCharSpec(&charSpec, extraRec);
                        charSpec.specFlags |= 1u;
                        charSpec.modelPtr = model;
                        SpellVisModelAddRef(model);
                        charComp = SpellVisCreateCharComponent();
                        if (!charComp) {
                            if (charSpec.capAndInlineFlag >= 0) {
                                SpellVisFreeTagged(charSpec.heapBuf, g_spellVisCustomChoiceTag, 0xFFFFFFFAu);
                            }
                            if (defaultCustom.capAndInlineFlag >= 0) {
                                SpellVisFreeTagged(defaultCustom.heapBuf, g_spellVisCustomChoiceTag, 0xFFFFFFFAu);
                            }
                            return nullptr;
                        }
                        SpellVisCharSpecSetFlag(&charSpec, 4);
                        SpellVisCharCompConfigure(charComp, &charSpec);

                        int32_t geoExtraId = static_cast<int32_t>(SpellVisDisplayGetExtraId(displayInfo));
                        SpellVisDb2Iter queryIter;
                        queryIter.currentId = -1;
                        queryIter.filterId = geoExtraId;
                        queryIter.bufPtr = queryIter.inlineBuf;
                        queryIter.count = 0;
                        queryIter.capAndInlineFlag = static_cast<int64_t>(0x8000000000000400ULL);
                        queryIter.tablePtr = g_spellVisDisplayGeosetDb2;
                        queryIter.keyVal = geoExtraId;

                        SpellVisDb2Iter curIter;
                        SpellVisInitGeosetIter(&queryIter, &curIter);

                        SpellVisDb2Iter endIter;
                        endIter.currentId = -1;
                        endIter.filterId = -1;
                        endIter.bufPtr = endIter.inlineBuf;
                        endIter.count = 0;
                        endIter.capAndInlineFlag = static_cast<int64_t>(0x8000000000000400ULL);
                        endIter.tablePtr = nullptr;
                        endIter.keyVal = -1;

                        if (curIter.currentId != -1) {
                            auto* tbl = static_cast<SpellVisIterTable*>(curIter.tablePtr);
                            do {
                                void* rec = tbl->vtable->getCurrent(tbl, &curIter.currentId);
                                uint32_t val = SpellVisGeosetGetValue(rec);
                                uint8_t grp = SpellVisGeosetGetGroup(rec);
                                SpellVisCharCompSetGeoset(charComp, grp, val, 0);
                                tbl->vtable->advance(tbl, &curIter.currentId);
                            } while (curIter.currentId != endIter.currentId);

                            if (endIter.capAndInlineFlag >= 0) {
                                SpellVisFreeTagged(endIter.bufPtr, kDbcTypesPath, 255);
                            }
                        }
                        if (curIter.capAndInlineFlag >= 0) {
                            SpellVisFreeTagged(curIter.bufPtr, kDbcTypesPath, 255);
                        }
                        if (queryIter.capAndInlineFlag >= 0) {
                            SpellVisFreeTagged(queryIter.bufPtr, kDbcTypesPath, 255);
                        }

                        SpellVisCharCompFinalize(charComp, 0, 0);
                        *req->outCharComponent = charComp;
                        if (charSpec.capAndInlineFlag >= 0) {
                            SpellVisFreeTagged(charSpec.heapBuf, g_spellVisCustomChoiceTag, 0xFFFFFFFAu);
                        }
                    }
                }

                uint32_t subKitId = SpellVisDisplayGetVisualKitId(displayInfo);
                if (subKitId != 0) {
                    SpellVisEnsureKitSystem();
                    auto* rt = static_cast<SpellVisKitRuntimeData*>(
                        SpellVisPoolAllocKitRuntime(g_spellVisKitRuntimePool, 0, g_spellVisKitRuntimeTag, -2, 1));
                    std::memset(rt, 0, sizeof(SpellVisKitRuntimeData));
                    rt->field28 = 8;
                    rt->scale0 = 1.0f;
                    rt->field48 = 8;
                    rt->scale1 = 1.0f;
                    rt->inlinePtr = rt->inlineStorage;
                    rt->inlineCapAndFlag = 0x8000000000000004ULL;
                    rt->readyFlag = 0;

                    SpellVisKitContainer* cont = req->kitContainer;
                    uint64_t cap = cont->capacityAndInlineFlag & 0x7FFFFFFFFFFFFFFFULL;
                    if (cont->count == cap && cap + 1 >= cap) {
                        uint64_t grow = (cont->capacityAndInlineFlag >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                        uint64_t newCap = cap + ((grow >= 1) ? grow : 1);
                        uint32_t fnv = 2166136261u;
                        for (const char* p = g_spellVisKitPtrArrayTag; *p; ++p) {
                            fnv = 16777619u * (fnv ^ static_cast<uint8_t>(*p));
                        }
                        auto** newBuf = static_cast<SpellVisKitRuntimeData**>(
                            SpellVisAllocTagged(static_cast<int32_t>(8 * newCap), 11, g_spellVisKitPtrArrayTag, static_cast<int32_t>(fnv), -6, 0));
                        for (uint64_t k = 0; k < cont->count; ++k) {
                            newBuf[k] = cont->items[k];
                        }
                        if (static_cast<int64_t>(cont->capacityAndInlineFlag) >= 0) {
                            SpellVisFreeTagged(cont->items, g_spellVisKitPtrArrayTag, 0xFFFFFFFAu);
                        }
                        cont->items = newBuf;
                        cont->capacityAndInlineFlag = newCap & 0x7FFFFFFFFFFFFFFFULL;
                    }
                    cont->items[cont->count++] = rt;
                    SpellVisStartVisualKit(subKitId, charComp, model, req->kitOwner, req->kitUser, 0, req->kitAsyncFlag, rt);
                }

                if (defaultCustom.capAndInlineFlag >= 0) {
                    SpellVisFreeTagged(defaultCustom.heapBuf, g_spellVisCustomChoiceTag, 0xFFFFFFFAu);
                }
                break;
            }
            case 5u:
            case 10u:
                needsAttachHook = true;
                if (req->ownerUnit) {
                    resolvedItemDisplayId = req->ownerUnit->equippedItemDisplayId;
                }
                break;
            case 3u:
            case 4u:
            case 8u:
            case 9u:
                if (req->ownerUnit) {
                    resolvedItemDisplayId = req->ownerUnit->equippedItemDisplayId;
                }
                break;
            case 6u:
            case 7u:
                resolvedItemDisplayId = req->itemDisplayIdOverride;
                break;
            default:
                break;
        }
    }

    if (!model) {
        if (resolvedItemDisplayId != 0) {
            uint32_t itemSlot = SpellVisAttachGetItemSlot(attachRec);
            uint32_t sex = req->sexId ? req->sexId : 1u;
            uint8_t cls = req->sexId ? static_cast<uint8_t>(req->classId) : 0u;
            uint32_t race = req->sexId ? req->raceId : 0u;

            uint32_t resolvedFile = 0;
            uint32_t variant = 0;
            void* itemRec = SpellVisDb2GetRecord(g_spellVisItemDisplayDb2, resolvedItemDisplayId, 0, &db2Scratch);
            if (itemRec) {
                int32_t resId = SpellVisItemGetModelResId(itemRec, 0);
                if (resId == 0) {
                    resId = SpellVisItemGetModelResId(itemRec, 1);
                    variant = 1;
                }
                uint64_t tmpPair[2] = {};
                resolvedFile = *SpellVisResolveItemFileId(tmpPair, resId, itemSlot, cls, race, sex);
            }

            void* itemRec2 = SpellVisDb2GetRecord(g_spellVisItemDisplayDb2, resolvedItemDisplayId, 0, &db2Scratch);
            if (itemRec2 && resolvedFile != 0) {
                model = SpellVisSceneCreateModel(req->sceneContext, resolvedFile, modelCreateFlags, 1, 0);
                if (model) {
                    SpellVisApplyItemVisuals(2, model, itemRec2, variant);
                    SpellVisModelSetParticleColor(model, SpellVisItemGetParticleColorId(itemRec2));
                    SpellVisModelSetMaterial(model, 0xFFu, SpellVisItemGetMaterialResId(itemRec2));
                }
            }
        } else if (modelFileId != 0) {
            model = SpellVisSceneCreateModel(req->sceneContext, modelFileId, modelCreateFlags, 1, 0);
        }
    }

    outScale *= SpellVisAttachGetScaleMul(attachRec);

    if (model) {
        if (needsAttachHook) {
            SpellVisModelSetAnimCallback(model, reinterpret_cast<void*>(&SpellVisDefaultAnimCallback), 0);
            if (req->parentModel) {
                float posA[4] = {};
                float* pA = SpellVisModelGetAttachmentPos(posA, model, 1414813476LL);
                if (std::fabs(pA[0] * pA[0] + pA[1] * pA[1] + pA[2] * pA[2]) >= 0.00000023841858f) {
                    float posB[4] = {};
                    float* pB = SpellVisModelGetAttachmentPos(posB, model, 1112823588LL);
                    if (std::fabs(pB[0] * pB[0] + pB[1] * pB[1] + pB[2] * pB[2]) >= 0.00000023841858f &&
                        (SpellVisModelHasAttachment(req->parentModel, 35) || SpellVisModelHasAttachment(req->parentModel, 1))) {
                        uint64_t zero128[2] = {0, 0};
                        SpellVisModelSetParentCallback(req->parentModel, reinterpret_cast<void*>(&SpellVisParentAttachCallback), zero128);
                    }
                }
            }
        }

        if (SpellVisAttachGetAlpha(attachRec) < 0.99000001f) {
            SpellVisAttachGetAlpha(attachRec);
            SpellVisModelApplyAlpha(model);
            outAlpha = SpellVisAttachGetAlpha(attachRec);
        }

        uint16_t flags = static_cast<uint16_t>(SpellVisAttachGetFlags(attachRec));
        if ((flags & 1u) != 0) {
            SpellVisModelEnableFlag1(model);
            SpellVisModelSetFlag1B(model, 1);
        }
        if ((flags & 0x20u) != 0) {
            SpellVisModelSetFlag1B(model, 1);
        }
        if ((flags & 6u) != 6u) {
            if ((flags & 2u) != 0) {
                SpellVisModelSetCullMode(model, 1);
            } else if ((flags & 4u) != 0) {
                SpellVisModelSetCullMode(model, 2);
            }
        }
        if ((flags & 0x80u) != 0) {
            SpellVisModelSetFlag80(model, 1);
        }
        if ((flags & 0x100u) != 0) {
            SpellVisModelSetFlag100(model, 1);
        }
        if ((flags & 0x200u) != 0) {
            SpellVisModelSetFlag200(model, 1);
        }
        if ((flags & 0x400u) != 0) {
            SpellVisModelSetShadowFlag(model, true);
        }
        if ((flags & 0x1000u) != 0 && SpellVisCanEnableFlag1000()) {
            SpellVisModelSetFlag1000(model, 1);
        }
        if ((flags & 0x2000u) != 0) {
            SpellVisModelSetFlag2000(model, 1);
        }

        uint32_t layer = SpellVisAttachGetRenderLayer(attachRec);
        if (layer != 0) {
            SpellVisModelSetRenderLayer(model, layer);
        } else if (req->defaultRenderLayerFlag) {
            SpellVisModelSetRenderLayer(model, 2);
        }

        uint32_t texFileId = SpellVisAttachGetTextureFileId(attachRec);
        if (texFileId != 0) {
            struct TexCbGuard {
                void*    vtable;
                void*    listNext;
                void*    listPrev;
                uint64_t count;
                int32_t  flags;
            } texCb = {};
            texCb.vtable = g_spellVisTexCallbackVtable;
            texCb.listNext = &texCb.listNext;
            texCb.listPrev = &texCb.listNext;

            void* tex = SpellVisLoadTexture(static_cast<int32_t>(texFileId), 532628, &texCb, 0, 0, 0);
            if (tex) {
                static constexpr uint32_t kTexSlots[2] = {2u, 11u};
                for (int s = 0; s < 2; ++s) {
                    SpellVisModelBindTextureSlot(model, kTexSlots[s], tex);
                }
                SpellVisReleaseTextureHandle(&tex);
            }
            SpellVisDestroyTexCbObj(&texCb);
        }
    }

    if (req->outScale) {
        *req->outScale = outScale;
    }
    if (req->outAlpha) {
        *req->outAlpha = outAlpha;
    }
    return model;
}

}  // namespace wow
