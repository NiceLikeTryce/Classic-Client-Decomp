// Wave 71 CAnimKitInst creation and animation kit binding.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct AnimKitRemapTbl71 {
    u8  pad00[6];
    u16 count;   // +6
    u8  pad08[16];
    u64 entries; // +24
};
static_assert(offsetof(AnimKitRemapTbl71, count) == 6, "count mismatch");
static_assert(offsetof(AnimKitRemapTbl71, entries) == 24, "entries mismatch");

struct AnimKitRemapVec71 {
    u32                inlineCount; // +0
    u32                pad04;
    AnimKitRemapTbl71* heapPtr;     // +8
    u8                 pad10[48];
    u32                capacity;    // +64 (v8[16])
};
static_assert(offsetof(AnimKitRemapVec71, heapPtr) == 8, "heapPtr mismatch");
static_assert(offsetof(AnimKitRemapVec71, capacity) == 64, "capacity mismatch");

struct AnimKitParams71 {
    i32   blendIn;      // +0
    u32   blendOut;     // +4
    u16   pad08;        // +8
    u16   pad0A;
    float weight;       // +12
    u8    loopFlag;     // +16
    u8    flag17;       // +17
    u16   extra18;      // +18
    u32   startTime;    // +20
    u32   param24;      // +24
    u32   overrideTick; // +28
    u8    hasOverride;  // +32
};
static_assert(offsetof(AnimKitParams71, weight) == 12, "weight mismatch");
static_assert(offsetof(AnimKitParams71, startTime) == 20, "startTime mismatch");
static_assert(offsetof(AnimKitParams71, overrideTick) == 28, "overrideTick mismatch");
static_assert(offsetof(AnimKitParams71, hasOverride) == 32, "hasOverride mismatch");

struct AnimKitListNode71 {
    u64 next;
    u64 prev;
};

struct AnimKitInst71 {
    u64 ptr;           // +0
    u64 count;         // +8
    u64 capBits;       // +16
    u8  inlineBuf[48]; // +24
    u64 slot72;        // +72
    u32 flags;         // +80
    u32 startTime;     // +84
    u8  blendIn;       // +88
    u8  blendOut;      // +89
    u16 priority;      // +90
    u16 weightQ16;     // +92
    u16 extra18;       // +94
    u8  flag17;        // +96
    u8  pad61[3];
    u32 param24;       // +100
    u32 overrideTick;  // +104
    u32 pad6C;
    void* manager;     // +112
    void* dbRec;       // +120
    u32   resolvedId;  // +128
    u32   origId;      // +132
    void* origRec;     // +136
    u8    pad90[32];
    u32   slot176;     // +176
    u32   padB4;
    u64   slot184;     // +184
    u8    padC0[80];
    u32   slot272;     // +272
    u32   pad114;
    i32   modelTime;   // +280
    i32   slot284;     // +284
    u64   listA;       // +288
    u64   listB;       // +296
};
static_assert(offsetof(AnimKitInst71, flags) == 80, "flags mismatch");
static_assert(offsetof(AnimKitInst71, startTime) == 84, "startTime mismatch");
static_assert(offsetof(AnimKitInst71, priority) == 90, "priority mismatch");
static_assert(offsetof(AnimKitInst71, manager) == 112, "manager mismatch");
static_assert(offsetof(AnimKitInst71, origRec) == 136, "origRec mismatch");
static_assert(offsetof(AnimKitInst71, modelTime) == 280, "modelTime mismatch");
static_assert(offsetof(AnimKitInst71, listA) == 288, "listA mismatch");

struct AnimKitMgr71 {
    u32                flags;         // +0
    u32                pad04;
    void*              owner;         // +8
    i32                linkOffset;    // +16
    u32                pad14;
    AnimKitListNode71* head;          // +24
    u8                 pad20[884];
    i32                cachedTime;    // +916
    u8                 pad398[8];
    AnimKitRemapVec71  remapVec;      // +928..+995
    u32                remapCount;    // +992
    u32                pad3E4[2];
    u32                remapMode;     // +1004
};
static_assert(offsetof(AnimKitMgr71, owner) == 8, "owner mismatch");
static_assert(offsetof(AnimKitMgr71, linkOffset) == 16, "linkOffset mismatch");
static_assert(offsetof(AnimKitMgr71, head) == 24, "head mismatch");
static_assert(offsetof(AnimKitMgr71, cachedTime) == 916, "cachedTime mismatch");
static_assert(offsetof(AnimKitMgr71, remapVec) == 928, "remapVec mismatch");
static_assert(offsetof(AnimKitMgr71, remapMode) == 1004, "remapMode mismatch");

extern "C" {
    extern u8  g_w71a_animkit_db2;
    extern u8  g_w71a_animkit_pool;
    extern u16 g_w71a_default_prio;

    i32   w71a_remap_lookup(u32 id, u32 mode, u64 entries, u16 count);
    void* w71a_db2_get_record(void* db2, u32 id, u64 z, char* outBuf);
    void  w71a_ms_init(void* p);
    AnimKitInst71* w71a_pool_alloc(void* pool, i32 z, const char* typeName, i32 mode, i32 count);
    u16   w71a_db2_get_u16(void* rec);
    u32   w71a_db2_get_u32(void* rec);
    u8    w71a_has_time_src();
    i32   w71a_owner_time(void* owner);
    u8    w71a_owner_ready(void* owner);
    u32   w71a_bone_transform_update(AnimKitMgr71* mgr, AnimKitInst71* inst, void* z);
}

extern "C" {

// 0x1413139D9 (2324B) create and bind CAnimKitInst from DB2 AnimKit record
AnimKitInst71* __fastcall AnimKitCreateInst71(
    AnimKitMgr71*          mgr,
    u32                    kitId,
    i32                    isOneShot,
    i32                    priority,
    const AnimKitParams71* params,
    AnimKitInst71*         reuse) {
    if (!mgr->owner) return nullptr;

    u32 resolvedId = kitId;
    const u32 remapCount = (mgr->remapCount == 0xFFFFFFFFu) ? mgr->remapVec.inlineCount : mgr->remapCount;
    if (remapCount) {
        AnimKitRemapTbl71** tbls = (mgr->remapVec.capacity == 0xFFFFFFFFu)
            ? reinterpret_cast<AnimKitRemapTbl71**>(mgr->remapVec.heapPtr)
            : reinterpret_cast<AnimKitRemapTbl71**>(&mgr->remapVec);
        for (u32 i = 0; i < remapCount; ++i) {
            AnimKitRemapTbl71* tbl = tbls[i];
            if (tbl) {
                const i32 mapped = w71a_remap_lookup(resolvedId, mgr->remapMode, tbl->entries, tbl->count);
                if (mapped > 0) resolvedId = static_cast<u32>(mapped);
            }
        }
    }

    char recBuf[72]{};
    void* rec = w71a_db2_get_record(&g_w71a_animkit_db2, resolvedId, 0, recBuf);
    if (!rec) return nullptr;

    AnimKitInst71* inst = reuse;
    if (reuse) {
        w71a_ms_init(&reuse->listA);
    } else {
        inst = w71a_pool_alloc(&g_w71a_animkit_pool, 0, ".?AVCAnimKitInst@@", -2, 1);
        inst->count = 0;
        inst->ptr = reinterpret_cast<u64>(inst->inlineBuf);
        inst->capBits = 0x8000000000000002uLL;
        inst->overrideTick = 0;
        inst->slot176 = 0;
        inst->slot272 = 0;
        inst->listA = 0;
        inst->listB = 0;
        inst->slot72 = 0;
    }

    inst->origRec = nullptr;
    if (w71a_db2_get_u16(rec)) {
        inst->origRec = rec;
        if (mgr->flags & 0x1000u) {
            char recBuf2[72]{};
            const u16 parentId = w71a_db2_get_u16(rec);
            void* parentRec = w71a_db2_get_record(&g_w71a_animkit_db2, parentId, 0, recBuf2);
            if (parentRec) {
                rec = parentRec;
                resolvedId = w71a_db2_get_u16(parentRec);
            }
        }
    }

    AnimKitListNode71* link = reinterpret_cast<AnimKitListNode71*>(reinterpret_cast<u8*>(inst) + mgr->linkOffset);
    if (link->next) {
        u64* prevNext = ((link->prev & 1ull) || !link->prev)
            ? reinterpret_cast<u64*>(link->prev & ~1ull)
            : reinterpret_cast<u64*>(link->prev + static_cast<i32>(reinterpret_cast<std::uintptr_t>(link))
                                     - *reinterpret_cast<i32*>(link->next + 8));
        *prevNext = link->next;
        *reinterpret_cast<u64*>(link->next + 8) = link->prev;
        link->next = 0;
        link->prev = 0;
    }
    AnimKitListNode71* head = mgr->head;
    link->next = reinterpret_cast<u64>(head);
    link->prev = head->prev;
    head->prev = reinterpret_cast<u64>(inst);
    mgr->head = link;

    inst->flags = (inst->flags & 0xFF000000u) | (isOneShot ? 0x1000u : 0u);
    if (params) {
        inst->startTime = params->startTime;
        inst->overrideTick = params->hasOverride ? params->overrideTick : 0u;
        if (params->loopFlag && !w71a_db2_get_u32(rec)) inst->flags |= 0x10000u;
    } else {
        inst->startTime = 0;
        inst->overrideTick = 0;
    }

    if (!reuse) {
        inst->blendIn = (!params || params->blendIn == -1) ? 0xFFu : static_cast<u8>(params->blendIn);
        inst->blendOut = (params && params->blendOut < 0xFFu) ? static_cast<u8>(params->blendOut) : 0xFFu;
        inst->priority = (priority == -1) ? g_w71a_default_prio : static_cast<u16>(priority);
        inst->weightQ16 = 0;
        inst->flags &= 0xFFEFFFFFu;
        if (params) {
            if (params->weight <= 0.0f) {
                inst->weightQ16 = params->pad08;
            } else {
                inst->flags |= 0x100000u;
                inst->weightQ16 = static_cast<u16>(static_cast<i32>(params->weight * 65535.0f));
            }
        }
    }

    if (params) {
        inst->flag17 = params->flag17;
        inst->extra18 = params->extra18;
        inst->param24 = params->param24;
    } else {
        inst->flag17 = 0;
        inst->extra18 = 0;
        inst->param24 = 0;
    }

    inst->origId = kitId;
    inst->manager = mgr;
    inst->dbRec = rec;
    inst->resolvedId = resolvedId;
    if (!reuse) inst->slot184 = 0;

    i32 modelTime = 0;
    if (static_cast<std::int32_t>(mgr->flags) < 0) {
        modelTime = mgr->cachedTime;
    } else if (mgr->owner && w71a_has_time_src()) {
        modelTime = w71a_owner_time(mgr->owner);
    }
    inst->modelTime = modelTime;
    inst->slot284 = -1;

    if (!w71a_owner_ready(mgr->owner)) {
        inst->flags |= 0x2000u;
        return inst;
    }
    return w71a_bone_transform_update(mgr, inst, nullptr) ? inst : nullptr;
}

} // extern "C"

} // namespace wow
