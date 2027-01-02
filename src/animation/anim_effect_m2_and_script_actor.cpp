#include "wow/animation.h"

#include <cstdint>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct EffectOwnerVtbl {
    u8 pad00[0x90];
    u8 flags;
};

struct EffectOwnerActor {
    u8 pad00[0x08];
    u32 flags;
    u8 pad0C[0x24];
    EffectOwnerVtbl* display;
    u8 pad38[0xA0];
    u8 extraFlags;
};

struct EffectTargetVtbl {
    void* slot0;
    void* slot1;
    void* slot2;
    void* (*getVisualA)(void* self);
    void* (*getVisualB)(void* self);
};

struct EffectTargetObj {
    EffectTargetVtbl* vtbl;
    u8 pad08[0x1B0];
    void* attachRef;
    u8 pad1C0[0x18];
    void* activeAura;
};

struct EffectGuid {
    u64 low;
    u64 high;
};

struct EffectClient {
    EffectOwnerVtbl* owner;
    EffectGuid targetGuid;
    u8 pad18[0x4C];
    u32 stateFlags;
    u32 auxFlags;
    u32 modeFlags;
    u8 pad70[0x18];
    EffectOwnerActor* altActor;
    u8 pad90[0x08];
    u32 soundHandle;
    u8 fadeStage;
};

struct M2OffsetArray {
    u16 count;
    u16 offsetHigh;
    u32 offsetLow;
};

struct M2HeaderData {
    u8 pad00[0x10];
    u32 flags;
    u8 pad14[0x08];
    M2OffsetArray sequences;
    u8 pad24[0x18];
    u32 boneCount;
    u8 pad40[0x10];
    u16 stateWord;
    u8 pad52[0x1E];
    M2OffsetArray materials;
    M2OffsetArray textures;
    u8 pad80[0x20];
    float bbMinX;
    float bbMinY;
    float bbMinZ;
    float bbMaxX;
    float bbMaxY;
    float bbMaxZ;
    u8 padB8[0x68];
    u16 globalSeqCount;
    u8 pad122[0x06];
    u16 attachCount;
};

struct M2ParseContext {
    u32 errCode;
    u64 pad04;
    u64 pad0C;
    u64 pad14;
    u64 pad1C;
    u64 pad24;
    u64 pad2C;
    u64 pad34;
    void* seqPtr;
    u8 rest[0x22];
};

struct M2SharedObj {
    u8 pad00[0x10];
    u32 flags;
    u8 pad14[0x38];
    u8 nameSlot[0x18C];
    M2HeaderData* header;
    u32 fileSize;
    u8 pad1E4[0x1AC];
    void* skinData;
    u8 pad398[0x98];
    void* extraData;
};

struct ObjectDisplayClient {
    u8 pad00[0x08];
    EffectGuid ownerGuid;
    u8 pad18[0x170];
    u64 displayKey;
    u32 displayAux;
    u8 pad194[0x04];
    u32* kitObj;
};

struct TextEffectNode {
    TextEffectNode* parent;
    TextEffectNode* left;
    TextEffectNode* right;
    u8 pad18[0x10];
    struct TextEffectItem* item;
};

struct TextEffectItem {
    u8 pad00[0xC8];
    void* bufA;
    u64 padD0;
    i64 capA;
    u8 padE0[0x10];
    void* bufB;
    u64 padF8;
    i64 capB;
    u8 pad108[0x28];
    void* slots[12];
    u8 pad190[0x08];
    void* texA;
    void* texB;
};

struct AnimaEffectClient {
    u8 pad00[0x20];
    void* modelHandle;
    u8 pad28[0x7A0];
    void* modelRef;
    u32 fileDataId;
    u8 pad7D4[0x2C];
    float bounds[6];
};

struct M2ModelClient {
    u8 pad00[0x3A8];
    u32 flagsA;
    u32 flagsB;
    u8 pad3B0[0x20];
    M2SharedObj* shared;
    void* sceneRef;
    u8 pad3E0[0x60];
    void* boneData;
    void* renderObj;
    u8 pad450[0x08];
    void* cachedRef;
    void* remapTable;
    u8 pad468[0x28];
    void* auxBuf;
    u8 pad498[0x38];
    void* dirtyRef;
    u8 pad4D8[0xB8];
    void* ptrA;
    void* ptrB;
    u8 pad5A0[0x08];
    void* ptrC;
    u8 pad5B0[0x30];
    u8* slabPtr;
    u8 pad5E8[0x18];
    void** animSink;
};

struct M2SkeletonPoolSlot {
    u8 pad00[0x50];
    void* matrixPtr;
    u8 pad58[0x38];
};

struct M2SkeletonHolder {
    u8 pad00[0x88];
    M2SkeletonPoolSlot* slots;
    u8* worldMats;
};

struct M2BoneDesc {
    u8 pad00[0x4C];
    float pivotX;
    float pivotY;
    float pivotZ;
};

struct M2BoneHeader {
    u8 pad00[0x10];
    u32* boneArrayMeta;
};

struct AnimReplaceIterVtbl {
    u8 pad00[0x50];
    void (*next)(void* self, i32* outState);
    void* slotB;
    i32 (*currentId)(void* self, i32* outState);
};

struct AnimReplaceEntry {
    u32 pad00;
    u16 countA;
    u16 countB;
    u32 flags;
    u32 pad0C;
    void* tableA;
    void* tableB;
};

struct ScriptActorObj {
    u8 pad00[0x10];
    EffectGuid guid;
};

static u32 HashAnimFileTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

template <typename T>
static T* ResolveM2Offset(const M2OffsetArray& arr) {
    const u64 ptrVal = (static_cast<u64>(arr.offsetHigh) << 32) | static_cast<u64>(arr.offsetLow);
    return reinterpret_cast<T*>(ptrVal);
}

} // namespace

extern const char* M2GetModelPathStr(void* nameSlot);                                                           // 0x1401FFFB0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size);                                              // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);                // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                               // 0x14020BD90
extern void* w93d_world_ctx_140213fe0();                                                                        // 0x140213FE0
extern const char* TypeInfo_GetName_1402DB5C0(void* info);                                                      // 0x1402DB5C0
extern void w93b_lua_ensure_14058f490(void* L, i32 extra);                                                      // 0x14058F490
extern void Lua_Error_14058F7F0(void* L);                                                                       // 0x14058F7F0
extern std::int32_t Lua_GetTop_14058FE00(void* L);                                                              // 0x14058FE00
extern void Lua_PushFString_1405906B0(void* L, const char* fmt, ...);                                           // 0x1405906B0
extern const void* w92c_char_disp_rec_14070a280(u32 id);                                                        // 0x14070A280
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out);                            // 0x1408644B0
extern std::int32_t w97am_m2_parse_141129380(void* data, std::uint32_t sz, void* base, void* ctx);              // 0x141129F80
extern void w97am_err_msg_141137070(const char* fmt, const char* name);                                         // 0x141137C70
extern void w97am_err_hdr_141137120(const char* file, std::int32_t line);                                       // 0x141137D20
extern void pool_free_slot_1411f7040(std::uint32_t pool_id, std::uint32_t idx);                                 // 0x1411F7C40
extern void* w90c_ref_make_141295540(void*);                                                                    // 0x141296140
extern u8 w44a_TargetMatchesAura(void* target, u8 kind);                                                        // 0x1412978A0
extern u8 w91c_unit_kind_1413e9d90();                                                                           // 0x1413EA990
extern void LuaArg_PushResult_1414388F0(void* L, std::int32_t res);                                             // 0x1414388F0
extern std::int32_t LuaArg_ReadItem_14143FFD0(void* L, std::int32_t idx, void** outObj);                        // 0x14143FFD0
extern void* LuaArg_GetItemTypeInfo_141472360();                                                                // 0x141472360
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern void w94d_ma_rel_tex_1414c6480(void* slot);                                                              // 0x1414C6480
extern void* w97m_obj_alloc_14150be60(std::uint32_t size, const char* file, std::int32_t line, std::int32_t tag, std::int32_t flags); // 0x14150CA60
extern void w97m_obj_free_14150c090(void* ptr);                                                                 // 0x14150CC90
extern void w93a_dyn_stop_1415332a0(std::uint32_t sfxId, std::int32_t zero);                                    // 0x1415332A0
extern void wmo_build_label_141597610(void* outBuf, const void* xform);                                         // 0x141597610
extern void* w92c_char_model_acquire_141a562d0(void* mgr, u32 fileId, u64 a, u8 async, i32 flag);               // 0x141A562D0

extern bool AnimQueryTargetKind();                                                                              // 0x1404759D0
extern void* M2SceneCreateNode(void* sceneRef);                                                                 // 0x141126CE0
extern void* M2SceneCommitNode(void* sceneRef);                                                                 // 0x141127070
extern void M2ModelRefreshBounds(M2ModelClient* model);                                                         // 0x141137DD0
extern void M2ModelCleanupBindings(M2ModelClient* model);                                                       // 0x141187410
extern u16 CharDisplayGetKitId(const void* dispRec);                                                            // 0x14128BD80
extern bool AnimReplaceRegister(i32 id, void* rec, AnimReplaceEntry* entry);                                    // 0x14130A8A0
extern void EffectReleaseAuraHandle(void* handle);                                                              // 0x14131C060
extern void ObjectKitCtor(u32* kitObj);                                                                         // 0x141384570
extern void ObjectKitDtor(u32* kitObj);                                                                         // 0x141384A30
extern bool ObjectKitInit(u32* kitObj, u32 kitId, EffectGuid* guid);                                            // 0x141386AD0
extern void* EffectResolveUnitTarget(EffectTargetObj* obj);                                                     // 0x1413E94C0
extern void EffectUnregisterActive(void* listHead, EffectClient* eff);                                          // 0x141428B20
extern bool AnimSoundIsPlaying(u32 handle);                                                                     // 0x14152ABC0
extern bool AnimSoundIsQueued(u32 handle);                                                                      // 0x14152AC50
extern void* AnimaCreateModelInstance(
    void* worldCtx,
    void* modelRef,
    void* callback,
    AnimaEffectClient* client,
    void* scratch,
    u64 zero,
    i32 flags,
    const char* file,
    i32 line);                                                                                                  // 0x141A4FF80
extern void AnimaPrepareModelRef(void* modelRef, i32 flag);                                                     // 0x141A580D0

static u8 gActiveEffectList[8] = {0};
static u8 gAnimReplaceDb[8] = {0};
static AnimReplaceEntry** gAnimReplaceTable = nullptr;
static u32 gAnimReplaceCount = 0;
static void* gM2GlobalSlab = nullptr;
static const char* gLuaActorErrMsg = "ScriptActor method expects %s";
static const char* gLuaActorBadArgMsg = "Invalid ScriptActor (%s)";
static const char* gLuaActorName = "ScriptActor";

// 0x141346DBB (544B) - Unregister an effect, release attached visual/aura/sound handles, and sync owner visibility
void EffectClientDetachAndCleanup(EffectClient* eff) {
    EffectUnregisterActive(gActiveEffectList, eff);
    eff->stateFlags |= 0x900u;

    if ((eff->stateFlags & 4u) != 0) {
        const i32 kind = AnimQueryTargetKind() ? 1 : 0;
        auto* target = reinterpret_cast<EffectTargetObj*>(
            w90c_taxi_pick_141484700(&eff->targetGuid, static_cast<u32>(kind), "Effect_C.cpp", 0x1102));
        if (target != nullptr) {
            const i32 unitKind = static_cast<i32>(static_cast<std::int8_t>(w91c_unit_kind_1413e9d90()));
            auto* unit = reinterpret_cast<EffectTargetObj*>(
                w90c_taxi_pick_141484700(&eff->targetGuid, static_cast<u32>(unitKind), "Effect_C.cpp", 0x1105));
            if (unit != nullptr && (eff->auxFlags & 8u) != 0 && EffectResolveUnitTarget(unit) != nullptr) {
                if (unit->activeAura != nullptr) {
                    EffectReleaseAuraHandle(unit->activeAura);
                }
                eff->auxFlags &= ~8u;
            }

            if ((eff->auxFlags & 4u) != 0) {
                EffectOwnerActor* owner = (eff->owner != nullptr)
                    ? reinterpret_cast<EffectOwnerActor*>(eff->owner)
                    : (((eff->auxFlags & (1u << 26)) != 0) ? eff->altActor : nullptr);
                const bool useVtbl = ((eff->auxFlags & 0x10000u) != 0) ||
                    (owner != nullptr && ((owner->extraFlags & 0x10u) != 0 || (owner->flags & 0x4000000u) != 0));
                void* vis = useVtbl ? target->vtbl->getVisualA(target) : w90c_ref_make_141295540(target);
                if (vis != nullptr) {
                    void* aura = nullptr;
                    if (useVtbl) {
                        aura = target->vtbl->getVisualB(target);
                    } else {
                        const u8 matchKind = AnimQueryTargetKind() ? 1u : 0u;
                        if (w44a_TargetMatchesAura(target, matchKind) != 0) {
                            aura = target->attachRef;
                        }
                    }
                    EffectReleaseAuraHandle(aura);
                    eff->auxFlags &= ~4u;
                }
            }
        }
    }

    if ((eff->stateFlags & 0x80000u) != 0) {
        if (AnimSoundIsPlaying(eff->soundHandle) || AnimSoundIsQueued(eff->soundHandle)) {
            w93a_dyn_stop_1415332a0(eff->soundHandle, 0);
        }
        eff->soundHandle = 0;
    }

    if (eff->owner != nullptr) {
        u8 visBits = ((eff->auxFlags & 0x1000080u) == 0) ? 2u : 0u;
        visBits |= static_cast<u8>((eff->modeFlags >> 2) & 1u);
        eff->owner->flags = static_cast<u8>((eff->owner->flags & 0xFCu) | visBits);
    }

    if ((eff->stateFlags & (1u << 18)) != 0) {
        eff->stateFlags &= ~(1u << 18);
        eff->fadeStage = 0x1D;
    }
}

// 0x14112AD70 (516B) - Parse and validate an M2 shared header, resetting bad bounding boxes and material flags
i32 M2SharedParseHeader(M2SharedObj* shared, M2HeaderData* hdr, u32 fileSize) {
    shared->fileSize = fileSize;
    shared->header = hdr;

    M2ParseContext ctx{};
    ctx.errCode = 0xFFFFFFFFu;
    if ((hdr->flags & (1u << 20)) == 0) {
        ctx.seqPtr = &hdr->sequences;
    }
    if ((hdr->flags & (1u << 23)) != 0) {
        shared->flags |= 0x40000u;
    }

    if (w97am_m2_parse_141129380(hdr, fileSize, hdr, &ctx) == 0) {
        w97am_err_hdr_141137120("M2Shared.cpp", 0x954);
        const char* path = ((shared->flags & 1u) != 0) ? M2GetModelPathStr(shared->nameSlot) : "<unnamed>";
        w97am_err_msg_141137070("Failed to parse M2 header for %s", path);
        shared->flags |= 0x40u;
        return 0;
    }

    if ((hdr->globalSeqCount != 0 || hdr->attachCount != 0 || hdr->boneCount != 0) &&
        hdr->bbMinX > hdr->bbMaxX && hdr->bbMinY > hdr->bbMaxY && hdr->bbMinZ > hdr->bbMaxZ) {
        hdr->bbMinX = 0.0f;
        hdr->bbMinY = 0.0f;
        hdr->bbMinZ = 0.0f;
        hdr->bbMaxX = 0.0f;
        hdr->bbMaxY = 0.0f;
        hdr->bbMaxZ = 0.0f;

        auto* seqBase = ResolveM2Offset<u8>(hdr->sequences);
        for (u16 i = 0; i < hdr->sequences.count; ++i) {
            auto* bb = reinterpret_cast<float*>(seqBase + (static_cast<u64>(i) << 6) + 0x20);
            bb[0] = bb[1] = bb[2] = bb[3] = bb[4] = bb[5] = 0.0f;
        }
    }

    auto* texArr = ResolveM2Offset<u16>(hdr->materials);
    for (u16 i = 0; i < hdr->materials.count; ++i) {
        if (texArr[i * 2 + 1] >= 5) {
            texArr[i * 2] |= 1u;
        }
    }

    if (shared->extraData != nullptr) {
        hdr->stateWord = 4;
    }
    return 1;
}

// 0x1412976C0 (318B) - Switch or release an ObjectDisplay's active kit instance by display ID
void ObjectDisplayApplyKit(ObjectDisplayClient* display, u32 displayRecId, u32 explicitKitId) {
    u32 kitId = explicitKitId;
    if (kitId == 0) {
        const void* rec = w92c_char_disp_rec_14070a280(displayRecId);
        kitId = (rec != nullptr) ? static_cast<u32>(CharDisplayGetKitId(rec)) : 0u;
    }

    u32* existing = display->kitObj;
    if (existing != nullptr && *existing != kitId) {
        ObjectKitDtor(existing);
        blz_free_sized_14020a260(existing, 0x90);
        display->kitObj = nullptr;
        existing = nullptr;
    }

    if (kitId == 0 || existing != nullptr) {
        return;
    }

    static const char kFileTag[] = "ObjectDisplay.cpp";
    const u32 hash = HashAnimFileTag(kFileTag);
    auto* kit = reinterpret_cast<u32*>(w57a_AllocTagged(0x90, 3, kFileTag, hash, 0xF75, 0));
    ObjectKitCtor(kit);
    display->kitObj = kit;

    EffectGuid guidCopy = display->ownerGuid;
    if (ObjectKitInit(kit, kitId, &guidCopy)) {
        display->displayKey = 0;
        display->displayAux = 0;
    } else if (display->kitObj != nullptr) {
        ObjectKitDtor(display->kitObj);
        blz_free_sized_14020a260(display->kitObj, 0x90);
        display->kitObj = nullptr;
    }
}

// 0x1413968CE (300B) - Destroy all TextEffectItem entries stored in an intrusive red-black tree
void TextEffectTreeDestroyItems(TextEffectNode* node, TextEffectNode* sentinel) {
    while (node != sentinel) {
        TextEffectItem* item = node->item;
        if (item != nullptr) {
            if (item->texA != nullptr) {
                w94d_ma_rel_tex_1414c6480(&item->texA);
            }
            if (item->texB != nullptr) {
                w94d_ma_rel_tex_1414c6480(&item->texB);
            }
            for (i32 i = 0; i < 12; ++i) {
                w57a_SMemFree(item->slots[i], "TextEffectManager.cpp", 0x278);
            }
            if (item->capB >= 0) {
                w57a_SMemFree(item->bufB, "TextEffectManager.cpp", -6);
            }
            if (item->capA >= 0) {
                w57a_SMemFree(item->bufA, "TextEffectManager.cpp", -6);
            }
            blz_free_sized_14020a260(item, 0x250);
        }

        if (node->right != nullptr) {
            node = node->right;
            while (node->left != nullptr) {
                node = node->left;
            }
        } else {
            TextEffectNode* cur = node;
            TextEffectNode* parent = cur->parent;
            while (cur == parent->right) {
                cur = parent;
                parent = parent->parent;
            }
            node = (cur->right != parent) ? parent : cur;
        }
    }
}

// 0x1414CDD1B (287B) - Acquire and attach an Anima M2 model instance and initialize its bounding box
void AnimaAttachModel(AnimaEffectClient* client) {
    void* worldCtx = w93d_world_ctx_140213fe0();
    void* modelRef = w92c_char_model_acquire_141a562d0(worldCtx, client->fileDataId, 0, 1, 0);
    client->modelRef = modelRef;
    if (modelRef == nullptr) {
        return;
    }

    AnimaPrepareModelRef(modelRef, 0);
    u8 scratch[0x10]{};
    void* handle = AnimaCreateModelInstance(
        worldCtx,
        client->modelRef,
        nullptr,
        client,
        scratch,
        0,
        2,
        "Anima.cpp",
        0x6FF);
    client->modelHandle = handle;
    if (handle == nullptr) {
        return;
    }

    auto* refCount = reinterpret_cast<u16*>(reinterpret_cast<u8*>(handle) + 0x0C);
    ++(*refCount);
    const float sumX = client->bounds[0] + client->bounds[3];
    const float sumZ = client->bounds[2] + client->bounds[5];
    (void)sumX;
    (void)sumZ;
}

// 0x14113861D (282B) - Release slab, bone, render, and remap buffers belonging to an M2Model instance
void M2ModelReleaseBuffers(M2ModelClient* model) {
    model->ptrA = nullptr;
    if (model->ptrB != nullptr) {
        model->ptrB = nullptr;
    }
    if (model->ptrC != nullptr) {
        model->ptrC = nullptr;
    }

    if ((model->flagsA & 0x800000u) != 0) {
        auto* slab = reinterpret_cast<u8*>(gM2GlobalSlab);
        const u32 tagOffset = *reinterpret_cast<const u32*>(slab + 0x08);
        const u32 poolId = *reinterpret_cast<const u32*>(slab + 0x28);
        const u32 idx = *reinterpret_cast<const u32*>(model->slabPtr + tagOffset - 4);
        _InterlockedExchangeAdd64(reinterpret_cast<volatile i64*>(slab + 0x10), -1);
        pool_free_slot_1411f7040(poolId, idx);
        model->flagsA &= ~0x800000u;
        model->slabPtr = nullptr;
    }

    M2ModelCleanupBindings(model);
    w57a_SMemFree(model->boneData, "M2Model.cpp", 0x37F);

    if (model->renderObj != nullptr) {
        if ((model->flagsB & 0x800u) == 0) {
            model->cachedRef = nullptr;
        }
        model->dirtyRef = nullptr;
        w97m_obj_free_14150c090(model->renderObj);
    }
    if (model->auxBuf != nullptr) {
        w57a_SMemFree(model->auxBuf, "M2Model.cpp", 0x391);
        model->auxBuf = nullptr;
    }
    if (model->remapTable != nullptr) {
        w57a_SMemFree(model->remapTable, "M2Model.cpp", 0x397);
        model->remapTable = nullptr;
    }
}

// 0x141149C20 (272B) - Rebuild an M2 model texture remap table and refresh its scene registration
void M2ModelRebuildRemapTable(M2ModelClient* model, const u8* lookupTable) {
    static const char kFileTag[] = "M2Model.cpp";
    w57a_SMemFree(model->remapTable, kFileTag, 0x3D9F);
    const u32 hash = HashAnimFileTag(kFileTag);
    const auto* texArr = &model->shared->header->textures;
    auto* remap = reinterpret_cast<u16*>(
        w57a_AllocTagged(static_cast<u64>(texArr->count) * 2u, 0x12, kFileTag, hash, 0x3DA1, 0));
    model->remapTable = remap;

    const u16* src = ResolveM2Offset<u16>(*texArr);
    for (u16 i = 0; i < texArr->count; ++i) {
        remap[i] = lookupTable[src[i]];
    }

    model->shared->skinData = M2SceneCreateNode(model->sceneRef);
    M2ModelRefreshBounds(model);
    *model->animSink = M2SceneCommitNode(model->sceneRef);
}

// 0x14118BA79 (272B) - Store bone transform matrix and apply inverted pivot translation in skeleton world array
void M2SkeletonStoreBoneMatrix(
    M2SkeletonHolder* dstHolder,
    M2SkeletonHolder* worldHolder,
    u32 boneIndex,
    const u8* srcMatrix,
    const M2BoneHeader* boneHeader) {
    M2SkeletonPoolSlot& slot = dstHolder->slots[boneIndex];
    if (slot.matrixPtr == nullptr) {
        slot.matrixPtr = w97m_obj_alloc_14150be60(0x40, "M2Skeleton.cpp", 0x51A, 0x12, 0);
    }

    auto* dstSlot = reinterpret_cast<u8*>(slot.matrixPtr);
    u8* worldSlot = worldHolder->worldMats + (static_cast<u64>(boneIndex) << 6);
    for (i32 i = 0; i < 64; ++i) {
        dstSlot[i] = srcMatrix[i];
        worldSlot[i] = srcMatrix[i];
    }

    const auto* meta = reinterpret_cast<const M2OffsetArray*>(boneHeader->boneArrayMeta);
    const auto* bones = ResolveM2Offset<M2BoneDesc>(*meta);
    const M2BoneDesc& bone = bones[boneIndex];
    const float negPivot[3] = { -bone.pivotX, -bone.pivotY, -bone.pivotZ };
    wmo_build_label_141597610(worldSlot, negPivot);
}

// 0x14130A77A (268B) - Reload animation replacement table entries from the database iterator
void AnimReplacementReloadTable(AnimReplaceIterVtbl** iter, i32* iterState) {
    static const char kFileTag[] = "AnimReplacementSet.cpp";
    while (*iterState != -2) {
        const i32 id = (*iter)->currentId(iter, iterState);
        AnimReplaceEntry* entry = nullptr;
        if (static_cast<u32>(id) < gAnimReplaceCount) {
            entry = gAnimReplaceTable[id];
            if (entry != nullptr) {
                if (entry->tableA != nullptr) {
                    w57a_SMemFree(entry->tableA, kFileTag, 0x43);
                    entry->tableA = nullptr;
                }
                entry->countA = 0;
                if (entry->tableB != nullptr) {
                    w57a_SMemFree(entry->tableB, kFileTag, 0x4A);
                    entry->tableB = nullptr;
                }
                entry->countB = 0;
                entry->flags = 0;
                gAnimReplaceTable[id] = nullptr;
            }
        }

        char unusedOut = 0;
        void* dbRec = w90_spell_get_record_1408644b0(gAnimReplaceDb, static_cast<u32>(id), 0, &unusedOut);
        if (!AnimReplaceRegister(id, dbRec, entry) && entry != nullptr) {
            blz_free_sized_14020a260(entry, 0x20);
        }
        (*iter)->next(iter, iterState);
    }
}

// 0x14144BEC0 (267B) - Lua binding returning the attachment count/flag of a ScriptActor item
std::int32_t ScriptActorLuaGetAttachWord(void* luaState) {
    if (Lua_GetTop_14058FE00(luaState) != 1) {
        w93b_lua_ensure_14058f490(luaState, 1);
        Lua_PushFString_1405906B0(luaState, gLuaActorErrMsg, gLuaActorName);
        Lua_Error_14058F7F0(luaState);
        return 0;
    }

    ScriptActorObj* actor = nullptr;
    if (LuaArg_ReadItem_14143FFD0(luaState, 1, reinterpret_cast<void**>(&actor)) == 0) {
        w93b_lua_ensure_14058f490(luaState, 1);
        const char* typeName = TypeInfo_GetName_1402DB5C0(LuaArg_GetItemTypeInfo_141472360());
        Lua_PushFString_1405906B0(luaState, gLuaActorBadArgMsg, gLuaActorName, typeName);
        Lua_Error_14058F7F0(luaState);
        return 0;
    }

    const i32 kind = static_cast<i32>(static_cast<std::int8_t>(w91c_unit_kind_1413e9d90()));
    auto* target = reinterpret_cast<EffectTargetObj*>(
        w90c_taxi_pick_141484700(&actor->guid, static_cast<u32>(kind), "ScriptActor.cpp", 0x4DB));
    if (target != nullptr && target->attachRef != nullptr) {
        const u16 val = *reinterpret_cast<const u16*>(reinterpret_cast<const u8*>(target->attachRef) + 6);
        LuaArg_PushResult_1414388F0(luaState, static_cast<i32>(val));
    } else {
        LuaArg_PushResult_1414388F0(luaState, 0);
    }
    return 1;
}
