#include "wow/portrait_texture.h"

namespace wow {

extern "C" {
uint32_t PortraitCheckUnitBlocked(PortraitUnitObject* unit, uint64_t mode);
void     PortraitInitCustomizationList(PortraitCustomizationList* list);
uint8_t  PortraitCollectUnitCustomizations(PortraitUnitObject* unit, PortraitCustomizationList* list);
uint32_t PortraitGetUnitDisplayId(PortraitUnitObject* unit);
void*    PortraitLookupDisplayInfo(uint32_t displayId);
int32_t  PortraitDisplayGetOverrideFileDataId(void* displayInfo);
void     PortraitBindOverrideTexture(void* targetTexture, uint32_t fileDataId, PortraitCustomizationList* customList);
uint32_t PortraitDisplayGetStaticTextureId(void* displayInfo);
void     PortraitBindStaticTexture(void* targetTexture, uint32_t textureId, uint64_t flags);
void     PortraitFreeTagged(void* ptr, const char* typeTag, uint64_t line);
uint32_t PortraitUnitUsesGuidCache(PortraitUnitObject* unit);
void     PortraitApplyCachedTexture(void* targetTexture, void* cachedTexture, uint64_t flags);
uint32_t PortraitCheckUnitRenderReady(PortraitUnitObject* unit, uint64_t mode);
void*    PortraitCreateScene(uint64_t sceneType, uint64_t flags, uint64_t param);
void     PortraitSceneSetFlags(void* scene, uint64_t flags, uint64_t param);
void     PortraitSceneSetCameraTarget(void* scene, uint32_t cameraId, const float pos[3]);
void*    PortraitCreateModelForUnit(PortraitUnitObject* unit, void* scene);
void     PortraitModelSetPosition(void* model, const float pos[3]);
void     PortraitGetUnitFacingAndScale(PortraitUnitObject* unit, uint8_t outTransform[16], uint32_t* outFlags);
void     PortraitModelApplyTransform(void* model, const uint8_t transform[16], uint32_t flags);
PortraitGuidCacheNode*    PortraitGuidCacheAllocNode(void* table, uint32_t hash, uint64_t p2, uint64_t p3);
PortraitDisplayCacheNode* PortraitDisplayCacheAllocNode(void* table, uint32_t displayId, uint64_t p2, uint64_t p3);
uint8_t  PortraitUnitGetRenderFlags(PortraitUnitObject* unit);
uint8_t  PortraitRenderModelToSlot(void* targetTexture, void* model, void* scene, PortraitCacheSlot* slot, uint8_t renderFlags, uint64_t param);
void     PortraitReleaseModel(void* model);
void     PortraitReleaseScene(void* scene);

extern const char          g_PortraitCustomizationTypeTag[];
extern void*               g_PortraitGuidHashTable;
extern PortraitHashBucket* g_PortraitGuidBuckets;
extern uint32_t            g_PortraitGuidBucketCount;
extern void*               g_PortraitDisplayHashTable;
extern PortraitHashBucket* g_PortraitDisplayBuckets;
extern uint32_t            g_PortraitDisplayBucketCount;
}

static uint32_t HashPortraitGuid(const PortraitGuid128& guid) {
    uint32_t lo32 = static_cast<uint32_t>(guid.lo);
    uint32_t hi32 = static_cast<uint32_t>(guid.hi);
    uint64_t wide = 2729050939uLL * guid.hi + 3603962101uLL * guid.lo;
    return static_cast<uint32_t>(
        static_cast<uint32_t>(-1565916357) * hi32 -
        static_cast<uint32_t>(691005195) * lo32 +
        static_cast<uint32_t>(wide >> 32));
}

static PortraitGuidCacheNode* FindPortraitGuidNode(const PortraitGuid128& guid, uint32_t hash) {
    if (g_PortraitGuidBucketCount == 0xFFFFFFFFu) {
        return nullptr;
    }
    uint32_t bucketIdx = hash % g_PortraitGuidBucketCount;
    const PortraitHashBucket& bucket = g_PortraitGuidBuckets[bucketIdx];
    uintptr_t nodeAddr = ((bucket.head & 1u) != 0 || bucket.head == 0) ? 0 : bucket.head;
    while (nodeAddr != 0 && (nodeAddr & 1u) == 0) {
        auto* node = reinterpret_cast<PortraitGuidCacheNode*>(nodeAddr);
        if (node->hashValue == hash && node->guid.lo == guid.lo && node->guid.hi == guid.hi) {
            return node;
        }
        nodeAddr = *reinterpret_cast<const uintptr_t*>(nodeAddr + bucket.linkOffset + 8);
    }
    return nullptr;
}

static PortraitDisplayCacheNode* FindPortraitDisplayNode(uint32_t displayId) {
    if (g_PortraitDisplayBucketCount == 0xFFFFFFFFu) {
        return nullptr;
    }
    uint32_t bucketIdx = displayId % g_PortraitDisplayBucketCount;
    const PortraitHashBucket& bucket = g_PortraitDisplayBuckets[bucketIdx];
    uintptr_t nodeAddr = ((bucket.head & 1u) != 0 || bucket.head == 0) ? 0 : bucket.head;
    while (nodeAddr != 0 && (nodeAddr & 1u) == 0) {
        auto* node = reinterpret_cast<PortraitDisplayCacheNode*>(nodeAddr);
        if (node->displayId == displayId) {
            return node;
        }
        nodeAddr = *reinterpret_cast<const uintptr_t*>(nodeAddr + bucket.linkOffset + 8);
    }
    return nullptr;
}

void PortraitRenderUnitToTexture(void* targetTexture, PortraitUnitObject* unit) {
    if (targetTexture == nullptr || unit == nullptr || PortraitCheckUnitBlocked(unit, 2) != 0) {
        return;
    }

    PortraitCustomizationList customList{};
    PortraitInitCustomizationList(&customList);
    PortraitCustomizationList* activeCustom = PortraitCollectUnitCustomizations(unit, &customList) ? &customList : nullptr;

    uint32_t displayId = PortraitGetUnitDisplayId(unit);
    void* displayInfo = PortraitLookupDisplayInfo(displayId);

    if (displayInfo != nullptr) {
        int32_t overrideId = PortraitDisplayGetOverrideFileDataId(displayInfo);
        if (overrideId > 0) {
            PortraitBindOverrideTexture(targetTexture, static_cast<uint32_t>(overrideId), activeCustom);
            if (customList.capacityOrFlags >= 0) {
                PortraitFreeTagged(customList.data, g_PortraitCustomizationTypeTag, 4294967290uLL);
            }
            return;
        }
        uint32_t staticTexId = PortraitDisplayGetStaticTextureId(displayInfo);
        if (staticTexId != 0) {
            PortraitBindStaticTexture(targetTexture, staticTexId, 0);
            if (customList.capacityOrFlags >= 0) {
                PortraitFreeTagged(customList.data, g_PortraitCustomizationTypeTag, 4294967290uLL);
            }
            return;
        }
    }

    if (PortraitUnitUsesGuidCache(unit) != 0) {
        PortraitGuid128 guid = unit->guid;
        uint32_t hash = HashPortraitGuid(guid);
        if (PortraitGuidCacheNode* hit = FindPortraitGuidNode(guid, hash)) {
            if (hit->slot.dirty == 0) {
                PortraitApplyCachedTexture(targetTexture, hit->slot.texture, 0);
                if (customList.capacityOrFlags >= 0) {
                    PortraitFreeTagged(customList.data, g_PortraitCustomizationTypeTag, 4294967290uLL);
                }
                return;
            }
        }
    } else {
        if (PortraitDisplayCacheNode* hit = FindPortraitDisplayNode(displayId)) {
            if (hit->slot.dirty == 0) {
                PortraitApplyCachedTexture(targetTexture, hit->slot.texture, 0);
                if (customList.capacityOrFlags >= 0) {
                    PortraitFreeTagged(customList.data, g_PortraitCustomizationTypeTag, 4294967290uLL);
                }
                return;
            }
        }
    }

    if (PortraitCheckUnitRenderReady(unit, 2) == 0) {
        void* scene = PortraitCreateScene(6, 1, 0);
        if (scene != nullptr) {
            PortraitSceneSetFlags(scene, 465462336uLL, 0);
            float origin[3] = {0.0f, 0.0f, 0.0f};
            PortraitSceneSetCameraTarget(scene, 0xFFFFFFFFu, origin);

            void* model = PortraitCreateModelForUnit(unit, scene);
            if (model != nullptr) {
                float unitPos[3] = {0.0f, 0.0f, 0.0f};
                unit->posOwner->vtbl->getPosition(unit->posOwner, unitPos);
                PortraitModelSetPosition(model, unitPos);

                uint32_t transformFlags = 0xFFFFFFFFu;
                uint8_t transformBuf[16];
                PortraitGetUnitFacingAndScale(unit, transformBuf, &transformFlags);
                PortraitModelApplyTransform(model, transformBuf, transformFlags);

                PortraitCacheSlot* cacheSlot = nullptr;
                if (PortraitUnitUsesGuidCache(unit) != 0) {
                    PortraitGuid128 guid = unit->guid;
                    uint32_t hash = HashPortraitGuid(guid);
                    PortraitGuidCacheNode* node = FindPortraitGuidNode(guid, hash);
                    if (node == nullptr) {
                        node = PortraitGuidCacheAllocNode(&g_PortraitGuidHashTable, hash, 0, 0);
                        node->hashValue = hash;
                        node->guid = guid;
                    }
                    cacheSlot = node != nullptr ? &node->slot : nullptr;
                } else {
                    PortraitDisplayCacheNode* node = FindPortraitDisplayNode(displayId);
                    if (node == nullptr) {
                        node = PortraitDisplayCacheAllocNode(&g_PortraitDisplayHashTable, displayId, 0, 0);
                        node->displayId = displayId;
                    }
                    cacheSlot = &node->slot;
                }

                uint8_t renderFlags = PortraitUnitGetRenderFlags(unit);
                uint8_t rendered = PortraitRenderModelToSlot(targetTexture, model, scene, cacheSlot, renderFlags, 0);
                PortraitReleaseModel(model);
                PortraitReleaseScene(scene);
                if (rendered != 0 && cacheSlot != nullptr) {
                    cacheSlot->dirty = 0;
                }
            } else {
                PortraitReleaseScene(scene);
            }
        }
    }

    if (customList.capacityOrFlags >= 0) {
        PortraitFreeTagged(customList.data, g_PortraitCustomizationTypeTag, 4294967290uLL);
    }
}

} // namespace wow
