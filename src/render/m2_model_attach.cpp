#include "wow/m2_model_attach.h"

#include <cstring>
#include <intrin.h>

namespace wow {

struct M2ModelMatrixPool {
    uint8_t          pad00[8];
    uint32_t         tagOffset;
    uint32_t         pad0C;
    volatile int64_t allocCountA;
    volatile int64_t allocCountB;
    uint8_t          pad20[8];
    uint32_t         poolIndex;
};

extern "C" {
void                  M2SharedAddRef(M2ModelSharedAsset* shared);
void                  M2ModelAddRef(M2ModelAttachInstance* model, uint8_t flag);
void                  M2ModelSetReplaceableTexture(M2ModelAttachInstance* model, uint32_t texType, void* tex, void* userData);
void*                 M2ModelPoolAlloc(uint32_t poolIndex, int32_t* outTag, uint64_t flags);
M2ModelOverrideBlock* M2ModelAllocOverrideBlock();
void                  M2TextureAddRef(void* texture, uint8_t flag);
int64_t               M2SharedRegisterInstance(M2ModelSharedAsset* shared, M2ModelAttachInstance* model);

extern M2ModelMatrixPool* g_M2ModelMatrixPool;
extern const uint32_t     g_M2SpecialFlag16Ids[16];
extern const uint32_t     g_M2SpecialFlag17Ids[9];
}

static void CloneOverrideBlock(M2ModelOverrideBlock*& dstSlot, const M2ModelOverrideBlock* src) {
    if (src == nullptr) {
        return;
    }
    M2ModelOverrideBlock* copy = M2ModelAllocOverrideBlock();
    dstSlot = copy;
    if (copy != nullptr) {
        *copy = *src;
        for (int i = 0; i < 3; ++i) {
            if (copy->textures[i] != nullptr) {
                M2TextureAddRef(copy->textures[i], 1);
            }
        }
    }
}

int64_t M2ModelAttachAndCloneState(M2ModelAttachInstance* model,
                                   void* /*unusedArg*/,
                                   M2ModelSharedAsset* shared,
                                   M2ModelAttachInstance* parent,
                                   int32_t initialAlpha,
                                   int32_t attachParam)
{
    model->vtbl[54](); // +0x1B0 (432) reset hook
    model->lastUpdateTick = model->sceneOwner->frameTick;
    model->sharedAsset = shared;
    M2SharedAddRef(shared);

    uint8_t alphaByte = static_cast<uint8_t>(initialAlpha);
    model->alphaByte833 = alphaByte;
    model->alphaByte834 = alphaByte;
    model->alphaByte835 = alphaByte;
    model->parentModel = parent;
    std::memcpy(model->boundsBox, shared->boundsBox, sizeof(model->boundsBox));
    model->flags08 ^= (model->flags08 ^ (shared->sharedFlags << 19)) & 0x20000000u;
    model->attachParam124 = static_cast<uint32_t>(attachParam);
    model->selfAnchorPtr = &model->selfAnchor96;
    model->attachTick1016 = model->sceneOwner->frameTick;

    if (parent != nullptr) {
        M2ModelAddRef(parent, 1);
        model->alphaByte833 = parent->alphaByte833;
        model->alphaByte834 = parent->alphaByte834;
        model->alphaByte835 = parent->alphaByte835;

        if (shared->defaultTextures != nullptr && parent->boundTextures != nullptr) {
            uint16_t texCount = shared->headerDesc->replaceableTexCount;
            uintptr_t texMetaBase = static_cast<uintptr_t>(shared->headerDesc->replaceableTexPtrLo) |
                                    (static_cast<uintptr_t>(shared->headerDesc->replaceableTexPtrHi) << 32);
            for (uint16_t i = 0; i < texCount; ++i) {
                void* parentTex = parent->boundTextures[i];
                if (shared->defaultTextures[i] != parentTex) {
                    uint32_t texType = *reinterpret_cast<const uint32_t*>(texMetaBase + 16ULL * i);
                    void* userData = (texType == 1u) ? parent->textureUserData : nullptr;
                    M2ModelSetReplaceableTexture(model, texType, parentTex, userData);
                }
            }
        }

        model->vecA_xy = parent->vecA_xy;
        model->vecA_z = parent->vecA_z;
        model->vecB_x = parent->vecB_x;
        model->vecB_y = parent->vecB_y;
        model->vecB_z = parent->vecB_z;

        model->renderFlags936 ^= (parent->renderFlags936 ^ model->renderFlags936) & 0x20000000u;
        model->renderFlags936 ^= (parent->renderFlags936 ^ model->renderFlags936) & 0x04000000u;
        model->flags08 ^= (model->flags08 ^ parent->flags08) & 0x04000000u;
        model->renderFlags936 ^= (parent->renderFlags936 ^ model->renderFlags936) & 0x00080000u;

        if (parent->overrideMat4 != nullptr) {
            if (model->overrideMat4 == nullptr) {
                int32_t tag = 0;
                auto* mat = static_cast<float*>(M2ModelPoolAlloc(g_M2ModelMatrixPool->poolIndex, &tag, 0));
                if (mat != nullptr) {
                    *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(mat) + g_M2ModelMatrixPool->tagOffset - 4) = tag;
                    _InterlockedExchangeAdd64(&g_M2ModelMatrixPool->allocCountA, 1);
                    _InterlockedExchangeAdd64(&g_M2ModelMatrixPool->allocCountB, 1);
                }
                static const float kIdentity[16] = {
                    1.0f, 0.0f, 0.0f, 0.0f,
                    0.0f, 1.0f, 0.0f, 0.0f,
                    0.0f, 0.0f, 1.0f, 0.0f,
                    0.0f, 0.0f, 0.0f, 1.0f
                };
                std::memcpy(mat, kIdentity, sizeof(kIdentity));
                model->overrideMat4 = mat;
            }
            std::memcpy(model->overrideMat4, parent->overrideMat4, 64);
        }

        model->flags08 ^= (model->flags08 ^ parent->flags08) & 4u;
        std::memcpy(model->transformMat, parent->transformMat, sizeof(model->transformMat));
        model->overrideParam = parent->overrideParam;

        CloneOverrideBlock(model->overrideBlockB, parent->overrideBlockB);
        CloneOverrideBlock(model->overrideBlockA, parent->overrideBlockA);
        model->inheritByte13 = parent->inheritByte13;
    }

    uint32_t fileId = model->sharedAsset->fileDataId;
    uint32_t flag16 = 0;
    for (int i = 0; i < 16; ++i) {
        if (g_M2SpecialFlag16Ids[i] == fileId) {
            flag16 = 0x10000u;
            break;
        }
    }
    model->specialFlags940 = (model->specialFlags940 & ~0x10000u) | flag16;

    uint32_t flag17 = 0;
    for (int i = 0; i < 9; ++i) {
        if (g_M2SpecialFlag17Ids[i] == fileId) {
            flag17 = 0x20000u;
            break;
        }
    }
    model->specialFlags940 = (model->specialFlags940 & ~0x20000u) | flag17;

    return M2SharedRegisterInstance(model->sharedAsset, model);
}

} // namespace wow
