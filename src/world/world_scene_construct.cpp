#include "wow/world_scene_construct.h"

#include <cstring>

namespace wow {

extern WorldSceneObject* g_primaryWorldScene;
extern int32_t           g_worldSceneListLinkOffset;
extern uint64_t*         g_worldSceneListHead;
extern const char        g_worldSceneRenderCbTag[];

extern void  WorldSceneInitInnerBlock(void* block);
extern void* WorldSceneAllocMem(int32_t size, int32_t align, const char* file, int32_t hash, int32_t line, int32_t flags);
extern void  WorldSceneFreeMem(void* ptr, const char* tag, uint64_t line);
extern void* WorldSceneCreateRenderer(void* mem, WorldSceneObject* scene, void* arg3, uint64_t threadCount);
extern void* WorldSceneCreateCullMgr(void* mem);
extern void  WorldSceneConfigureRenderer(void* renderer, bool isMainWorld);
extern void* WorldSceneCreateTerrainPatchMgr(void* mem);
extern void* WorldSceneCreateSkyMgr(void* mem);
extern void* WorldSceneCreateWaterMgr(void* mem);
extern void* WorldSceneCreateSceneGraph(uint32_t sceneType, WorldSceneObject* scene, void* viewConfig);
extern void  WorldSceneGraphSetCb1(void* graph, void* cb, void* userData);
extern void  WorldSceneGraphSetCb2(void* graph, void* cb, void* userData);
extern void  WorldSceneGraphSetCb3(void* graph, void* cb, void* userData);
extern void  WorldSceneGraphSetCb4(void* graph, void* cb);
extern void  WorldSceneGraphSetCb5(void* graph, void* cb);
extern void  WorldSceneCb1(void);
extern void  WorldSceneCb2(void);
extern void  WorldSceneCb3(void);
extern void  WorldSceneCb4(void);
extern void  WorldSceneCb5(void);
extern void* WorldSceneCreateRenderState(void* mem);
extern void* WorldSceneCreateAsyncToken(uint64_t count);
extern void* WorldSceneCreateWeatherMgr(void* mem);
extern void* WorldSceneTsListHead(WorldSceneCallbackList* list);
extern float WorldSceneGetDefaultFogFar(void);
extern float WorldSceneGetDefaultFogNear(void);
extern float WorldSceneGetDefaultFogDensity(void);

namespace {

static constexpr const char kWorldScenePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\WorldScene.cpp";

static int32_t HashWorldScenePath() {
    uint32_t h = 2166136261u;
    for (const char* p = kWorldScenePath; *p; ++p) {
        h = 16777619u * (h ^ static_cast<uint8_t>(*p));
    }
    return static_cast<int32_t>(h);
}

static void SetIdentityMat4(WorldSceneMat4& mat) {
    std::memset(mat.m, 0, sizeof(mat.m));
    mat.m[0] = 1.0f;
    mat.m[5] = 1.0f;
    mat.m[10] = 1.0f;
    mat.m[15] = 1.0f;
}

static void InitRenderBucket(uint8_t* raw) {
    std::memset(raw, 0, 188);
    uint32_t oneBits = 0x3F800000u;
    std::memcpy(raw + 8, &oneBits, sizeof(uint32_t));
}

}  // namespace

WorldSceneObject* WorldSceneConstruct(WorldSceneObject* scene, uint8_t createFlags, uint32_t sceneType) {
    scene->sceneLinkNext = 0;
    scene->sceneLinkPrev = 0;

    scene->viewConfigHeader = 1147977728u;
    scene->viewConfigNear = 1045220557u;
    scene->viewConfigPad0 = 0;
    scene->viewConfigPad1[0] = 0;
    scene->viewConfigPad1[1] = 0;
    scene->viewConfigPad2 = 0;

    for (int i = 0; i < 5; ++i) {
        WorldSceneViewSlot& v = scene->views[i];
        std::memset(&v, 0, sizeof(v));
        v.id = -1;
        v.f08 = 1.0f;
        v.u0C = 897988541u;
        v.i10 = -971227136;
        v.u18 = 1065353216u;
        v.u24 = 981668463u;
        v.i2C = -1;
        v.i30 = -1;
        v.i34 = -1;
        v.u38 = 1176256512u;
        v.u44 = 1065353216u;
        v.u60 = 1065353216u;
        v.u70 = 1065353216u;
        v.u80 = 1065353216u;
        v.u88 = 1259902592u;
    }

    scene->viewFlagsPacked = 16843008u;
    scene->viewExtraByte = 0;
    scene->pad3B8[0] = 0;
    scene->pad3B8[1] = 0;
    scene->pad3B8[2] = 0;
    scene->activeFlag = 1;
    scene->state3D8 = 0;
    scene->state3E0 = 0;
    scene->state3E8 = 0;
    scene->state3F0 = 0;
    scene->state3F8 = 0;
    scene->state400 = 0;
    scene->state418[0] = 0;
    scene->state418[1] = 0;
    scene->state418[2] = 0;

    SetIdentityMat4(scene->viewMatrix);
    SetIdentityMat4(scene->projMatrix);

    for (int i = 0; i < 4; ++i) {
        WorldSceneCallbackList& list = scene->callbackLists[i];
        uintptr_t selfAddr = reinterpret_cast<uintptr_t>(&list.next);
        list.linkOffset = 32;
        list.next = selfAddr;
        list.prev = selfAddr | 1ULL;
    }

    for (int i = 0; i < 6; ++i) {
        scene->colorSlots[i].rgbPacked = 0;
        scene->colorSlots[i].alphaPacked = 1065353216ULL;
    }

    for (int i = 0; i < 8; ++i) {
        scene->clipPlanes[i] = {0.0f, 0.0f, 0.0f};
    }

    std::memset(scene->fogState, 0, sizeof(scene->fogState));
    uint32_t fNear = 1045220557u;
    uint32_t fFar = 1166639104u;
    uint32_t fDens = 1151500288u;
    uint32_t fP4 = 1064388154u;
    uint32_t fP5 = 1071877689u;
    std::memcpy(&scene->fogNear, &fNear, 4);
    std::memcpy(&scene->fogFar, &fFar, 4);
    std::memcpy(&scene->fogDensity, &fFar, 4);
    std::memcpy(&scene->fogParam3, &fDens, 4);
    std::memcpy(&scene->fogParam4, &fP4, 4);
    std::memcpy(&scene->fogParam5, &fP5, 4);

    SetIdentityMat4(scene->cameraMat0);
    SetIdentityMat4(scene->cameraMat1);
    SetIdentityMat4(scene->cameraMat2);

    std::memset(scene->postMatPad, 0, sizeof(scene->postMatPad));
    scene->altFogNear = scene->fogNear;
    scene->altFogFar = scene->fogFar;
    scene->altFogDensity = scene->fogDensity;
    scene->altFogParam3 = scene->fogParam3;
    scene->altFogParam4 = scene->fogParam4;
    scene->altFogParam5 = scene->fogParam5;
    scene->pad70C = 0;

    std::memset(scene->zeroBlock710, 0, sizeof(scene->zeroBlock710));
    scene->scaleDefault = 1.0f;
    WorldSceneInitInnerBlock(scene->innerInitBlock);
    std::memset(scene->zeroBlock8D0, 0, sizeof(scene->zeroBlock8D0));

    scene->batchCap = 8;
    scene->batchCount = 0;
    scene->batchScalePacked = 1065353216ULL;

    for (int i = 0; i < 3; ++i) {
        WorldSceneFrustumSlot& fs = scene->frustumSlots[i];
        fs.slotHeader = 0;
        fs.slotTag = 0;
        fs.field10 = 0;
        fs.field18 = 0;
        WorldSceneInitInnerBlock(fs.innerObj);
        fs.flags = static_cast<uint8_t>((fs.flags & 0xFCu) | 4u);
    }

    for (int i = 0; i < 9; ++i) {
        InitRenderBucket(scene->renderBucketsRaw + i * 224);
    }

    std::memset(scene->tailZero0, 0, sizeof(scene->tailZero0));
    scene->tailZero1 = 0;
    scene->tailZero2 = 0;
    scene->frameCounter = 0;
    scene->tailZero5 = 0;
    scene->tailZero3[0] = 0;
    scene->tailZero3[1] = 0;
    std::memset(scene->tailZero4, 0, sizeof(scene->tailZero4));
    scene->cascadeSplits[0] = 19.0f;
    scene->cascadeSplits[1] = 30.0f;
    scene->cascadeSplits[2] = 60.0f;
    scene->cascadeSplits[3] = 90.0f;
    scene->cascadeScale = 1.0f;
    scene->clipScale = 1.0f;
    scene->pad1478 = 0;
    scene->maxLights = 8;
    scene->tailZero6 = 0;

    scene->pad10[0] = 0;
    scene->pad10[1] = 0;
    scene->sceneFlagsByte &= 0xFCu;
    scene->pad20 = 0;
    scene->pad28[0] = 0;
    scene->pad28[1] = 0;
    scene->pad28[2] = 0;
    scene->pad28[3] = 0;
    scene->renderStateObj = nullptr;
    scene->sceneType = sceneType;
    scene->pad824[0] = 0;
    scene->pad824[1] = 0;
    scene->rendererMgr = nullptr;
    scene->cullMgr = nullptr;
    scene->pad68[0] = 0;
    scene->pad68[1] = 0;
    scene->pad80[0] = 0;
    scene->pad80[1] = 0;

    int32_t pathHash = HashWorldScenePath();

    void* rendererMem = WorldSceneAllocMem(1160, 39, kWorldScenePath, pathHash, 609, 0);
    scene->rendererMgr = WorldSceneCreateRenderer(rendererMem, scene, nullptr, (createFlags & 1u) ? 4ULL : 1ULL);

    void* cullMem = WorldSceneAllocMem(3832, 39, kWorldScenePath, pathHash, 610, 0);
    scene->cullMgr = WorldSceneCreateCullMgr(cullMem);

    uint32_t rendererFlags = (((createFlags & 1u) == 0u) << 14) + 2147459080u;
    if ((createFlags & 2u) != 0) {
        rendererFlags &= 0xFFEFFFFFu;
    }
    if ((createFlags & 4u) != 0) {
        rendererFlags &= 0xF7FFFFFFu;
    }
    if ((createFlags & 8u) != 0 && !g_primaryWorldScene) {
        g_primaryWorldScene = scene;
    }
    *static_cast<uint32_t*>(scene->rendererMgr) |= rendererFlags;
    WorldSceneConfigureRenderer(scene->rendererMgr, sceneType == 6u);

    if (sceneType == 6u) {
        void* patchMem = WorldSceneAllocMem(104, 39, kWorldScenePath, pathHash, 650, 0);
        scene->terrainPatchMgr = WorldSceneCreateTerrainPatchMgr(patchMem);

        void* skyMem = WorldSceneAllocMem(30840, 39, kWorldScenePath, pathHash, 651, 0);
        scene->skyMgr = WorldSceneCreateSkyMgr(skyMem);

        void* waterMem = WorldSceneAllocMem(56, 39, kWorldScenePath, pathHash, 652, 0);
        scene->waterMgr = WorldSceneCreateWaterMgr(waterMem);
    } else {
        scene->terrainPatchMgr = nullptr;
        scene->skyMgr = nullptr;
        scene->waterMgr = nullptr;
    }

    scene->extraMgr = nullptr;
    scene->terrainMgr = nullptr;

    void* graph = WorldSceneCreateSceneGraph(sceneType, scene, &scene->viewConfigHeader);
    scene->sceneGraphMgr = graph;
    WorldSceneGraphSetCb1(graph, reinterpret_cast<void*>(&WorldSceneCb1), nullptr);
    WorldSceneGraphSetCb2(graph, reinterpret_cast<void*>(&WorldSceneCb2), scene);
    WorldSceneGraphSetCb3(graph, reinterpret_cast<void*>(&WorldSceneCb3), scene);
    WorldSceneGraphSetCb4(graph, reinterpret_cast<void*>(&WorldSceneCb4));
    WorldSceneGraphSetCb5(graph, reinterpret_cast<void*>(&WorldSceneCb5));

    void* stateMem = WorldSceneAllocMem(168, 39, kWorldScenePath, pathHash, 676, 0);
    scene->renderStateObj = WorldSceneCreateRenderState(stateMem);
    scene->asyncToken0 = WorldSceneCreateAsyncToken(2);
    scene->asyncToken1 = WorldSceneCreateAsyncToken(2);

    void* weatherMem = WorldSceneAllocMem(376, 39, kWorldScenePath, pathHash, 687, 0);
    scene->weatherMgr = WorldSceneCreateWeatherMgr(weatherMem);

    for (int i = 0; i < 4; ++i) {
        WorldSceneCallbackList* list = &scene->callbackLists[i];
        while (auto* node = static_cast<uint64_t*>(WorldSceneTsListHead(list))) {
            uint64_t next = node[4];
            if (next != 0) {
                uint64_t prev = node[5];
                uint64_t* prevNext = nullptr;
                if ((prev & 1ULL) != 0 || prev == 0) {
                    prevNext = reinterpret_cast<uint64_t*>(prev & ~1ULL);
                } else {
                    int32_t nextOff = *reinterpret_cast<int32_t*>(next + 8);
                    prevNext = reinterpret_cast<uint64_t*>(prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) + 32 - nextOff);
                }
                *prevNext = next;
                *reinterpret_cast<uint64_t*>(next + 8) = node[5];
                node[4] = 0;
                node[5] = 0;
            }
            WorldSceneFreeMem(node, g_worldSceneRenderCbTag, 0xFFFFFFFEu);
        }
    }

    scene->clipCount = 0;
    scene->lodDist0 = 725.0f;
    scene->lodDist1 = 725.0f;
    scene->lodDist2 = 725.0f;
    scene->lodDist3 = 177.0f;
    scene->fogFar = WorldSceneGetDefaultFogFar();
    scene->fogNear = WorldSceneGetDefaultFogNear();
    scene->fogParam3 = WorldSceneGetDefaultFogDensity();
    std::memcpy(&scene->fogParam4, &fP4, 4);
    std::memcpy(&scene->fogParam5, &fP5, 4);
    scene->activeSceneFlag = 1;
    scene->frameCounter = 0;

    auto* linkSlot = reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(scene) + g_worldSceneListLinkOffset);
    uint64_t existingNext = linkSlot[0];
    if (existingNext != 0) {
        uint64_t existingPrev = linkSlot[1];
        uint64_t* prevNext = nullptr;
        if ((existingPrev & 1ULL) != 0 || existingPrev == 0) {
            prevNext = reinterpret_cast<uint64_t*>(existingPrev & ~1ULL);
        } else {
            int32_t nextOff = *reinterpret_cast<int32_t*>(existingNext + 8);
            prevNext = reinterpret_cast<uint64_t*>(existingPrev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(linkSlot)) - nextOff);
        }
        *prevNext = existingNext;
        *reinterpret_cast<uint64_t*>(existingNext + 8) = linkSlot[1];
        linkSlot[0] = 0;
        linkSlot[1] = 0;
    }

    uint64_t* head = g_worldSceneListHead;
    linkSlot[0] = reinterpret_cast<uint64_t>(head);
    linkSlot[1] = head[1];
    head[1] = reinterpret_cast<uint64_t>(scene);
    g_worldSceneListHead = linkSlot;
    scene->sceneCounter = 0;
    return scene;
}

}  // namespace wow
