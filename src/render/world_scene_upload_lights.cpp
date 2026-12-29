#include "wow/world_scene_upload_lights.h"

#include <cstring>

namespace wow {

struct WorldScenePackedLightData {
    __m128 vec0;        // +0
    __m128 vec1;        // +16
    __m128 vec2;        // +32
    __m128 vec3;        // +48
    __m128 vec4;        // +64
    __m128 vec5;        // +80
    __m128 vec6;        // +96
    __m128 vec7;        // +112
    float spotPos[3];   // +128 (v140.xyz)
    uint32_t spotMeta;  // +140 (HIDWORD(v140))
    float spotDir[3];   // +144 (v141, v142)
    uint32_t spotType;  // +156 (v143)
    float spotColor[3]; // +160 (v144, v145)
    float spotAtten0;   // +172 (v146)
    float spotExtra[3]; // +176 (v147, v148)
    float spotAtten1;   // +188 (v149)
    uint64_t spotCookie;// +192 (v150)
    uint32_t spotFlags; // +200 (v151)
    uint32_t spotMask;  // +204 (v152)
    float spotCone;     // +208 (v153)
    uint32_t spotTag;   // +212 (v154)
};

extern WorldSceneGpuDevice* g_worldSceneGpuDevice;

extern void WorldSceneTransformBounds(void* outWorldBounds, const void* localBounds, const void* worldMat);
extern uint32_t WorldSceneBoundsOverlap(const void* boundsA, const void* boundsB);
extern void* WorldSceneLightAlloc(uint32_t size, int32_t category, const char* tag, int32_t hash, int32_t line, int32_t flags);
extern int64_t WorldSceneLightFree(void* ptr, const char* tag, uint64_t line);
extern uint8_t WorldSceneMaterialGetLightFlags(void* materialRec);
extern uint64_t WorldSceneObjGetLightFlags(void* lightingObj);
extern uint8_t WorldSceneGetGlobalLightMode();
extern void WorldScenePackM2Light(WorldSceneRenderPass* pass, WorldSceneLightM2Node* light, const __m128 viewMat[4], WorldScenePackedLightData* out);
extern void WorldScenePackPointLight(WorldSceneRenderPass* pass, WorldSceneVisLightNode* light, WorldScenePackedLightData* out, const __m128 viewMat[4], uint8_t modeFlag);
extern void WorldSceneInvertMatrix4x4(__m128 mat[4]);
extern void WorldSceneTransposeMatrix4x4(const __m128 src[4], __m128 dst[4]);
extern void WorldScenePackSpotLight(WorldSceneRenderPass* pass, WorldSceneVisLightNode* light, const __m128 invTransView[4], WorldScenePackedLightData* out, uint8_t modeFlag);

namespace {

constexpr const char* kM2LightPtrTag = ".PEBVCM2Light@@";
constexpr const char* kVisLightPtrTag = ".PEAVCVisLight@@";
constexpr uint64_t kLightFreeLine = 4294967290ULL;

struct LightPtrVec {
    void** data;
    uint64_t count;
    int64_t capAndFlags;
    void* inlineBuf[128];

    void Init() {
        data = inlineBuf;
        count = 0;
        capAndFlags = static_cast<int64_t>(0x8000000000000080ULL);
    }

    static int32_t HashTag(const char* s) {
        uint32_t h = 2166136261u;
        while (*s != '\0') {
            h = 16777619u * (h ^ static_cast<uint8_t>(*s));
            ++s;
        }
        return static_cast<int32_t>(h);
    }

    void PushBack(void* elem, const char* tag) {
        uint64_t cap = static_cast<uint64_t>(capAndFlags) & 0x7FFFFFFFFFFFFFFFULL;
        if (count == cap) {
            uint64_t grow = (static_cast<uint64_t>(capAndFlags) >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            if (grow == 0) {
                grow = 1;
            }
            uint64_t newCap = cap + grow;
            auto** newBuf = static_cast<void**>(
                WorldSceneLightAlloc(static_cast<uint32_t>(8 * newCap), 11, tag, HashTag(tag), -6, 0));
            if (count != 0) {
                std::memcpy(newBuf, data, static_cast<size_t>(count) * sizeof(void*));
            }
            if (capAndFlags >= 0) {
                WorldSceneLightFree(data, tag, kLightFreeLine);
            }
            data = newBuf;
            capAndFlags = static_cast<int64_t>(newCap & 0x7FFFFFFFFFFFFFFFULL);
        }
        data[count++] = elem;
    }

    int64_t Release(const char* tag) {
        int64_t r = 0;
        if (capAndFlags >= 0) {
            r = WorldSceneLightFree(data, tag, kLightFreeLine);
            data = nullptr;
        }
        return r;
    }
};

inline void WritePackedPointSlot(uint8_t* dst, const WorldScenePackedLightData& src) {
    std::memset(dst + 72, 0, 24);
    std::memcpy(dst + 0, &src.vec0, 64);
    uint32_t extra[2];
    std::memcpy(extra, &src.vec4, 8);
    *reinterpret_cast<uint32_t*>(dst + 64) = extra[0];
    *reinterpret_cast<uint32_t*>(dst + 68) = extra[1];
}

} // namespace

int64_t WorldSceneUploadLightUniformBuffer(
    WorldSceneLightContext* ctx,
    WorldSceneRenderPass* pass,
    WorldSceneBatch* batch,
    WorldSceneDrawableLayout* drawable,
    const uint32_t ambientMatrix3x3[9]) {
    WorldSceneVisLightHost* visHost = ctx->visLights;
    uint32_t indoorBit = (drawable->states[drawable->activeStateIdx]->lightMask >> 3) & 1u;

    LightPtrVec m2Lights;
    LightPtrVec spotLights;
    LightPtrVec pointLights;
    m2Lights.Init();
    spotLights.Init();
    pointLights.Init();

    uint8_t worldBounds[32]{};
    WorldSceneTransformBounds(worldBounds, batch->localBounds, drawable->transform->worldMat);

    for (WorldSceneLightM2Node* node = ctx->m2Lights->head; node != nullptr; node = node->next) {
        if (node->enabled != 0 && WorldSceneBoundsOverlap(worldBounds, node->bounds) != 0) {
            m2Lights.PushBack(node, kM2LightPtrTag);
            if (m2Lights.count == 128) {
                break;
            }
        }
    }

    if (m2Lights.count < 128) {
        uintptr_t cur = ((visHost->listHead & 1u) != 0 || visHost->listHead == 0) ? 0 : visHost->listHead;
        while ((cur & 1u) == 0 && cur != 0) {
            uintptr_t rawNext = *reinterpret_cast<const uintptr_t*>(cur + visHost->linkOffset + 8);
            uintptr_t next = ((rawNext & 1u) != 0 || rawNext == 0) ? 0 : rawNext;

            auto* visLight = reinterpret_cast<WorldSceneVisLightNode*>(cur);
            uint32_t lflags = visLight->flags;
            if (((indoorBit ^ (~(lflags >> 5))) & 1u) == 0) {
                if ((lflags & 4u) != 0 && WorldSceneBoundsOverlap(worldBounds, visLight->bounds) != 0) {
                    pointLights.PushBack(visLight, kVisLightPtrTag);
                }
                if ((lflags & 8u) != 0 && WorldSceneBoundsOverlap(worldBounds, visLight->bounds) != 0) {
                    spotLights.PushBack(visLight, kVisLightPtrTag);
                }
                if (pointLights.count + spotLights.count + m2Lights.count == 128) {
                    break;
                }
            }
            cur = next;
        }
    }

    float pointAndM2Count = static_cast<float>(m2Lights.count) + static_cast<float>(pointLights.count);
    float spotCount = static_cast<float>(spotLights.count);
    uint32_t totalSlots = static_cast<uint32_t>(static_cast<int32_t>(pointAndM2Count) + static_cast<int32_t>(spotCount));

    uint8_t* gpuBuf = g_worldSceneGpuDevice->vtbl->mapConstantBuffer(
        g_worldSceneGpuDevice, 0, 3, 96u * totalSlots + 80u);

    *reinterpret_cast<float*>(gpuBuf + 0) = pointAndM2Count;
    *reinterpret_cast<float*>(gpuBuf + 4) = spotCount;
    *reinterpret_cast<uint64_t*>(gpuBuf + 8) = 0;

    uint8_t matFlags = WorldSceneMaterialGetLightFlags(batch->meshMeta->materialRec);
    uint64_t objFlags = WorldSceneObjGetLightFlags(drawable->transform->lightingObj) & 1u;
    if ((matFlags & 1u) != 0 || objFlags != 0) {
        std::memset(gpuBuf + 16, 0, 56);
        *reinterpret_cast<float*>(gpuBuf + 16) = 1.0f;
        *reinterpret_cast<float*>(gpuBuf + 36) = 1.0f;
        *reinterpret_cast<float*>(gpuBuf + 56) = 1.0f;
    } else {
        auto* dstU32 = reinterpret_cast<uint32_t*>(gpuBuf + 16);
        dstU32[0] = ambientMatrix3x3[0];
        dstU32[1] = ambientMatrix3x3[1];
        dstU32[2] = ambientMatrix3x3[2];
        dstU32[3] = 0;
        dstU32[4] = ambientMatrix3x3[3];
        dstU32[5] = ambientMatrix3x3[4];
        dstU32[6] = ambientMatrix3x3[5];
        dstU32[7] = 0;
        dstU32[8] = ambientMatrix3x3[6];
        dstU32[9] = ambientMatrix3x3[7];
        dstU32[10] = ambientMatrix3x3[8];
        dstU32[11] = 0;
        dstU32[12] = 0;
        dstU32[13] = 0;
    }
    *reinterpret_cast<uint32_t*>(gpuBuf + 72) = 0;
    *reinterpret_cast<float*>(gpuBuf + 76) = 1.0f;

    uint8_t* lightArrayBase = gpuBuf + 80;
    uint32_t writeIdx = 0;

    __m128 viewMat[4] = {
        pass->viewMatrix[0],
        pass->viewMatrix[1],
        pass->viewMatrix[2],
        pass->viewMatrix[3]
    };
    uint8_t globalMode = (WorldSceneGetGlobalLightMode() & 2u) != 0 ? 1 : 0;

    for (uint64_t i = 0; i < m2Lights.count; ++i) {
        WorldScenePackedLightData packed{};
        WorldScenePackM2Light(pass, static_cast<WorldSceneLightM2Node*>(m2Lights.data[i]), viewMat, &packed);
        WritePackedPointSlot(lightArrayBase + 96ULL * writeIdx++, packed);
    }

    for (uint64_t i = 0; i < pointLights.count; ++i) {
        WorldScenePackedLightData packed{};
        WorldScenePackPointLight(pass, static_cast<WorldSceneVisLightNode*>(pointLights.data[i]), &packed, viewMat, globalMode);
        WritePackedPointSlot(lightArrayBase + 96ULL * writeIdx++, packed);
    }

    if (spotLights.count != 0) {
        __m128 invTransView[4];
        WorldSceneInvertMatrix4x4(viewMat);
        WorldSceneTransposeMatrix4x4(viewMat, invTransView);

        for (uint64_t i = 0; i < spotLights.count; ++i) {
            WorldScenePackedLightData packed{};
            packed.vec0 = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
            packed.vec1 = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
            packed.vec2 = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
            packed.vec3 = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
            packed.vec4 = packed.vec0;
            packed.vec5 = packed.vec1;
            packed.vec6 = packed.vec2;
            packed.vec7 = packed.vec3;
            WorldScenePackSpotLight(pass, static_cast<WorldSceneVisLightNode*>(spotLights.data[i]), invTransView, &packed, globalMode);

            auto* slot = reinterpret_cast<__m128*>(lightArrayBase + 96ULL * writeIdx++);
            slot[0] = _mm_set_ps(packed.spotAtten0, packed.spotPos[2], packed.spotPos[1], packed.spotPos[0]);
            slot[1] = _mm_set_ps(packed.spotAtten1, packed.spotDir[2], packed.spotDir[1], packed.spotDir[0]);
            slot[2] = _mm_set_ps(0.0f, packed.spotColor[2], packed.spotColor[1], packed.spotColor[0]);
            slot[3] = _mm_set_ps(packed.spotCone, packed.spotExtra[2], packed.spotExtra[1], packed.spotExtra[0]);
            slot[4].m128_u32[0] = packed.spotTag;
            slot[4].m128_u32[1] = packed.spotType;
            slot[4].m128_u32[2] = packed.spotMask;
            slot[4].m128_u32[3] = 0;
            slot[5].m128_u64[0] = packed.spotCookie;
            slot[5].m128_u32[2] = packed.spotFlags;
            slot[5].m128_u32[3] = packed.spotMeta;
        }
    }

    int64_t result = g_worldSceneGpuDevice->vtbl->unmapConstantBuffer(g_worldSceneGpuDevice, 0, 3);
    if (m2Lights.capAndFlags >= 0) {
        result = m2Lights.Release(kM2LightPtrTag);
    }
    if (spotLights.capAndFlags >= 0) {
        result = spotLights.Release(kVisLightPtrTag);
    }
    if (pointLights.capAndFlags >= 0) {
        result = pointLights.Release(kVisLightPtrTag);
    }
    return result;
}

} // namespace wow
