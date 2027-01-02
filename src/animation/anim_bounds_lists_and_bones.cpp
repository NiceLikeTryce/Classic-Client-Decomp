#include "wow/animation.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <malloc.h>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct AnimVec3 {
    float x, y, z;
};

struct AnimBox {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};

struct AnimSphere {
    float cx, cy, cz, radius;
};

struct AnimLink {
    AnimLink* next;
    u64 prevTagged;
    u32 ownerOff;
};

struct AnimRawList {
    u8 pad0[0x10];
    u64 headTagged;
};

struct AnimRawNode {
    u8 pad0[8];
    AnimRawNode* next;
};

struct AnimRemapHdr {
    u16 count;
    u16 ptrHigh;
    u32 ptrLow;
};

struct AnimRemapHolder {
    u8 pad0[8];
    AnimRemapHdr* hdr;
};

struct AnimBoneTblHdr {
    u8 pad0[0xa];
    u16 ptrHigh;
    u32 ptrLow;
};

struct AnimBoneTblHolder {
    u8 pad0[8];
    AnimBoneTblHdr* hdr;
};

struct AnimBoneEntry {
    u8 pad0[0x58];
    u32 flags;
    u8 pad5C[0x34];
};

struct AnimIdNode {
    AnimLink link;
    u32 key;
    u32 id;
    u8 pad18[0x74];
    u32 flags;
};

struct AnimIdList {
    u8 pad0[8];
    u64 headTagged;
};

struct AnimNodeList {
    u8 pad0[0x10];
    u64 headTagged;
};

struct AnimDualList {
    AnimRawList listA;
    AnimRawList listB;
};

struct AnimMoveNode {
    AnimLink link;
    u8 pad10[0x30];
    u32 id;
};

struct AnimMoveList {
    u8 pad0[8];
    AnimMoveNode* head;
    u8 pad10[0x18];
    u64 listHeadTagged;
    u32 count;
};

struct AnimModelData {
    u8 pad0[0x120];
    u16 emitterCount;
    u8 pad122[6];
    u16 subCount;
};

struct AnimModelHeader {
    u8 pad0[0x1d8];
    AnimModelData* data;
    u8 pad1E0[0x18];
    AnimBox bounds;
};

struct AnimModelObj {
    void** vtable;
    u32 flags;
    u8 padC[0x3c4];
    AnimModelHeader* header;
    u8 pad3D8[0x100];
    void (*postCb)(void*, void*);
    u8 postData[0xc0];
    void** emitters;
    u8 pad5A8[8];
    void** subModels;
    u8 pad5B8[0x18];
    void* gpuRes;
    u8 pad5D8[0x40];
    AnimModelObj* child;
};

struct AnimSubInst {
    u8 pad0[0x1e0];
    u32 flags;
};

struct AnimSwapArr {
    u32 count;
    u32 pad4;
    void** items;
};

struct AnimUnregObj {
    void** vtable;
    u8 pad8[0x20];
    void (*cleanup)(void*);
    u8 pad30[0x28];
    u8 state[0x38];
    u8 active;
    u8 pad91[0x4ef];
    u8 timer[0x10];
};

struct AnimRefPool {
    u8 pad0[0x60];
    u32 resetStamp;
    u8 pad64[0x1c];
    i32 linkOffset;
    u8 pad84[4];
    AnimLink* freeHead;
};

struct AnimRefNode {
    volatile i32 refCount;
    volatile i32 useCount;
    AnimRefPool* pool;
    u8 pad10[0x38];
    u32 stamp;
};

struct AnimCmdEvent {
    u32 kind;
    u32 pad4;
    AnimCmdEvent* next;
    u32 time;
    u32 pad14;
    u32 arg;
    float value;
    u8 flag;
};

struct AnimCmdOwner {
    u8 pad0[0x78];
    u32 time;
};

struct AnimCmdQueue {
    u8 pad0[8];
    u32 flags;
    u8 padC[0xc];
    AnimCmdOwner* owner;
    u8 pad20[0x48];
    AnimCmdEvent** tail;
    u8 pad70[0x590];
    AnimRemapHolder* remapHolder;
};

struct AnimBoneRecord {
    u16 key;
    u8 pad2[0x3a];
    u16 parent;
    u16 nextIndex;
};

struct AnimBoneHolder {
    u8 pad0[0x1a8];
    AnimBoneTblHolder* tablePtr;
    u8 pad1B0[0x30];
    u32* overrideFlags;
    u8 pad1E8[0x50];
    void* activePtr;
};

struct AnimFileReq {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x18];
    char path[0x104];
    u32 fileId;
    u32 pad134;
    u8* handle;
};

struct AnimAsyncTask {
    u8 pad0[0x10];
    u32 flags;
    u8 extra;
    u8 pad15[0x123];
    void* handle;
};

struct AnimStateCtrl {
    u8 pad0[0x28];
    u32 duration;
    u8 pad2C[0x2c];
    u32 flagsA;
    u32 flagsB;
    u8 pad60[0x38];
    u32 elapsed;
    u32 remaining;
    u8 padA0[0x30];
    float speed;
    u8 padD4[4];
    void* extra;
};

struct AnimRibbonObj {
    u8 pad0[0x30];
    u8 buf[0x10];
    u32 count;
    u8 pad44[0x134];
    u32 overrideCount;
    u8 pad17C[0x90];
    u32 dirty;
};

struct AnimXformObj {
    u8 pad0[0x100];
    float mat[16];
    AnimVec3 pos;
};

struct AnimFileHdr {
    u8 pad0[0x1d8];
    void* data;
    u8 pad1E0[0x78];
    const u8* buf;
};

struct AnimGpuRes {
    u8 pad0[8];
    u32 count;
    u8 padC[0x24];
    void* handle;
};

struct AnimGpuHandle {
    u8 pad0[6];
    u8 ready;
    u8 done;
};

struct AnimChunkDesc {
    u16 type;
    u16 pad2;
    u32 pad4;
    u64 size;
    u8 flag;
    u8 pad11[3];
    u32 zero;
    void* data;
};

struct AnimFileTime {
    u32 low;
    u32 high;
};

struct AnimBoneSub {
    u8 pad0[0x2c];
    u16 boneCount;
    u8 pad2E[6];
    u16 remapCount;
    u16 remapHigh;
    u32 remapLow;
};

struct AnimBoneModel {
    u8 pad0[0x3d0];
    AnimModelHeader* primary;
    AnimModelHeader* alt;
    u8 pad3E0[0x70];
    AnimBoneEntry* boneArray;
    u8 pad458[0x1a0];
    void* overrideObj;
};

struct AnimCheckNode {
    AnimCheckNode* prev;
    AnimCheckNode* next;
    AnimVec3 pos;
    u8 pad1C[0x44];
    u8 flags;
    u8 pad61[0x77];
    void* sub;
};

struct AnimCheckList {
    u8 pad0[0x10];
    u64 headTagged;
};

} // namespace

extern "C" {

extern AnimMoveNode* g_anim_free_head;
extern AnimSwapArr g_anim_reg_arr;
extern u32 g_anim_last_err;
extern void* g_anim_log_ptr;
extern void* g_anim_gpu_mgr;
extern u64 g_anim_global_cb_ctx;
extern float g_anim_len_eps;

void anim_model_prepare(AnimModelObj* obj);
void anim_model_dirty_apply(AnimModelObj* obj, AnimModelObj* target);
void anim_sub_update(void* sub, void* ctx);
void anim_emit_update(void* emitter, void* ctx);
void anim_node_unlink_cb(AnimIdNode* node);
void anim_pool_release(void* node);
void anim_list_clear(void* list);
void anim_list_dtor(void* list);
void anim_swap_remove_cb(AnimSwapArr* arr, u32 count, void* arg);
void anim_unreg_clear_a(void* fn, u32 z);
void anim_unreg_clear_b(void* fn, u32 z);
void anim_timer_reset(void* timer, u32 z);
void anim_ref_pre_release(AnimRefNode* node);
void anim_ref_post_release();
void anim_ref_free(AnimRefNode* node);
AnimCmdEvent* anim_cmd_alloc();
void anim_cmd_dispatch(AnimCmdQueue* q, u32 mappedIdx, float val);
u8 anim_relocate_test(void* ctx, void* dst, void* src, u32 flags, void* buf);
void anim_relocate_apply(void* ctx, const void* src, void* a, void* b, u32 flag, u8 flag2, float val);
u16 anim_bone_remap(u16 key);
void anim_file_close(void* handle);
void anim_fmt_file_id(u32 id, char* dst, u32 cap);
i32 anim_file_get_kind(u32 a, u32 b);
void* anim_gpu_create(const AnimChunkDesc* desc);
u8 anim_gpu_ready(void* handle);
void anim_win_get_times(AnimFileTime* create, AnimFileTime* exit, AnimFileTime* kernel, AnimFileTime* user);
void* anim_open_token();
i32 anim_lookup_priv(void* luid, void* out);
i32 anim_adjust_priv(void* token, u32 flag, void* state, u32 size, void* prev, void* ret);
void* anim_open_async(void* src, u8 flag, AnimAsyncTask* task, void* cb, void* cbA, void* cbB, void* cbC, void* cbD, u64 z, void* cbE);
void anim_state_sync(AnimStateCtrl* ctrl, u8 flag, u8 one);
void anim_state_event(AnimStateCtrl* ctrl, u32 z, u8 flag);
u8 anim_check_flag(AnimCheckNode* node, u32 bit);
void anim_check_update(AnimCheckNode* node, void* arg);
void anim_ribbon_copy(void* buf, AnimVec3* out, u32 count);
void anim_ribbon_write(void* buf, AnimVec3* src, u32 count);
void anim_log_write(void* log, const char* fmt, ...);
i32 anim_parse_chunk(const u8* buf, u32 size, void* a, const u8* b, void* outHdr);
void anim_move_reinsert(AnimMoveList* list);
void anim_mat_rotate(float* mat, float angle);
void anim_mat_scale(float* mat, float scale);
void anim_mat_commit(AnimXformObj* obj);
u32 anim_bone_get_override(void* obj, u32 idx);

static inline bool anim_ptr_valid(u64 p) {
    return (p & 1ull) == 0 && p != 0;
}

static inline void anim_unlink_link(AnimLink* link) {
    if (link->next == nullptr) {
        return;
    }
    u64 prev = link->prevTagged;
    AnimLink** slot = nullptr;
    if (anim_ptr_valid(prev)) {
        i32 off = static_cast<i32>(reinterpret_cast<u64>(link) - link->next->ownerOff);
        slot = reinterpret_cast<AnimLink**>(prev + static_cast<i64>(off));
    } else {
        slot = reinterpret_cast<AnimLink**>(prev & ~1ull);
    }
    *slot = link->next;
    link->next->prevTagged = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

static inline void anim_push_global_free(AnimLink* link) {
    link->next = &g_anim_free_head->link;
    link->prevTagged = g_anim_free_head->link.prevTagged;
    g_anim_free_head->link.prevTagged = reinterpret_cast<u64>(link);
    g_anim_free_head = reinterpret_cast<AnimMoveNode*>(link);
}

// 0x14113A590 (real 0x14113B190, 199B)
void anim_copy_bounds_sphere(AnimModelObj* obj, AnimBox* outBox, AnimSphere* outSphere) {
    if ((obj->flags & 1u) == 0) {
        anim_model_prepare(obj);
    }
    const AnimBox* src = &reinterpret_cast<AnimModelHeader*>(obj)->bounds;
    *outBox = *src;
    outSphere->cx = (outBox->minX + outBox->maxX) * 0.5f;
    outSphere->cy = (outBox->minY + outBox->maxY) * 0.5f;
    outSphere->cz = (outBox->minZ + outBox->maxZ) * 0.5f;
    float dx = outBox->maxX - outBox->minX;
    float dy = outBox->maxY - outBox->minY;
    float dz = outBox->maxZ - outBox->minZ;
    outSphere->radius = std::sqrt(dx * dx + dy * dy + dz * dz) * 0.5f;
}

// 0x1411AC5E0 (real 0x1411AD1E0, 199B)
void anim_idlist_recycle_matching(AnimNodeList* list, u32 matchId) {
    u64 curTagged = list->headTagged;
    auto* cur = anim_ptr_valid(curTagged) ? reinterpret_cast<AnimIdNode*>(curTagged) : nullptr;
    while (anim_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* next = reinterpret_cast<AnimIdNode*>(cur->link.prevTagged);
        if (cur->id == matchId) {
            anim_node_unlink_cb(cur);
            anim_unlink_link(&cur->link);
            anim_push_global_free(&cur->link);
        }
        cur = next;
    }
}

// 0x141135180 (real 0x141135D80, 195B)
void anim_model_update_children(AnimModelObj* obj, void* ctx) {
    AnimModelData* data = obj->header->data;
    for (u32 i = 0; i < data->subCount; ++i) {
        anim_sub_update(obj->subModels[i], ctx);
    }
    for (u32 i = 0; i < data->emitterCount; ++i) {
        anim_emit_update(obj->emitters[i], ctx);
    }
    if (obj->postCb != nullptr) {
        obj->postCb(ctx, obj->postData);
    }
}

// 0x141136B40 (real 0x141137740, 194B)
void anim_model_propagate_gpu_dirty(AnimModelObj* obj) {
    if ((obj->flags & 1u) == 0) {
        auto* vtbl = *reinterpret_cast<void (***)(AnimModelObj*, u32)>(obj);
        vtbl[1](obj, 0);
    }
    AnimModelData* data = obj->header->data;
    if (data == nullptr) {
        return;
    }
    bool childHasGpu = false;
    for (AnimModelObj* c = obj->child; c != nullptr; c = c->child) {
        if (c->gpuRes != nullptr) {
            childHasGpu = true;
            break;
        }
    }
    if (childHasGpu) {
        for (u32 i = 0; i < data->subCount; ++i) {
            auto* sub = static_cast<AnimSubInst*>(obj->subModels[i]);
            sub->flags |= 0x8000u;
        }
    }
    if (obj->gpuRes != nullptr) {
        anim_model_dirty_apply(obj, obj);
    }
}

// 0x1411959C0 (real 0x1411965C0, 194B)
void anim_dual_list_destroy(AnimDualList* dual) {
    u64 headA = dual->listA.headTagged;
    auto* cur = anim_ptr_valid(headA) ? reinterpret_cast<AnimRawNode*>(headA) : nullptr;
    while (anim_ptr_valid(reinterpret_cast<u64>(cur))) {
        AnimRawNode* next = cur->next;
        anim_pool_release(cur);
        cur = next;
    }
    u64 headB = dual->listB.headTagged;
    cur = anim_ptr_valid(headB) ? reinterpret_cast<AnimRawNode*>(headB) : nullptr;
    while (anim_ptr_valid(reinterpret_cast<u64>(cur))) {
        AnimRawNode* next = cur->next;
        anim_pool_release(cur);
        cur = next;
    }
    anim_list_clear(&dual->listA);
    anim_list_clear(&dual->listB);
    anim_list_dtor(&dual->listB);
    anim_list_dtor(&dual->listA);
}

// 0x141195C40 (real 0x141196840, 193B)
u8 anim_check_list_any_moving(AnimCheckList* list, void* arg) {
    u64 curTagged = list->headTagged;
    auto* cur = anim_ptr_valid(curTagged) ? reinterpret_cast<AnimCheckNode*>(curTagged) : nullptr;
    u8 any = 0;
    while (anim_ptr_valid(reinterpret_cast<u64>(cur))) {
        AnimCheckNode* next = cur->next;
        anim_check_update(cur, arg);
        float d2 = cur->pos.x * cur->pos.x + cur->pos.y * cur->pos.y + cur->pos.z * cur->pos.z;
        if (std::fabs(d2) >= g_anim_len_eps) {
            any = 1;
        }
        cur = next;
    }
    return any;
}

// 0x1411C14D0 (real 0x1411C20D0, 193B)
void anim_unreg_instance(AnimUnregObj* obj) {
    i32 count = static_cast<i32>(g_anim_reg_arr.count);
    for (i32 i = count - 1; i >= 0; --i) {
        if (g_anim_reg_arr.items[i] == obj) {
            g_anim_reg_arr.items[i] = g_anim_reg_arr.items[count - 1];
            --count;
            if (static_cast<u32>(count) > g_anim_reg_arr.count) {
                anim_swap_remove_cb(&g_anim_reg_arr, static_cast<u32>(count) - g_anim_reg_arr.count, nullptr);
            }
            g_anim_reg_arr.count = static_cast<u32>(count);
            break;
        }
    }
    if (count == 0) {
        anim_unreg_clear_a(reinterpret_cast<void*>(&anim_unreg_instance), 0);
        anim_unreg_clear_b(reinterpret_cast<void*>(&anim_unreg_instance), 0);
    }
    auto* vtbl = *reinterpret_cast<void (***)(AnimUnregObj*)>(obj);
    vtbl[15](obj);
    anim_timer_reset(obj->timer, 0);
    if (obj->active != 0) {
        obj->cleanup(obj->state);
        obj->active = 0;
    }
}

// 0x14112A580 (real 0x14112B180, 192B)
i32 anim_ref_release_full(AnimRefNode* node) {
    node->useCount--;
    anim_ref_pre_release(node);
    node->refCount--;
    if (node->refCount == 0) {
        AnimRefPool* pool = node->pool;
        if (pool == nullptr) {
            anim_ref_free(node);
            anim_ref_post_release();
            return 0;
        }
        node->stamp = pool->resetStamp;
        auto* link = reinterpret_cast<AnimLink*>(reinterpret_cast<u8*>(node) + pool->linkOffset);
        anim_unlink_link(link);
        link->next = pool->freeHead;
        link->prevTagged = pool->freeHead->prevTagged;
        pool->freeHead->prevTagged = reinterpret_cast<u64>(node);
        pool->freeHead = link;
    }
    anim_ref_post_release();
    return node->refCount;
}

// 0x14114A4D0 (real 0x14114B0D0, 192B)
void anim_cmd_queue_or_dispatch(AnimCmdQueue* q, u32 boneIdx, float val) {
    if ((q->flags & 1u) == 0) {
        AnimCmdEvent* ev = anim_cmd_alloc();
        if (ev == nullptr) {
            return;
        }
        ev->kind = 0x13;
        ev->next = nullptr;
        ev->time = q->owner->time;
        ev->arg = boneIdx;
        ev->value = val;
        ev->flag = 0;
        *q->tail = ev;
        q->tail = &ev->next;
        return;
    }
    u16 mapped = 0;
    if (boneIdx != 0xffffffffu) {
        const AnimRemapHdr* hdr = q->remapHolder->hdr;
        if (boneIdx >= hdr->count) {
            mapped = 0xffffu;
        } else {
            u64 lo = hdr->ptrLow;
            u64 hi = hdr->ptrHigh;
            const auto* table = reinterpret_cast<const u16*>((hi << 32) | lo);
            mapped = table[boneIdx];
        }
    }
    anim_cmd_dispatch(q, mapped, val);
}

// 0x1411A3E50 (real 0x1411A4A50, 191B)
u8 anim_relocate_and_apply(void* ctx, void* dst, void* src, const u8* rect, void* a, void* b, u32 flag, u8 flag2, float val) {
    u8 localRect[0x10];
    std::memcpy(localRect, rect, sizeof(localRect));
    if (anim_relocate_test(ctx, dst, src, 0x40, localRect) == 0) {
        return 0;
    }
    anim_relocate_apply(ctx, rect, a, b, flag, flag2, val);
    return 1;
}

// 0x1411781C0 (real 0x141178DC0, 190B)
i32 anim_bone_has_override(AnimBoneHolder* holder, u32 startIdx) {
    if (holder->activePtr == nullptr) {
        return 0;
    }
    u32 curIdx = startIdx;
    for (;;) {
        const AnimBoneTblHdr* hdr = holder->tablePtr->hdr;
        const auto* recs = reinterpret_cast<const AnimBoneRecord*>((static_cast<u64>(hdr->ptrHigh) << 32) | hdr->ptrLow);
        const AnimBoneRecord* rec = &recs[curIdx];
        u16 idx = anim_bone_remap(rec->key);
        for (;;) {
            if (holder->overrideFlags[idx] != 0) {
                return 0;
            }
            const AnimBoneTblHdr* hdr2 = holder->tablePtr->hdr;
            const auto* recs2 = reinterpret_cast<const AnimBoneRecord*>((static_cast<u64>(hdr2->ptrHigh) << 32) | hdr2->ptrLow);
            u16 parent = recs2[idx].parent;
            if (parent == 0xffffu) {
                break;
            }
            idx = parent;
        }
        curIdx = rec->nextIndex;
        if (curIdx == startIdx) {
            return 1;
        }
    }
}

// 0x14116F130 (real 0x14116FD30, 189B)
void anim_file_req_complete(AnimFileReq* req, void* handle) {
    if (handle != nullptr) {
        anim_file_close(handle);
    }
    char pathBuf[0x104];
    if (req->path[0] == '\0') {
        anim_fmt_file_id(req->fileId, pathBuf, sizeof(pathBuf));
    } else {
        std::strncpy(pathBuf, req->path, sizeof(pathBuf) - 1);
        pathBuf[sizeof(pathBuf) - 1] = '\0';
    }
    const u32* hdr = reinterpret_cast<const u32*>(req->handle);
    i32 kind = anim_file_get_kind(hdr[0x52], hdr[0x53]);
    if (kind != 2 && kind != 7) {
        g_anim_last_err = hdr[0x41];
    }
    req->flags |= 0x10u;
    req->handle = nullptr;
}

// 0x1411359C0 (real 0x1411365C0, 186B)
u8 anim_gpu_ensure_uploaded(AnimModelObj* obj) {
    auto* res = static_cast<AnimGpuRes*>(obj->gpuRes);
    if (res->handle == nullptr) {
        AnimChunkDesc desc;
        std::memset(&desc, 0, sizeof(desc));
        desc.type = 1;
        desc.size = static_cast<u64>(res->count) * 2;
        desc.flag = 1;
        desc.zero = 0;
        auto* vtbl = *reinterpret_cast<void* (***)(AnimModelObj*)>(obj);
        desc.data = vtbl[0x32](obj);
        res->handle = anim_gpu_create(&desc);
    }
    auto* handle = static_cast<AnimGpuHandle*>(res->handle);
    if (anim_gpu_ready(handle) != 0 && (handle->ready == 0 || handle->done != 0)) {
        auto* mgrVtbl = *reinterpret_cast<void (***)(void*, void*, u32, void*, void**)>(g_anim_gpu_mgr);
        void* selfPtr = obj;
        mgrVtbl[0](g_anim_gpu_mgr, handle, 0, nullptr, &selfPtr);
    }
    return 1;
}

// 0x1411CC830 (real 0x1411CD430, 186B)
void anim_get_times_ms(u64* outCreate, u64* outKernel, u64* outUser) {
    AnimFileTime ftCreate = {};
    AnimFileTime ftExit = {};
    AnimFileTime ftKernel = {};
    AnimFileTime ftUser = {};
    anim_win_get_times(&ftCreate, &ftExit, &ftKernel, &ftUser);
    constexpr u64 kTicksPerMs = 10000ull;
    if (outKernel != nullptr) {
        u64 t = (static_cast<u64>(ftKernel.high) << 32) | ftKernel.low;
        *outKernel = t / kTicksPerMs;
    }
    if (outUser != nullptr) {
        u64 t = (static_cast<u64>(ftUser.high) << 32) | ftUser.low;
        *outUser = t / kTicksPerMs;
    }
    if (outCreate != nullptr) {
        u64 t = (static_cast<u64>(ftCreate.high) << 32) | ftCreate.low;
        *outCreate = t / kTicksPerMs;
    }
}

// 0x141195A90 (real 0x141196690, 185B)
u8 anim_move_matching_nodes(AnimMoveList* list, u32 matchId) {
    u32 before = list->count;
    u64 curTagged = list->listHeadTagged;
    auto* cur = anim_ptr_valid(curTagged) ? reinterpret_cast<AnimMoveNode*>(curTagged) : nullptr;
    while (anim_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* next = reinterpret_cast<AnimMoveNode*>(cur->link.prevTagged);
        if (cur->id == matchId) {
            anim_unlink_link(&cur->link);
            cur->link.next = &list->head->link;
            cur->link.prevTagged = list->head->link.prevTagged;
            list->head->link.prevTagged = reinterpret_cast<u64>(cur);
            list->head = cur;
            list->count++;
        }
        cur = next;
    }
    return (list->count > before) ? 1u : 0u;
}

// 0x1411CB790 (real 0x1411CC390, 185B)
u8 anim_adjust_token_priv(void* luid, u8 apply) {
    void* token = anim_open_token();
    if (token == nullptr) {
        return 0;
    }
    u64 prev = 0;
    u64 out = 0;
    i32 ok = anim_adjust_priv(token, 0, nullptr, 0, &out, nullptr);
    if (apply != 0 && ok != 0) {
        u64 state[2] = { 0, prev };
        ok = anim_adjust_priv(token, 0, state, 0x10, &out, nullptr);
    }
    return (ok != 0) ? 1u : 0u;
}

// 0x14116EEE0 (real 0x14116FAE0, 184B)
void anim_async_open_task(AnimAsyncTask* task, void* src, u32 optFlags, u8 extra) {
    task->extra = extra;
    u32 packed = ((optFlags >> 5) & 4u) |
                 ((optFlags & 4u) << 9) |
                 ((optFlags >> 2) & 0x500u) |
                 (optFlags & 2u);
    task->flags = (task->flags & 0xfffff2f1u) | packed;
    task->handle = anim_open_async(src, extra, task, nullptr, nullptr, nullptr, nullptr, nullptr, 0, nullptr);
}

// 0x141194850 (real 0x141195450, 184B)
void anim_state_transition(AnimStateCtrl* ctrl, float speed, u8 flagA, u8 flagB) {
    u32 f = ctrl->flagsA;
    if (((f >> 10) & 1u) != 0) {
        f &= ~(1u << 10);
        f |= (1u << 19);
        ctrl->flagsA = f;
    }
    anim_state_sync(ctrl, flagB, 1);
    f = ctrl->flagsA & 0xfd9fffffu;
    ctrl->flagsA = f;
    if ((ctrl->flagsB & 0x10u) == 0) {
        f &= 0xffffff3fu;
        ctrl->flagsA = f;
    }
    if (((f >> 11) & 1u) == 0) {
        anim_state_event(ctrl, 0, flagA);
        f = ctrl->flagsA;
    }
    ctrl->flagsB &= ~(1u << 14);
    ctrl->speed = speed;
    ctrl->flagsA = (f & 0xfeefffffu) | (1u << 11);
    ctrl->elapsed = 0;
    ctrl->remaining = ctrl->duration;
}

// 0x1411AC6B0 (real 0x1411AD2B0, 184B)
void anim_idlist_recycle_all(AnimNodeList* list) {
    u64 curTagged = list->headTagged;
    auto* cur = anim_ptr_valid(curTagged) ? reinterpret_cast<AnimIdNode*>(curTagged) : nullptr;
    while (anim_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* next = reinterpret_cast<AnimIdNode*>(cur->link.prevTagged);
        anim_node_unlink_cb(cur);
        anim_unlink_link(&cur->link);
        anim_push_global_free(&cur->link);
        cur = next;
    }
}

// 0x1411B6D20 (real 0x1411B7920, 184B)
u8 anim_check_override_combos(AnimCheckNode* node) {
    if ((node->flags & 0x21100200u) != 0) {
        return 1;
    }
    if (node->sub != nullptr && anim_check_flag(node, 0x80) == 0 && anim_check_flag(node, 0x200) != 0) {
        return 1;
    }
    if (node->sub != nullptr && anim_check_flag(node, 0x80) == 0 &&
        anim_check_flag(node, 0x4000000) != 0 && anim_check_flag(node, 2) != 0) {
        return 1;
    }
    if (node->sub != nullptr && anim_check_flag(node, 0x80) == 0 && anim_check_flag(node, 0x40) != 0) {
        return 1;
    }
    return 0;
}

// 0x1411972D0 (real 0x141197ED0, 182B)
void anim_ribbon_wrap_tail(AnimRibbonObj* obj) {
    u32 count = obj->overrideCount;
    if (count == 0xffffffffu) {
        count = obj->count;
    }
    if (count < 4) {
        return;
    }
    auto* verts = static_cast<AnimVec3*>(_alloca(static_cast<size_t>(count) * sizeof(AnimVec3)));
    anim_ribbon_copy(obj->buf, verts, count);
    verts[1] = verts[count - 3];
    anim_ribbon_write(obj->buf, &verts[1], count - 1);
    obj->dirty = 0;
}

// 0x141129F90 (real 0x14112AB90, 180B)
i32 anim_validate_and_parse_chunk(AnimFileHdr* hdr, const u8* buf, u32 size) {
    hdr->buf = buf;
    u8 outHdr[0x50];
    std::memset(outHdr, 0, sizeof(outHdr));
    *reinterpret_cast<u32*>(outHdr) = 0xffffffffu;
    if (buf + size < buf) {
        if (g_anim_log_ptr != nullptr) {
            anim_log_write(g_anim_log_ptr, "invalid chunk bounds", buf, buf, size);
        }
        return 0;
    }
    return (anim_parse_chunk(buf, size, hdr->data, buf, outHdr) != 0) ? 1 : 0;
}

// 0x1411AC770 (real 0x1411AD370, 179B)
void anim_idlist_recycle_one(AnimNodeList* list, u32 matchId) {
    u64 curTagged = list->headTagged;
    auto* cur = anim_ptr_valid(curTagged) ? reinterpret_cast<AnimIdNode*>(curTagged) : nullptr;
    while (anim_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* next = reinterpret_cast<AnimIdNode*>(cur->link.prevTagged);
        if (cur->id == matchId) {
            anim_node_unlink_cb(cur);
            anim_unlink_link(&cur->link);
            anim_push_global_free(&cur->link);
            return;
        }
        cur = next;
    }
}

// 0x141159EC0 (real 0x14115AAC0, 177B)
i32 anim_delta_normalize(void* unused, const AnimVec3* a, const AnimVec3* b, float maxDist, float* outDist, AnimVec3* outDir) {
    (void)unused;
    if (maxDist < g_anim_len_eps) {
        return 0;
    }
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    *outDist = dist;
    if (dist < g_anim_len_eps) {
        return 0;
    }
    float inv = 1.0f / dist;
    outDir->x = dx * inv;
    outDir->y = dy * inv;
    outDir->z = dz * inv;
    return 1;
}

// 0x14116C1C0 (real 0x14116CDC0, 177B)
void anim_xform_set_rot_scale_pos(AnimXformObj* obj, const AnimVec3* pos, float angle, float scale) {
    float s = (scale > 0.001f) ? scale : 1.0f;
    std::memset(obj->mat, 0, sizeof(obj->mat));
    obj->mat[0] = 1.0f;
    obj->mat[5] = 1.0f;
    obj->mat[10] = 1.0f;
    obj->mat[15] = 1.0f;
    anim_mat_rotate(obj->mat, angle);
    anim_mat_scale(obj->mat, s);
    obj->pos = *pos;
    anim_mat_commit(obj);
}

// 0x1411ACD30 (real 0x1411AD930, 177B)
u8 anim_idlist_rekey_node(AnimMoveList* list, u32 matchId, u32 newKey) {
    u64 curTagged = list->listHeadTagged;
    auto* cur = anim_ptr_valid(curTagged) ? reinterpret_cast<AnimIdNode*>(curTagged) : nullptr;
    while (anim_ptr_valid(reinterpret_cast<u64>(cur))) {
        auto* next = reinterpret_cast<AnimIdNode*>(cur->link.prevTagged);
        if (cur->id == matchId) {
            anim_unlink_link(&cur->link);
            cur->key = newKey;
            cur->flags |= 1u;
            anim_move_reinsert(list);
            return 1;
        }
        cur = next;
    }
    return 0;
}

// 0x14112A640 (real 0x14112B240, 175B)
i32 anim_ref_release_simple(AnimRefNode* node) {
    anim_ref_pre_release(node);
    node->refCount--;
    if (node->refCount == 0) {
        AnimRefPool* pool = node->pool;
        if (pool == nullptr) {
            anim_ref_free(node);
            anim_ref_post_release();
            return 0;
        }
        node->stamp = pool->resetStamp;
        auto* link = reinterpret_cast<AnimLink*>(reinterpret_cast<u8*>(node) + pool->linkOffset);
        anim_unlink_link(link);
        link->next = pool->freeHead;
        link->prevTagged = pool->freeHead->prevTagged;
        pool->freeHead->prevTagged = reinterpret_cast<u64>(node);
        pool->freeHead = link;
    }
    anim_ref_post_release();
    return node->refCount;
}

// 0x141138CB0 (real 0x1411398B0, 175B)
u32 anim_bone_get_flag(AnimBoneModel* model, u32 idx) {
    if ((reinterpret_cast<AnimModelObj*>(model)->flags & 1u) == 0) {
        auto* vtbl = *reinterpret_cast<void (***)(AnimBoneModel*, u32)>(model);
        vtbl[1](model, 0);
    }
    if (model->overrideObj != nullptr) {
        return anim_bone_get_override(model->overrideObj, idx);
    }
    AnimModelHeader* hdr = (model->alt != nullptr) ? model->alt : model->primary;
    auto* sub = reinterpret_cast<const AnimBoneSub*>(hdr->data);
    u16 remapped = 0;
    if (idx != 0xffffffffu) {
        if (idx >= sub->remapCount) {
            remapped = 0xffffu;
        } else {
            u64 hi = sub->remapHigh;
            u64 lo = sub->remapLow;
            const auto* table = reinterpret_cast<const u16*>((hi << 32) | lo);
            remapped = table[idx];
        }
    }
    if (remapped >= sub->boneCount) {
        return 0;
    }
    return model->boneArray[remapped].flags;
}

} // extern "C"
