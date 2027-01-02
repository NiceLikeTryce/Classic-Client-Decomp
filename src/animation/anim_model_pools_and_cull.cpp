#include "wow/animation.h"

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

namespace {

struct AnimSceneVtbl {
    void* pad0[2];
    const float* (*getBounds)(void* self, float* outBox);
    void* pad18[10];
    void (*onUnlink)(void* self, u32 zero);
};

struct AnimM2Header {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x5E];
    u16 batchHi;
    u32 batchLo;
    u8 pad78[0xA8];
    u16 cullCount;
    u8 pad122[0x6];
    u16 subCount;
    u16 subHi;
    u32 subLo;
};

struct AnimM2ModelRef {
    u8 pad0[0x1D8];
    AnimM2Header* hdr;
};

struct AnimSubChild {
    u8 pad0[0x18];
    void* target;
};

struct AnimSceneNode {
    void* vtbl;
    u32 flags;
    u32 flags2;
    void* owner;
    void* ctx;
    u8 pad20[0x28];
    AnimSceneNode* prevA;
    AnimSceneNode* nextA;
    u8 pad58[0x18];
    u32 slotId;
    u8 pad74[0x17C];
    u8 posSub[0x120];
    void* posRef;
    u8 pad318[0x30];
    void* anchor;
    u8 pad350[0x60];
    u16 attachIdx;
    u8 pad3B2[0x1E];
    AnimM2ModelRef* modelRef;
    u8 pad3D8[0x160];
    void* fallbackAnchor;
    u8 pad540[0x70];
    AnimSubChild** children;
    u8 pad5B8[0x60];
    void* extraPtr;
    u8 pad620[0x8];
    AnimSceneNode* prevB;
    AnimSceneNode* nextB;
};

struct AnimBatchOwner {
    u8 pad0[0x20];
    const u8* configFlags;
    u8 pad28[0x8];
    void* ctx30;
    u8 pad38[0x58];
    u32 mode90;
    u8 pad94[0xD6BC];
    void* psoPipe;
};

struct AnimBatchItem {
    u64 q0;
    u64 q8;
    AnimSceneNode* node;
    u32 pad18;
    u32 flags;
    u8 pad20[0x20];
    const u16* matRef;
    const u8* texRef;
    u8 pad50[0x8];
    void* pso;
    u8 pad60[0x4];
    u32 variant;
};

struct AnimSlopeVec {
    float x;
    float y;
    float z;
};

struct AnimSlopeCtx {
    u8 pad0[0x58];
    u32 flags;
};

struct AnimPoolObj {
    void* vtbl;
    u32 elemSize;
    u32 padC;
    u64 pad10;
    u64 pad18;
    const char* name;
    i32 poolId;
    u32 pad2C;
    void* next;
};

struct AnimSubmeshOwner {
    u8 pad0[0x10];
    void* model;
    void* ctx;
    u8 pad20[0x8];
    const u8* flags28;
    u8 pad30[0x8];
    const u8* desc38;
    void* lastModel;
    u8 pad48[0x18];
    u32 cachedId;
    u8 pad64[0x44];
    void* gxObj;
};

u32 anim_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p != 0) {
        h ^= *p++;
        h *= 0x01000193u;
    }
    return h;
}

u64 anim_unpack_m2(u16 hi, u32 lo) {
    return (static_cast<u64>(hi) << 32) | static_cast<u64>(lo);
}

} // namespace

extern "C" {
extern u8 g_anim_batch_flag;
extern void* g_anim_pool_vtbl_a;
extern void* g_anim_pool_vtbl_b;
extern void* g_anim_pool_vtbl_c;
extern AnimPoolObj* g_anim_m2_call_pool;
extern AnimPoolObj* g_anim_m2_impact_pool;

void anim_sub_detach_14149e6d0(void* target, u32 zero); // 0x14149E6D0
float* anim_node_get_pos_14116c0f0(AnimSceneNode* node, float* outVec); // 0x14116C0F0
void anim_pos_sync_141151790(void* posSub, void* ctx, const float* pos); // 0x141151790
u8 anim_node_is_persistent_14116c400(AnimSceneNode* node); // 0x14116C400
void* anim_owner_anchor_14116bb90(void* owner); // 0x14116BB90
void anim_owner_release_14116d050(void* owner); // 0x14116D050
void world_actor_set_vis_14116c770(void* actor, u8 vis); // 0x14116C770
u16 anim_batch_key_1414fc3c0(u8 a, u8 b, u32 c, u8 d, u32 e); // 0x1414FC3C0
u16 anim_batch_state_1402e6c10(u8 a); // 0x1402E6C10
void anim_batch_setup_141166e50(void* owner, void* ctx30, u8 m90, u16 r9, u16 a, u32 b, u32 c, u8 d, u32 e, u32 f, u32 g, u32 h, u64* outP, u32* outS1, u32* outS2); // 0x141166E50
u64 d3d_get_pso_1414fb100(u64 pipe, i32 zero, i32 variant, u64 sh, u32 s1, u32 s2, i32 fmt, char topo, i32 six, u64 z2); // 0x1414FBD00
void anim_batch_bind_14118e4a0(AnimBatchItem* item, u64 pso); // 0x14118E4A0
float anim_slope_max_14119e520(); // 0x14119E520
float w98b_mv_step_14119d960(void* mv); // 0x14119E560
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w92b_pool_base_init_1411f8980(void* entry); // 0x1411F8980
i32 w92b_pool_create_1411f7a50(i32 elemSz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
void anim_sub_sync_a_14114cd80(void* model, void* gx); // 0x14114CD80
void anim_sub_sync_b_14112b490(void* ctx, void* gx, u8 flag); // 0x14112B490
void anim_sub_sync_c_14112b500(void* ctx, void* gx, u8 flag); // 0x14112B500
void anim_sub_prep_a_141175410(AnimSubmeshOwner* owner); // 0x141175410
void anim_sub_prep_b_141175110(AnimSubmeshOwner* owner); // 0x141175110
void anim_sub_blend_1411612c0(u32* outVal, u32 zero, u8 mode); // 0x1411612C0
void anim_gx_bind_141504f00(void* gx, void* a, u32 b, u32 c, u32 d, u8 e, u8 f, u8 g, u8 h, u32 i, u8 j); // 0x141504F00
float* anim_node_attach_bounds_14113ffa0(AnimSceneNode* node, float* outBox, u16 idx); // 0x14113FFA0
i32 anim_frustum_test_14159d7f0(void* frustum, const float* box); // 0x14159D7F0
}

// 0x1411362A0 (real 0x141136EA0, 470B)
void anim_scene_node_unlink(AnimSceneNode* node, u8 tryReleaseOwner) {
    if ((node->flags & 1u) != 0) {
        AnimM2Header* hdr = node->modelRef->hdr;
        if ((hdr->flags & 0x100u) != 0) {
            for (u32 i = 0; i < hdr->subCount; ++i) {
                const u8* subBase = reinterpret_cast<const u8*>(anim_unpack_m2(hdr->subHi, hdr->subLo));
                if (subBase[static_cast<u64>(i) * 0x1ECu + 0x29] == 4) {
                    anim_sub_detach_14149e6d0(node->children[i]->target, 0);
                }
                hdr = node->modelRef->hdr;
            }
        }
    }
    if (node->prevA != nullptr) {
        node->prevA->nextA = node->nextA;
    }
    if (node->nextA != nullptr) {
        node->nextA->prevA = node->prevA;
    }
    if (node->prevB != nullptr) {
        node->prevB->nextB = node->nextB;
    }
    if (node->nextB != nullptr) {
        node->nextB->prevB = node->prevB;
    }
    node->posRef = node->posSub;
    float tmpPos[3] = {};
    float* p = anim_node_get_pos_14116c0f0(node, tmpPos);
    float pos4[4] = { p[0], p[1], p[2], 0.0f };
    anim_pos_sync_141151790(node->posSub, node->ctx, pos4);

    void* releaseTarget = nullptr;
    if (tryReleaseOwner != 0 && anim_node_is_persistent_14116c400(node) == 0) {
        releaseTarget = node->owner;
    }
    void* oldOwner = node->owner;
    node->prevA = nullptr;
    node->nextA = nullptr;
    if (node->anchor == anim_owner_anchor_14116bb90(oldOwner)) {
        node->anchor = node->fallbackAnchor;
    }
    node->flags &= ~0x01000000u;
    node->owner = nullptr;
    node->extraPtr = nullptr;
    node->slotId = 0xFFFFFFFFu;
    (*reinterpret_cast<AnimSceneVtbl**>(node))->onUnlink(node, 0);
    node->flags &= ~4u;
    if (releaseTarget != nullptr) {
        anim_owner_release_14116d050(releaseTarget);
    }
    world_actor_set_vis_14116c770(node, 1);
}

// 0x141159CE0 (real 0x14115A8E0, 466B)
void anim_batch_bind_pso(AnimBatchOwner* owner, AnimBatchItem* item, u32 modeFlag, u8 passByte) {
    AnimSceneNode* node = item->node;
    u16* flagsPtr = reinterpret_cast<u16*>(node);
    AnimSceneNode* eff = (flagsPtr[7] == 0) ? node : nullptr;
    AnimM2Header* hdr = eff->modelRef->hdr;
    const u16* batchBase = reinterpret_cast<const u16*>(anim_unpack_m2(hdr->batchHi, hdr->batchLo));
    const u16* bRec = batchBase + static_cast<u64>(item->matRef[5]) * 2u;
    u8 r9 = (hdr->flags >> 18) & 1u;
    u8 r8 = item->texRef[0x10];
    u8 matKind = static_cast<u8>((item->q0 >> 31) & 0xFu);
    u8 hasBlend = 0;
    if (matKind == 3) {
        if (r8 == 0) r8 = 1;
        hasBlend = (owner->configFlags[0x1C] >> 8) & 1u;
    }
    bool isFlagSet = (modeFlag != 0);
    u8 flagD = ((item->flags & 0x8002u) != 0) ? 1u : 0u;
    u16 key = anim_batch_key_1414fc3c0(isFlagSet ? 1u : 0u, flagD, r8, hasBlend, r9);
    u16 st = anim_batch_state_1402e6c10(isFlagSet ? 1u : 0u);

    u64 outPtr = 0;
    u32 outS1 = 0;
    u32 outS2 = 0;
    u32 shift8 = static_cast<u32>((item->q8 >> 32) & 0xFu);
    anim_batch_setup_141166e50(
        item->node, owner->ctx30, (owner->mode90 >> 3) & 1u, bRec[1], bRec[0],
        g_anim_batch_flag, shift8, passByte, item->flags, item->variant, matKind, 0,
        &outPtr, &outS1, &outS2);
    u64 pso = d3d_get_pso_1414fb100(
        reinterpret_cast<std::uintptr_t>(owner->psoPipe),
        static_cast<i32>(key), static_cast<i32>(st), outPtr, outS1, outS2, 0x14, 3, 0, 0);
    anim_batch_bind_14118e4a0(item, pso);
    item->pso = owner->psoPipe;
}

// 0x1411AE880 (real 0x1411AF480, 455B)
AnimSlopeVec* anim_slope_velocity_clamp(AnimSlopeCtx* ctx, AnimSlopeVec* out, const AnimSlopeVec* dir, float* speedPtr, AnimSlopeVec* normal, u8 flipFlag, const AnimSlopeVec* altNormal) {
    constexpr float kEps = 2.384185791e-7f;
    if (flipFlag != 0 && normal->z <= 0.6427876f) {
        float magSq = altNormal->x * altNormal->x + altNormal->y * altNormal->y + altNormal->z * altNormal->z;
        if (magSq >= kEps) {
            normal->x = -altNormal->x;
            normal->y = -altNormal->y;
            normal->z = -altNormal->z;
        }
    }
    float maxZ = anim_slope_max_14119e520();
    float dot = dir->x * normal->x + dir->y * normal->y + dir->z * normal->z;
    float spd = *speedPtr;
    float num = -(dot * spd);
    float absNz = (normal->z < 0.0f) ? -normal->z : normal->z;
    if (absNz < kEps) {
        *speedPtr = 0.0f;
        out->z = (num >= 0.0f) ? maxZ : -maxZ;
    } else {
        float vz = num / normal->z;
        if (((ctx->flags >> 25) & 1u) != 0 && vz < 0.0f) {
            *speedPtr = 0.0f;
            vz = maxZ;
        } else if (vz > maxZ) {
            *speedPtr = (spd / vz) * maxZ;
            vz = maxZ;
        } else {
            float minZ = -w98b_mv_step_14119d960(ctx);
            if (vz < minZ) {
                *speedPtr = -((w98b_mv_step_14119d960(ctx) / vz) * (*speedPtr));
                vz = -w98b_mv_step_14119d960(ctx);
            }
        }
        out->z = vz;
    }
    out->x = 0.0f;
    out->y = 0.0f;
    return out;
}

// 0x14116B5A0 (real 0x14116C1A0, 447B)
void anim_init_model_pools() {
    constexpr const char* kFile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\BaseModel.cpp";
    u32 hash = anim_fnv1a(kFile);

    auto* callPool = static_cast<AnimPoolObj*>(w57a_AllocTagged(0x38, 0x12, kFile, hash, 0x209, 0));
    callPool->vtbl = &g_anim_pool_vtbl_a;
    callPool->elemSize = 0;
    callPool->pad10 = 0;
    callPool->pad18 = 0;
    callPool->name = nullptr;
    w92b_pool_base_init_1411f8980(callPool);
    callPool->vtbl = &g_anim_pool_vtbl_b;
    callPool->name = "M2 Model Call Pool";
    callPool->elemSize = 0x98;
    callPool->poolId = -1;
    callPool->next = nullptr;
    callPool->poolId = w92b_pool_create_1411f7a50(0x98, 0x10, "M2 Model Call Pool", 0x12, 0);
    callPool->vtbl = &g_anim_pool_vtbl_c;
    callPool->next = nullptr;
    g_anim_m2_call_pool = callPool;

    auto* impactPool = static_cast<AnimPoolObj*>(w57a_AllocTagged(0x38, 0x12, kFile, hash, 0x20A, 0));
    impactPool->vtbl = &g_anim_pool_vtbl_a;
    impactPool->elemSize = 0;
    impactPool->pad10 = 0;
    impactPool->pad18 = 0;
    impactPool->name = nullptr;
    w92b_pool_base_init_1411f8980(impactPool);
    impactPool->vtbl = &g_anim_pool_vtbl_b;
    impactPool->name = "M2 Model Impact Pool";
    impactPool->elemSize = 0x18;
    impactPool->poolId = -1;
    impactPool->next = nullptr;
    impactPool->poolId = w92b_pool_create_1411f7a50(0x18, 0x10, "M2 Model Impact Pool", 0x12, 0);
    impactPool->vtbl = &g_anim_pool_vtbl_c;
    impactPool->next = nullptr;
    g_anim_m2_impact_pool = impactPool;
}

// 0x1411738B0 (real 0x1411744B0, 412B)
void anim_draw_model_submesh(AnimSubmeshOwner* owner, void* param, u32 drawCount) {
    u8* modelBytes = static_cast<u8*>(owner->model);
    if (modelBytes != owner->lastModel) {
        owner->lastModel = modelBytes;
        owner->cachedId = 0xFFFFFFFFu;
        if (*reinterpret_cast<void* const*>(modelBytes + 0x5D0) != nullptr) {
            anim_sub_sync_a_14114cd80(modelBytes, owner->gxObj);
        } else {
            anim_sub_sync_b_14112b490(owner->ctx, owner->gxObj, modelBytes[0x341]);
        }
        u8* cur = static_cast<u8*>(owner->model);
        anim_sub_sync_c_14112b500(owner->ctx, owner->gxObj, cur[0x341]);
    }
    anim_sub_prep_a_141175410(owner);
    anim_sub_prep_b_141175110(owner);

    u8 mode = static_cast<u8>((~(owner->flags28[1] << 1)) & 2u);
    if ((*reinterpret_cast<const u32*>(static_cast<const u8*>(owner->model) + 8) & 0x04000000u) != 0) {
        mode = (mode == 0) ? 2u : 1u;
    }
    u32 blendVal = 0;
    anim_sub_blend_1411612c0(&blendVal, 0, mode);

    u32 subCount = owner->desc38[0x10];
    if (subCount < 1) subCount = 1;
    u8 flag = (*reinterpret_cast<const u32*>(static_cast<const u8*>(owner->ctx) + 0x10) >> 15) & 1u;
    const u8* ownerBytes = reinterpret_cast<const u8*>(owner);
    anim_gx_bind_141504f00(owner->gxObj, param, subCount, drawCount, blendVal, 0x14, 3, ownerBytes[0], ownerBytes[1], 0, flag);

    using DrawFn = void (*)(void*, u32, u32, u32, u32, u32, u8);
    auto* dvt = *reinterpret_cast<DrawFn**>(owner->gxObj);
    const u16* desc16 = reinterpret_cast<const u16*>(owner->desc38);
    u32 packedA = static_cast<u32>(desc16[5]) | (static_cast<u32>(owner->desc38[0x11]) << 16);
    u32 packedB = static_cast<u32>(desc16[4]) | (static_cast<u32>(desc16[1]) << 16);
    dvt[0x28](owner->gxObj, packedA, 1, packedB, 0, 0, 0);
}

// 0x141135B40 (real 0x141136740, 398B)
void anim_frustum_cull_node(AnimSceneNode* node) {
    void* frustum = *reinterpret_cast<void* const*>(static_cast<const u8*>(node->ctx) + 0xD540);
    if (frustum == nullptr ||
        (node->flags & 0x1001u) != 0x1001u ||
        ((node->flags >> 13) & 1u) != 0 ||
        (node->flags & 4u) == 0) {
        node->flags &= ~0x800u;
        return;
    }
    float boxBuf[6] = {};
    const float* box = ((node->flags2 & 2u) != 0)
        ? anim_node_attach_bounds_14113ffa0(node, boxBuf, node->attachIdx)
        : (*reinterpret_cast<AnimSceneVtbl**>(node))->getBounds(node, boxBuf);
    bool valid = (box[3] >= box[0]) && (box[4] >= box[1]) && (box[5] >= box[2]);
    if ((node->flags & 1u) != 0 && node->modelRef->hdr->cullCount > 0) {
        if (!valid) {
            node->flags &= ~0x800u;
            return;
        }
        i32 vis = anim_frustum_test_14159d7f0(frustum, box);
        node->flags = (node->flags & ~0x800u) | (vis == 0 ? 0x800u : 0u);
        return;
    }
    if (!valid) {
        node->flags |= 0x800u;
        return;
    }
    i32 vis = anim_frustum_test_14159d7f0(frustum, box);
    node->flags = (node->flags & ~0x800u) | (vis == 0 ? 0x800u : 0u);
}
