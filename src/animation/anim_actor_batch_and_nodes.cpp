#include "wow/animation.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
struct MapObjScopedLogCtx {
    u64 prev;
    u64 pad;
    u64 extra;
};
struct AnimVec3 { float x, y, z; };

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void w49b_FnClear(void* fn);
void w93_memset_140500610(void* dst, i32 val, std::size_t n);
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size);
void MapObjScopedCtxPush(MapObjScopedLogCtx* scope, void (*callback)());
void MapObjScopedCtxPop(MapObjScopedLogCtx* scope);
void w97y_conv_log_1402134d0(void* conv, const char* fmt, std::int32_t idx, const char* name);
i32 effect_lock_release_14024f090(void* lockPtr, u8 a, u8 b, i32 c);
u32 w94k_stamp_1411cefd0();
u16 AnimResolveBoneIndex(u16 rawBoneId);

void anim_base_ctor_14118e6a0(void* self, void* a, void* b, void* c);
void anim_doodad_log_scope_push_14020fa60(void* scope, void (*cb)());
void anim_doodad_log_scope_pop_14020fac0(void* scope);
void anim_batch_emit_a_14115cf50(void* self, void* ctx, i32 idx, i32* count);
void anim_batch_emit_b_14115cc00(void* self, void* ctx, i32 idx, i32* count);
void* anim_bone_owner_get_14116bb90(void* owner);
void anim_guid_resolve_14119a200(void* out, u64* zero);
u8 anim_guid_is_valid_1412864d0(u32 id, void* ctx);
u8 anim_guid_trace_141286510(u32 id, void* ctx, void* ray, float* outDist);
void anim_vec_init_1424c34f0(void* vec);
void* anim_vec_filter_1411bee20(void* src, void* out, void* end);
u8 anim_vec_commit_1411be6a0(void* self, i32 code, u32 tag, void* buf, void* extra);
void anim_res_base_ctor_1411c0dc0(void* self);
u8 anim_node_check_unlink_14116c400(void* node);
void anim_node_release_14116d050(void* res);
void anim_node_detach_14116b5d0(void* node);
void anim_skel_flush_141189c50(void* self);
void anim_skel_stop_slot_14118c250(void* self, u32 slot, u8 mode, u32 one, u16 zero);
void anim_skel_update_a_14118a080(void* self);
void anim_skel_update_b_14118a130(void* self);
void anim_skel_lookup_seq_1411863b0(u32 seqId, void* out, void* arg, void* bones, void* tbl);
void anim_bone_notify_14117c210(void* owner);
}

namespace {

struct AnimOwnerLink {
    u8 pad0[0x60];
    void* freeHead;
    u8 pad68[0x5B8];
    u8* listHead;
    u8** prevSlot;
};

struct AnimM2Array {
    u16 count;
    u16 hi;
    u32 lo;
    inline u64 baseAddr() const {
        return (static_cast<u64>(hi) << 32) | static_cast<u64>(lo);
    }
};

struct AnimSeqTrackRec {
    u8 pad0[8];
    u16 flag;
    u8 padA[0x4E];
};
static_assert(sizeof(AnimSeqTrackRec) == 0x58, "AnimSeqTrackRec size");

struct AnimSkelBoneRec {
    u8 pad0[0x62];
    u16 nextBone;
    u8 pad64[0x2C];
};
static_assert(sizeof(AnimSkelBoneRec) == 0x90, "AnimSkelBoneRec size");

struct AnimOverrideCtx {
    u8 pad0[0x68];
    const AnimM2Array* bones;
    const u8* tbl;
};

struct AnimBoneMetaRec {
    u8 pad0[0x0C];
    u32 flags;
    u8 pad10[0x2C];
    u16 nextIdx;
    u8 pad3E[2];
};
static_assert(sizeof(AnimBoneMetaRec) == 0x40, "AnimBoneMetaRec size");

struct AnimEffectInitObj {
    u8 pad0[0x30];
    float scale;
    u8 pad34[0x0C];
    u8 stateFlags;
    u8 pad41[7];
    u64 ptr48;
    u64 ptr50;
    u64 ptr58;
    u32 val60;
    float posX;
    float posY;
    float posZ;
    float radius;
    u64 ptr74;
    u64 ptr7C;
    u64 ptr84;
    u32 val8C;
    u64 val90;
    u32 val98;
    float baseZ;
    u64 ptrA0;
    float pA8;
    float pAC;
    float pB0;
    float pB4;
    float pB8;
    float pBC;
    float pC0;
    float pC4;
    float pC8;
    u64 valCC;
    u8 padD4[4];
    u64 ptrD8;
    u64 ptrE0;
    u64 ptrE8;
    u32 timestamp;
    u32 valF4;
    u8 slotA;
    u8 slotB;
};

struct AnimCallbackBox {
    std::uintptr_t slot;
};

struct AnimCallbackHost {
    u8 pad0[0x1D0];
    AnimCallbackBox box;
};

struct AnimBatchOwner {
    void* conv;
    u8 pad8[0x50];
    struct {
        u8 pad0[0x1C];
        u32 flags;
    }* flagsObj;
    u8 pad60[0x18];
    struct {
        u8 pad0[0x30];
        i32 modelId;
        u8 pad34[0x0C];
        struct {
            u8 pad0[4];
            u16 material;
            u8 pad6[4];
            u16 skinSection;
        }* skin;
    }* modelInfo;
    u8 pad80[0x10];
    void* modelObj;
};

struct AnimAttachNode {
    u8 pad0[0x10];
    struct LinkHdr {
        u8 pad0[0x0E];
        u16 flag;
        LinkHdr* parent;
    }* parentHdr;
    u8 pad18[0x28];
    struct ChildNode {
        void* vtable;
        u8 pad8[0x48];
        ChildNode* next;
    }* childHead;
    u8 pad48[0x300];
    void* cachedOwner;
    u8 pad350[0x1E8];
    void* fallbackOwner;
    u8 pad540[0xD8];
    u8* activeOwner;
    u8 pad620[8];
    u8** prevPtr;
    u8* nextPtr;
};

struct AnimGuidRayReq {
    u64 pad0;
    u64 guidHigh;
};

struct AnimVecSlice {
    u8* data;
    std::size_t count;
    std::size_t cap;
};

struct AnimResNode {
    void* vtable;
    u8 pad8[0x78];
    u8 body[0x108];
    u16 stateWord;
    u8 pad18A[0x0E];
    u64 ptr198;
    u32 val1A0;
    u32 pad1A4;
    struct SubEntry {
        u8 tag;
        u8 pad1[3];
        u32 a;
        u32 b;
        u32 c;
        u16 d;
        u16 pad12;
        u64 e;
        u32 pad1C;
        u64 f;
        u64 g;
    } entries[3];
    u64 ptr238;
    u64 ptr240;
    u64 ptr248;
    u64 extra[3][3];
};

struct AnimTreeNode {
    void* vtable;
    u32 flags;
    u32 padC;
    void* resource;
    u8* owner;
    AnimTreeNode** prevSelfPtr;
    AnimTreeNode* nextSelf;
    u8 pad30[0x10];
    struct Child {
        void* vtable;
        u8 pad8[0x48];
        Child* next;
    }* child;
    AnimTreeNode** prevSiblingPtr;
    AnimTreeNode* nextSibling;
    u8 pad58[0x18];
    i32 slotIdx;
    u32 pad74;
    u8 lockData[0x20];
};

struct AnimSkelBoneEntry {
    u8 pad0[0x5C];
    u32 id;
    u32 tag;
    u8 pad64[4];
    u64 ptr;
};

struct AnimSkelObj {
    u8 pad0[0x28];
    u32 flags;
    u16 headBone;
    u8 pad2E[0x0A];
    struct Model {
        u8 pad0[0x1A8];
        struct Skin {
            u8 pad0[8];
            u8* boneMeta;
            u8* seqInfo;
        }* skin;
    }* model;
    void* altOwner;
    u8 pad48[0x40];
    u8* boneTable;
};

static void* g_animResVtbl_1427BBFC0[2] = {};
static const char* kAnimVecTag_142BE7998 = "anim_vec_tmp";

void anim_doodad_noop_1411524f0() {}
void anim_doodad_noop_14112bf80() {}

} // namespace

// 0x14118EC10 (real 0x14118F810, 308B)
extern "C" AnimEffectInitObj* anim_effect_init_14118f810(AnimEffectInitObj* self, void* a, const AnimVec3* pos,
                                                         float radius, void* d) {
    anim_base_ctor_14118e6a0(self, a, const_cast<AnimVec3*>(pos), d);
    self->ptr48 = 0;
    self->ptr50 = 0;
    self->posX = pos->x;
    self->posY = pos->y;
    self->posZ = pos->z;
    self->ptr7C = 0;
    self->ptr84 = 0;
    self->val8C = 0;
    self->radius = radius;
    self->ptr74 = 0;
    self->val90 = 0x3F800000u;
    self->val98 = 0;
    self->baseZ = pos->z;
    self->ptrA0 = 0;
    self->pA8 = 2.5f;
    self->pAC = 7.0f;
    self->pB0 = 4.5f;
    self->pB4 = 4.7222223f;
    self->pB8 = 2.5f;
    self->pBC = 7.0f;
    self->pC0 = 4.5f;
    self->pC4 = 3.1415927f;
    self->pC8 = 3.1415927f;
    self->valCC = 0x3F800000u;
    self->ptrD8 = 0;
    self->ptrE0 = 0;
    self->ptrE8 = 0;
    self->valF4 = 0;
    self->slotA = 0xFF;
    self->slotB = 0;
    self->ptr58 = 0;
    self->val60 = 0;
    self->timestamp = w94k_stamp_1411cefd0();
    self->stateFlags |= 1u;
    self->scale = radius;
    self->slotA = 0xFF;
    return self;
}

// 0x1411A92B0 (real 0x1411A9EB0, 305B)
extern "C" void anim_callback_move_assign_1411a9eb0(AnimCallbackHost* self, AnimCallbackBox* src) {
    AnimCallbackBox* dst = &self->box;
    void* oldObj = ((dst->slot & 1u) != 0)
        ? reinterpret_cast<void*>(dst->slot & ~std::uintptr_t(1))
        : dst;
    if (oldObj) {
        using DtorFn = void (*)(void*, u32);
        auto** vt = reinterpret_cast<DtorFn**>(oldObj);
        (*vt)[0](oldObj, 0);
        if ((dst->slot & 1u) != 0) {
            w57a_SMemFree(oldObj, nullptr, -6);
        }
        dst->slot = 1;
    }
    void* srcObj = ((src->slot & 1u) != 0)
        ? reinterpret_cast<void*>(src->slot & ~std::uintptr_t(1))
        : src;
    if (!srcObj) {
        return;
    }
    struct AllocInfo {
        u64 size;
        u64 align;
        u8 needCopy;
    } info = {};
    using InfoFn = void (*)(void*, AllocInfo*);
    auto** vt = reinterpret_cast<InfoFn**>(srcObj);
    (*vt)[2](srcObj, &info);
    if (!info.needCopy) {
        dst->slot = reinterpret_cast<std::uintptr_t>(srcObj) | 1u;
        src->slot = 1;
        return;
    }
    if ((info.size > 0x28 || info.align > 8) && (src->slot & 1u) != 0) {
        dst->slot = reinterpret_cast<std::uintptr_t>(srcObj) | 1u;
        src->slot = 1;
        return;
    }
    void* target = dst;
    if (info.size > 0x28 || info.align > 8) {
        target = w57a_AllocTagged(info.size, 11, nullptr, 0, -6, 0);
        if (target != dst) {
            dst->slot = reinterpret_cast<std::uintptr_t>(target) | 1u;
        }
    }
    using CopyFn = void (*)(void*, void*);
    auto** cvt = reinterpret_cast<CopyFn**>(srcObj);
    (*cvt)[3](srcObj, target);
    w49b_FnClear(src);
}

// 0x14115BED0 (real 0x14115CAD0, 299B)
extern "C" void anim_doodad_batch_emit_14115cad0(AnimBatchOwner* owner, void* ctx, i32 idx, i32* batchedCount) {
    auto* info = owner->modelInfo;
    auto* skin = info->skin;
    using GetBatchFn = i32 (*)(void*);
    auto** vt = reinterpret_cast<GetBatchFn**>(owner->modelObj);
    i32 batchIdx = (*vt)[0x80 / 8](owner->modelObj);
    struct BatchScope {
        u8 pad0[0x10];
        const char* fmt;
        u16 skinSection;
        u16 material;
        i32 modelId;
        i32 batchIdx;
    } batchScope = {};
    anim_doodad_log_scope_push_14020fa60(&batchScope, anim_doodad_noop_1411524f0);
    batchScope.fmt = "M2 Doodad Batch: model=%d batch=%u skinSection=%u material=%u";
    batchScope.skinSection = skin->skinSection;
    batchScope.material = skin->material;
    batchScope.modelId = info->modelId;
    batchScope.batchIdx = batchIdx;
    MapObjScopedLogCtx scopedLog = {};
    MapObjScopedCtxPush(&scopedLog, anim_doodad_noop_14112bf80);
    scopedLog.pad = reinterpret_cast<u64>(owner->modelObj);
    using GetNameFn = const char* (*)(void*);
    auto** nvt = reinterpret_cast<GetNameFn**>(owner->modelObj);
    const char* name = (*nvt)[0x190 / 8](owner->modelObj);
    w97y_conv_log_1402134d0(owner->conv, "BatchDoodad: model=%s index=%d batchedCount=%d order=%d",
                            *batchedCount, name);
    (void)idx;
    if ((owner->flagsObj->flags & 0x100u) != 0) {
        anim_batch_emit_a_14115cf50(owner, ctx, idx, batchedCount);
    } else {
        anim_batch_emit_b_14115cc00(owner, ctx, idx, batchedCount);
    }
    MapObjScopedCtxPop(&scopedLog);
    anim_doodad_log_scope_pop_14020fac0(&batchScope);
}

// 0x141146E30 (real 0x141147A30, 299B)
extern "C" void anim_attach_refresh_141147a30(AnimAttachNode* self) {
    if (!self->activeOwner) {
        return;
    }
    if (self->cachedOwner == anim_bone_owner_get_14116bb90(self->activeOwner)) {
        self->cachedOwner = self->fallbackOwner;
    }
    AnimAttachNode::LinkHdr* cur = self->parentHdr;
    while (cur && cur->flag != 0) {
        cur = cur->parent;
    }
    u8* rootOwner = (cur && cur->flag == 0) ? reinterpret_cast<u8*>(cur) : nullptr;
    if (rootOwner) {
        if (rootOwner != self->activeOwner) {
            if (self->prevPtr) {
                *self->prevPtr = self->nextPtr;
            }
            if (self->nextPtr) {
                reinterpret_cast<AnimOwnerLink*>(self->nextPtr)->prevSlot = self->prevPtr;
            }
            self->activeOwner = rootOwner;
            auto** headPtr = &reinterpret_cast<AnimOwnerLink*>(rootOwner)->listHead;
            self->prevPtr = headPtr;
            self->nextPtr = *headPtr;
        }
    } else if (self->activeOwner) {
        if (self->prevPtr) {
            *self->prevPtr = self->nextPtr;
        }
        if (self->nextPtr) {
            reinterpret_cast<AnimOwnerLink*>(self->nextPtr)->prevSlot = self->prevPtr;
        }
        self->activeOwner = nullptr;
    }
    auto* child = self->childHead;
    while (child) {
        using UpdateFn = void (*)(void*);
        auto** vt = reinterpret_cast<UpdateFn**>(child->vtable);
        (*vt)[0xE0 / 8](child);
        child = child->next;
    }
}

// 0x1411AFB90 (real 0x1411B0790, 295B)
extern "C" u8 anim_guid_ray_test_1411b0790(void* unused, const AnimGuidRayReq* req, void* ctx, void* ray,
                                           float* outBest) {
    (void)unused;
    u64 guid = req->guidHigh;
    u64 kind = guid >> 58;
    if (kind != 0xDu && kind != 0) {
        u64 zeroPair[2] = {0, 0};
        u64 resolved[2] = {0, guid};
        anim_guid_resolve_14119a200(resolved, zeroPair);
        guid = resolved[1];
    }
    if (static_cast<u16>(guid >> 42) != 0) {
        return 0;
    }
    u64 raw = req->guidHigh;
    u64 rawKind = raw >> 58;
    if (rawKind != 0xDu && rawKind != 0) {
        u64 zeroPair[2] = {0, 0};
        u64 resolved[2] = {0, raw};
        anim_guid_resolve_14119a200(resolved, zeroPair);
        raw = resolved[1];
    }
    u32 id = (static_cast<u16>(raw >> 42) == 0) ? static_cast<u32>((raw >> 6) & 0x7FFFFFu) : 0u;
    if (!anim_guid_is_valid_1412864d0(id, ctx)) {
        return 0;
    }
    float dist = 0.0f;
    if (!anim_guid_trace_141286510(id, ctx, ray, &dist)) {
        return 0;
    }
    if (dist < *outBest) {
        *outBest = dist;
        return 1;
    }
    return 0;
}

// 0x1411BD580 (real 0x1411BE180, 278B)
extern "C" u8 anim_vec_filter_commit_1411be180(void* self, i32 code, AnimVecSlice* slice) {
    u8 extraBuf[0xB0];
    anim_vec_init_1424c34f0(extraBuf);
    u8 scratch[0x60];
    struct TempVec {
        u8* data;
        std::size_t count;
        i64 cap;
    } tmp = {};
    u8* srcBegin = slice->data;
    std::size_t byteLen = slice->count << 4;
    u8* srcEnd = srcBegin + byteLen;
    u8* range[2] = {};
    anim_vec_filter_1411bee20(&tmp, range, tmp.data + (tmp.count << 4));
    std::size_t kept = static_cast<std::size_t>(range[1] - range[0]) >> 4;
    if (kept != 0) {
        std::size_t keptBytes = (kept << 4) & ~std::size_t(0xF);
        w92_memmove_1404ffe30(range[0], srcBegin, keptBytes);
        srcBegin += keptBytes;
    }
    std::size_t tailBytes = static_cast<std::size_t>(srcEnd - srcBegin) & ~std::size_t(0xF);
    w92_memmove_1404ffe30(range[1], srcBegin, tailBytes);
    u8 ok = anim_vec_commit_1411be6a0(self, code, 0x3A16u, scratch, extraBuf);
    if (tmp.cap >= 0) {
        w57a_SMemFree(tmp.data, kAnimVecTag_142BE7998, -6);
    }
    return ok;
}

// 0x1411C1700 (real 0x1411C2300, 263B)
extern "C" AnimResNode* anim_res_node_ctor_1411c2300(AnimResNode* self) {
    anim_res_base_ctor_1411c0dc0(self);
    self->vtable = g_animResVtbl_1427BBFC0;
    self->stateWord = 0;
    self->ptr198 = 0;
    self->val1A0 = 0;
    for (int i = 0; i < 3; ++i) {
        self->entries[i].tag = 2;
        self->entries[i].a = 1;
        self->entries[i].b = 1;
        self->entries[i].c = 1;
        self->entries[i].d = 0x202;
        self->entries[i].e = 0x82001u;
        self->entries[i].f = 0;
        self->entries[i].g = 0;
    }
    std::memset(self->extra, 0, sizeof(self->extra));
    self->ptr238 = 0;
    self->ptr240 = 0;
    self->ptr248 = 0;
    std::memset(self->entries, 0, sizeof(self->entries));
    w93_memset_140500610(self->body, 0, sizeof(self->body));
    return self;
}

// 0x14116AB60 (real 0x14116B760, 228B)
extern "C" void anim_tree_node_unlink_14116b760(AnimTreeNode* node, u8 releaseRes) {
    if (node->prevSiblingPtr) {
        *node->prevSiblingPtr = node->nextSibling;
    }
    if (node->nextSibling) {
        node->nextSibling->prevSiblingPtr = node->prevSiblingPtr;
    }
    void* resToFree = nullptr;
    if (releaseRes && !anim_node_check_unlink_14116c400(node)) {
        resToFree = node->resource;
    }
    node->flags &= ~4u;
    node->prevSiblingPtr = nullptr;
    node->nextSibling = nullptr;
    node->resource = nullptr;
    node->slotIdx = -1;
    if (resToFree) {
        anim_node_release_14116d050(resToFree);
    }
    auto* child = node->child;
    while (child) {
        using NotifyFn = void (*)(void*);
        auto** vt = reinterpret_cast<NotifyFn**>(child->vtable);
        (*vt)[0xE0 / 8](child);
        child = child->next;
    }
    if (effect_lock_release_14024f090(node->lockData, 1, 1, 0) == 0) {
        u8* owner = node->owner;
        anim_node_detach_14116b5d0(node);
        auto** slot = reinterpret_cast<AnimTreeNode**>(&reinterpret_cast<AnimOwnerLink*>(owner)->freeHead);
        node->prevSelfPtr = slot;
        node->nextSelf = *slot;
        *slot = node;
        if (node->nextSelf) {
            node->nextSelf->prevSelfPtr = &node->nextSelf;
        }
    }
}

// 0x14118B560 (real 0x14118C160, 220B)
extern "C" void anim_skel_stop_all_14118c160(AnimSkelObj* skel, i32 skipStop) {
    if ((skel->flags & 1u) == 0) {
        return;
    }
    if (skipStop == 0) {
        anim_skel_flush_141189c50(skel);
        u16 bone = skel->headBone;
        while (bone != 0xFFFFu) {
            if (bone != 0) {
                const auto* seqInfo = reinterpret_cast<const AnimM2Array*>(skel->model->skin->seqInfo);
                const auto* tracks = reinterpret_cast<const AnimSeqTrackRec*>(seqInfo->baseAddr());
                if (tracks[bone].flag != 0xFFFFu) {
                    anim_skel_stop_slot_14118c250(skel, bone, 5, 1, 0);
                }
            }
            const auto* boneRecs = reinterpret_cast<const AnimSkelBoneRec*>(skel->boneTable);
            bone = boneRecs[bone].nextBone;
        }
        if (skel->headBone == 0) {
            auto* root = reinterpret_cast<AnimSkelBoneEntry*>(skel->boneTable);
            root->ptr = 0;
            root->tag = 0xFFFF0000u;
            root->id = 0xFFFFFFFFu;
            skel->headBone = 0xFFFFu;
        }
    }
    anim_skel_update_a_14118a080(skel);
    anim_skel_update_b_14118a130(skel);
    skel->flags &= ~1u;
}

// 0x14118A790 (real 0x14118B390, 212B)
extern "C" void anim_skel_notify_seq_14118b390(AnimSkelObj* skel, u32 seqId, const u8* overrideCtx) {
    u8* base = skel->model->skin->boneMeta;
    const auto* bones = reinterpret_cast<const AnimM2Array*>(base + 8);
    const u8* tbl = base + 0x10;
    struct SeqOut {
        u16 boneId;
        u8 pad2[3];
        u8 useAlt;
    } out = {};
    anim_skel_lookup_seq_1411863b0(seqId, &out, nullptr, const_cast<AnimM2Array*>(bones), const_cast<u8*>(tbl));
    if (out.useAlt) {
        const auto* ovr = reinterpret_cast<const AnimOverrideCtx*>(overrideCtx);
        bones = ovr->bones;
        tbl = ovr->tbl;
    }
    (void)tbl;
    u16 idx = AnimResolveBoneIndex(out.boneId);
    const auto* entries = reinterpret_cast<const AnimBoneMetaRec*>(bones->baseAddr());
    while (idx < bones->count) {
        const AnimBoneMetaRec& entry = entries[idx];
        if ((entry.flags & 0x130u) == 0) {
            void* target = (out.useAlt == 1) ? skel->altOwner : skel->model;
            anim_bone_notify_14117c210(target);
        }
        idx = entry.nextIdx;
    }
}
