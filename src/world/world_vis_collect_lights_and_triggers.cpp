#include "wow/world.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct TriggerOwner;

struct WorldLightQueryParams {
    void* sceneCtx;       // +0x00
    void* nodeData;       // +0x08
    const float* boundsA; // +0x10
    const float* boundsB; // +0x18
    float invMat[9];      // +0x20..+0x43
    float invScale;       // +0x44
    u32 flags48;          // +0x48
    float extra4C;        // +0x4C
    u8 hasExtra;          // +0x50
    u8 pad51[0x0F];
};

struct VisNodeEntry {
    u32 frameId;          // +0x00
    u8 pad04[0x04];
    u8 flags;             // +0x08
    u8 pad09[0x03];
    u8 frustumData[0x14]; // +0x0C
    void* mapObj;         // +0x20
    void* mapGroup;       // +0x28
};

struct VisQueueItem {
    u64 pad00;
    u64 entryOffset;      // +0x08
};

struct ShadowNodeVtbl {
    void* pad00[6];
    std::int32_t (*IsVisible)(void* self); // +0x30
};

struct ShadowCallbackVtbl {
    void* pad00[2];
    void (*SetActive)(void* self, u8 active); // +0x10
};

struct ShadowProxy {
    void* innerObj;       // +0x00
    u8 pad08[0x10];
    void* callback;       // +0x18
    void* meta;           // +0x20
    u8 pad28[0x84];
    u8 cachedBounds[16];  // +0xAC
    u8 flagsBC;           // +0xBC
};

struct VisSceneMgr {
    u8 pad00[0x10];
    u8* worldState;       // +0x10
    u8* cameraCtx;        // +0x18
    u8* lightCtx;         // +0x20
    u8 pad28[0x10];
    void* triggerReg;     // +0x38
    u8 pad40[0x18];
    u16 sceneFlags;       // +0x58
    u8 pad5A[0x176];
    u8 shadowState;       // +0x1D0
    u8 pad1D1[0x26B];
    u8 currentBounds[16]; // +0x43C
    u8 pad44C[0x15C];
    u8 shadowQueueA[0x20];// +0x5A8
    u8 shadowQueueB[0x20];// +0x5C8
};

extern "C" float WorldMat3Det(const float* mat); // 0x141596460
extern "C" float* WorldCopyMat3x3(float* dst, const void* src); // 0x1415A0260
extern "C" void WorldMat3Scale(float* mat, float scale); // 0x1415A29F0
extern "C" void* TriggerReg_GetEntry_141AA5F00(void* reg, const void* ctx, std::uint16_t id); // 0x141AA5F00
extern "C" std::uint32_t TriggerReg_GetMask_141AA6190(void* reg); // 0x141AA6190
extern "C" void* w97ak_pv_bounds_141b2fa30(void* pv, void* out, void* scale); // 0x141B30630
extern "C" std::uint8_t Trigger_CanRun_141B31CA0(void* entry); // 0x141B31CA0
extern "C" void Trigger_Run_141B34490(void* entry); // 0x141B34490
extern "C" std::int32_t TriggerOwner_Accept_141B70D60(wow::TriggerOwner* owner, const void* result); // 0x141B70D60
extern "C" void MapObjCollectSpotLights(void* mgr, WorldLightQueryParams* q); // 0x141B7C820
extern "C" void MapObjCollectPointLights(void* mgr, WorldLightQueryParams* q); // 0x141B7CCE0
extern "C" void MapObjCollectLightsA(void* mgr, WorldLightQueryParams* q); // 0x141B7D230
extern "C" void MapObjCollectLightsD(void* mgr, WorldLightQueryParams* q); // 0x141B7D6F0
extern "C" void MapObjCollectLightsB(void* mgr, WorldLightQueryParams* q); // 0x141B7DC50

extern "C" void vis_frustum_update_141b71360(VisSceneMgr* mgr, const u8* frustumData); // 0x141B71360
extern "C" u16 vis_obj_get_group_141b28da0(void* mapObj); // 0x141B28DA0
extern "C" u16 vis_obj_get_flags_141b28db0(void* mapObj); // 0x141B28DB0
extern "C" void vis_portal_traverse_141b7f050(VisSceneMgr* mgr, void* mapObj, void* scratch); // 0x141B7F050
extern "C" void vis_mark_nodes_141b80940(VisSceneMgr* mgr, void* mapObj, u32 frameId, u32 flag, u8 visOk); // 0x141B80940
extern "C" void** vis_queue_push_141b81200(void* queue); // 0x141B81200
extern "C" void vis_submit_shadow_141b71c40(VisSceneMgr* mgr, u32 mode, ShadowProxy* proxy, void* bounds); // 0x141B71C40
extern "C" void vis_submit_detail_141b79f30(VisSceneMgr* mgr, void* mapObj); // 0x141B79F30

// 0x141B7C14E (1226B) - WorldVisCollectLightsAndTriggers
struct VisMapObjView {
    u8 pad00[0x18];
    u8* instance;
    u8* lodNodes[2];
    u8 pad30[0x34];
    u8 bounds[0x3D];
    u8 activeLod;
    u8 padA2[0x12];
    u32 triggerMask;
    u8 padB8[0x18];
    ShadowProxy* shadowProxy;
};
struct VisInstView {
    u8 pad00[0x48];
    u32 flags48;
    u8 pad4C[0x0C];
    u8* owner;
    u8 pad60[0x08];
    u64 extra68;
    u8 pad70[0x80];
    u8 worldMat[0x48];
    u8 pad138[0x90];
    u32 portalMask[8];
};
struct VisOwnerView {
    u8 pad00[0x230];
    const u16* portals;
};
struct VisGroupView {
    u8 pad00[0x28];
    u32 flags28;
    u32 flags2C;
    u8 pad30[0xB8];
    const u16* triggerIds;
    u8 padF0[0x98];
    u32 triggerCount;
    u8 pad18C[0x28];
    u32 portalStart;
    u32 portalCount;
    u8 pad1BC[0x244];
    u64 detailPtr;
};
struct VisNodeDataView {
    u8 pad00[0x160];
    u32 cntA;
    u32 cntPt;
    u32 cntB;
    u32 cntSp;
    u32 pad170;
    u32 cntD;
};
struct VisLightCtxView {
    u8 pad00[0x488];
    float boundsA[3];
    float boundsB[3];
};
struct VisWorldStateView {
    u8 pad00[0x14B0];
    float lightScale;
    float extra4C;
};
struct VisShadowMetaView {
    u8 pad00[0x3C];
    u32 kind;
};

void WorldVisCollectLightsAndTriggers(VisSceneMgr* mgr, const VisQueueItem* items, u8* baseBuf, u32 count,
                                      float lightScaleA, float lightScaleB) {
    for (u32 i = 0; i < count; ++i) {
        auto* entry = reinterpret_cast<VisNodeEntry*>(baseBuf + items[i].entryOffset);
        auto* mapObj = static_cast<u8*>(entry->mapObj);
        if (!mapObj) {
            baseBuf += 0x30;
            continue;
        }
        auto* mo = reinterpret_cast<VisMapObjView*>(mapObj);
        auto* inst = mo->instance;
        auto* iv = reinterpret_cast<VisInstView*>(inst);
        auto* group = static_cast<u8*>(entry->mapGroup);
        auto* gv = reinterpret_cast<VisGroupView*>(group);
        auto* owner = reinterpret_cast<VisOwnerView*>(iv->owner);

        if ((entry->flags & 6u) != 0) {
            vis_frustum_update_141b71360(mgr, entry->frustumData);
            const u16 grpId = vis_obj_get_group_141b28da0(mapObj);
            (void)vis_obj_get_flags_141b28db0(mapObj);

            if (grpId != 0 && (entry->flags & 2u) != 0 && (gv->flags28 & 8u) != 0) {
                u8 scratch[0x20] = {};
                vis_portal_traverse_141b7f050(mgr, mapObj, scratch);
            }
            if ((entry->flags & 4u) != 0) {
                u8 visOk = 0;
                if ((gv->flags2C & 2u) != 0) {
                    const auto* portals = owner->portals + gv->portalStart * 4;
                    visOk = 1;
                    for (u32 p = 0; p < gv->portalCount; ++p) {
                        const u16 pid = portals[p * 4];
                        const u16 flag = portals[p * 4 + 1];
                        if (flag != 0xFFFFu) {
                            const u32 word = pid >> 5;
                            if (word >= 8 || ((1u << (pid & 31)) & iv->portalMask[word]) == 0) {
                                visOk = 0;
                                break;
                            }
                        }
                    }
                }
                vis_mark_nodes_141b80940(mgr, mapObj, entry->frameId, entry->flags & 1u, visOk);
            }
        }

        auto* nodeData = mo->lodNodes[mo->activeLod];
        auto* nv = reinterpret_cast<const VisNodeDataView*>(nodeData);

        if (nv->cntA || nv->cntPt || nv->cntB || nv->cntSp || nv->cntD) {
            auto* lc = reinterpret_cast<const VisLightCtxView*>(mgr->lightCtx);
            auto* ws = reinterpret_cast<const VisWorldStateView*>(mgr->worldState);
            WorldLightQueryParams q = {};
            q.sceneCtx = inst;
            q.nodeData = nodeData;
            q.boundsA = lc->boundsA;
            q.boundsB = lc->boundsB;
            q.invScale = 1.0f;
            q.extra4C = ws->extra4C;
            q.flags48 = iv->flags48;
            q.hasExtra = (iv->extra68 != 0) ? 1u : 0u;
            q.invMat[0] = ws->lightScale * lightScaleA;
            WorldCopyMat3x3(q.invMat, iv->worldMat);
            const float det = WorldMat3Det(q.invMat);
            WorldMat3Scale(q.invMat, lightScaleB / det);

            if (nv->cntA) MapObjCollectLightsA(mgr, &q);
            if (nv->cntB) MapObjCollectLightsB(mgr, &q);
            if (nv->cntPt) MapObjCollectPointLights(mgr, &q);
            if (nv->cntD) MapObjCollectLightsD(mgr, &q);
            if (nv->cntSp) MapObjCollectSpotLights(mgr, &q);
        }

        mo->triggerMask &= TriggerReg_GetMask_141AA6190(mgr->triggerReg);
        for (u32 t = 0; t < gv->triggerCount; ++t) {
            void* trig = TriggerReg_GetEntry_141AA5F00(mgr->triggerReg, inst, gv->triggerIds[t]);
            if (!trig) {
                continue;
            }
            u8 scratch[0x20] = {};
            const void* evalRes = w97ak_pv_bounds_141b2fa30(trig, scratch, mgr->cameraCtx + 0x290);
            if (TriggerOwner_Accept_141B70D60(reinterpret_cast<wow::TriggerOwner*>(mgr), evalRes) == 0 &&
                Trigger_CanRun_141B31CA0(trig) != 0) {
                Trigger_Run_141B34490(trig);
            }
        }

        if ((mgr->sceneFlags & 0x10u) != 0 && ((gv->flags2C >> 7) & 1u) == 0 &&
            (gv->flags28 & 0x1000u) != 0) {
            auto* proxy = mo->shadowProxy;
            if (proxy && proxy->meta) {
                const auto* sm = reinterpret_cast<const VisShadowMetaView*>(proxy->meta);
                const u8 active = entry->flags & 1u;
                auto* vtbl = *reinterpret_cast<ShadowNodeVtbl**>(proxy->innerObj);
                if (vtbl->IsVisible(proxy->innerObj) != 0) {
                    mgr->shadowState |= 4u;
                    if (sm->kind != 2u) {
                        mgr->shadowState |= 8u;
                    }
                    if ((mgr->sceneFlags & 1u) != 0 && sm->kind == 1u) {
                        if ((gv->flags28 & 8u) == 0) {
                            *vis_queue_push_141b81200(mgr->shadowQueueA) = mapObj;
                        }
                        vis_submit_shadow_141b71c40(mgr, 0, proxy, mo->bounds);
                    }
                }
                if (proxy->callback) {
                    auto* cbVtbl = *reinterpret_cast<ShadowCallbackVtbl**>(proxy->callback);
                    cbVtbl->SetActive(proxy->callback, active);
                }
                proxy->flagsBC |= 2u;
                for (int k = 0; k < 16; ++k) {
                    proxy->cachedBounds[k] = mgr->currentBounds[k];
                }
                *vis_queue_push_141b81200(mgr->shadowQueueB) = mapObj;
            }
        }

        if ((mgr->sceneFlags & 0x200u) != 0 && gv->detailPtr != 0 &&
            mo->activeLod == 0 && mo->lodNodes[0] != nullptr) {
            vis_submit_detail_141b79f30(mgr, mapObj);
        }

        baseBuf += 0x30;
    }
}

} // namespace wow
