#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_1409D2040();                                                                                        // 0x1409D2040
void* sub_141BA0AD0();                                                                                        // 0x141BA0AD0
void sub_1412BDCF0(void* obj, uint32_t a, uint8_t b);                                                         // 0x1412BDCF0
void sub_1411A6FD0(void* queue, void* arg);                                                                   // 0x1411A6FD0
bool sub_1413558E0(void* obj);                                                                                // 0x1413558E0
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                             // 0x1408638B0
uint8_t sub_14070E050(void* rec, uint32_t itemId, uint32_t suffixId);                                         // 0x14070E050
void sub_14134D140(void* obj);                                                                                // 0x14134D140
uint32_t sub_14134A2B0(int32_t classId, uint32_t slot);                                                       // 0x14134A2B0
void* sub_141358A40(uint32_t value, uint32_t index, uint32_t flags);                                          // 0x141358A40
uint8_t sub_14134EF90(void* entry);                                                                           // 0x14134EF90
void sub_141449A10(void* ctx);                                                                                // 0x141449A10
void sub_141449A40(void* ctx);                                                                                // 0x141449A40
void sub_140A87F30(void* ctx);                                                                                // 0x140A87F30
void sub_1414396F0(void* ctx);                                                                                // 0x1414396F0
uint32_t sub_14058F200(void* L);                                                                              // 0x14058F200
int32_t sub_140590AD0(void* L, int32_t idx);                                                                  // 0x140590AD0
void* sub_14143E370(void* ctx);                                                                               // 0x14143E370
void* sub_14143E380(void* ctx);                                                                               // 0x14143E380
void* sub_141438C60(void* ctx);                                                                               // 0x141438C60
void* sub_141438C70(void* ctx);                                                                               // 0x141438C70
uint32_t sub_141437C00(void* target, void* L, int32_t idx, void* ctx);                                        // 0x141437C00
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                                // 0x14020B190
int32_t sub_1413E1A00(void* unit, uint32_t flag, void* node);                                                 // 0x1413E1A00
void sub_1405D8920(void* p);                                                                                  // 0x1405D8920
void sub_1405D88C0(void* p);                                                                                  // 0x1405D88C0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);                    // 0x141484770
void* sub_1413E1920(void* obj);                                                                               // 0x1413E1920
void sub_14142E3C0(void* model, int32_t kitId);                                                               // 0x14142E3C0
void sub_1413E70A0(void* obj);                                                                                // 0x1413E70A0
void sub_141A56DA0(void* model, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7, int32_t a8, int32_t a9, int32_t a10); // 0x141A56DA0
void sub_141317E60(void* arr, uint32_t addCount, void* ctx);                                                  // 0x141317E60
void sub_14130EA10(void* arr);                                                                                // 0x14130EA10
void sub_14139B040(void* heap, uint32_t newCap);                                                              // 0x14139B040
void* sub_141268AF0();                                                                                        // 0x141268AF0
uint8_t sub_1412D5B70(void* unit);                                                                            // 0x1412D5B70
void sub_1416F4CD0(void* unit);                                                                               // 0x1416F4CD0
void sub_140A83790(void* packet);                                                                             // 0x140A83790
void sub_1402BCD10(void* packet);                                                                             // 0x1402BCD10
void sub_141288940(void* obj);                                                                                // 0x141288940
void* sub_14130E800();                                                                                        // 0x14130E800
void* sub_142362A20(void* pool, uint32_t flags, const char* typeName, int32_t line, uint32_t count);          // 0x142362A20
void sub_1412EA770(void* track, uint32_t flags);                                                              // 0x1412EA770
void sub_1412E9EC0(void* track, uint32_t count, uint32_t elemSize, const void* src);                          // 0x1412E9EC0
void sub_1412E9880(void* arr, uint32_t addCount, void* ctx);                                                  // 0x1412E9880
void sub_1413190B0(void* anim, float rate);                                                                   // 0x1413190B0
void sub_141319DA0(void* anim, float rate);                                                                   // 0x141319DA0
}

extern uint64_t g_unitFlagKey;             // 0x142C8FA2E
extern uint32_t g_unitFlagXor;             // 0x142F8FFC0
extern uint8_t g_unitItemSpecDb2[];        // 0x142CD3BF0
extern void* g_unitBaseVtable;             // 0x1427CB988
extern const char g_luaPathNodeTag[];      // 0x142C2A4D8
extern const char g_scenePathTag[];        // 0x142C2A3F0
extern const char g_unitAttachFile[];      // 0x1427C46D0
extern void* g_animDisplayVtable;          // 0x1427D27C8
extern const char g_animDisplayCbTag[];    // 0x142C2AD08
extern uint8_t g_animDisplayPool[];        // 0x142FA65A8

namespace {

struct UnitGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UnitLazyStateData {
    uint8_t pad00[0x80];
    uint64_t slotA;
    uint64_t slotB;
    uint64_t slotC;
    uint64_t slotD;
    uint8_t padA0[0x08];
    uint8_t modeIndex;
};

struct UnitPlayerIdent {
    uint8_t pad00[0x98];
    uint64_t guidLo;
    uint64_t guidHi;
};

struct UnitLazyState {
    uint8_t pad00[0x84];
    uint32_t flags;
    uint8_t pad88[0x08];
    UnitLazyStateData* state;
};

struct UnitLocalTarget {
    uint8_t pad00[0x10];
    UnitGuid* guid;
    uint8_t pad18[0x15D8];
    UnitGuid targetGuid;
    uint8_t moveQueue[0x08];
};

struct UnitErrInfo {
    uint8_t pad00[0x14];
    uint32_t flags;
};

struct UnitErrWrap {
    uint8_t pad00[0x10];
    UnitErrInfo* info;
};

struct UnitErrOwner {
    uint8_t pad00[0x08];
    UnitErrWrap* wrap;
};

struct UnitItemSpecOwner {
    uint8_t pad00[0x10];
    uint32_t* itemData;
    uint8_t pad18[0x170];
    uint8_t* desc;
};

struct UnitStatDesc {
    uint8_t pad00[0x41];
    int8_t classId;
};

struct UnitStatTable {
    uint8_t pad00[0x20];
    uint32_t values[0x23];
};

struct UnitStatBlock {
    uint8_t pad00[0x180];
    UnitStatDesc* desc;
    uint8_t pad188[0x2F0];
    UnitStatTable* stats;
};

struct UnitStatOwner {
    uint8_t pad00[0x08];
    UnitStatBlock* block;
};

struct UnitResetObj {
    void* vtable;
    uint8_t base[0x58];
    uint64_t ownerRef;
    uint32_t slotIndex;
    uint32_t pad6C;
    uint32_t stateFlags;
    uint32_t pad74;
    uint64_t modelPtr;
    uint32_t activeMode;
    uint32_t pad84;
    uint32_t animId;
    uint32_t pad8C;
    uint32_t varyId;
    uint32_t pad94;
    uint64_t parentNode;
    uint32_t blendFlags;
    uint32_t padA4;
    uint32_t priority;
    uint32_t padAC;
    uint64_t effectHead;
    uint64_t callbackPtr;
    uint32_t timestamp;
    uint64_t auxHandle;
};

struct UnitScenePathEntry {
    uint8_t pad00[0x20];
    void* pathPtr;
    uint8_t pad28[0x18];
};

struct UnitScenePathArray {
    uint32_t count;
    uint32_t pad04;
    UnitScenePathEntry* items;
};

struct UnitKitDesc {
    uint8_t pad00[0x338];
    int32_t kitId;
};

struct UnitKitObj {
    uint8_t pad00[0x08];
    void* inner;
    uint8_t pad10[0x178];
    UnitKitDesc* desc;
};

struct UnitVisualNode {
    uint8_t pad00[0x200];
    UnitVisualNode* next;
};

struct UnitVisualState {
    uint8_t pad00[0xB0];
    UnitVisualNode* head;
    uint8_t padB8[0x118];
    uint32_t flags;
    uint8_t pad1D4[0x34];
    void* resA;
    void* resB;
};

struct UnitInlineArr {
    uint32_t count;
    uint32_t pad04;
    uint8_t* data;
    uint8_t pad10[0x10];
    int32_t inlineCap;
};

struct UnitHeapGrow {
    uint8_t pad00[0x20];
    uint32_t count;
    uint8_t pad24[0x24];
    uint32_t capacity;
    uint32_t maxCapacity;
};

struct UnitAnimPair {
    uint8_t pad00[0x1B8];
    void* animA;
    uint8_t pad1C0[0x18];
    void* animB;
};

struct UnitAnimDesc {
    uint8_t pad00[0x1C0];
    float speedB;
    uint8_t pad1C4[0x10];
    float speedA;
};

struct UnitAnimOwner {
    uint8_t pad00[0x08];
    UnitAnimPair* pair;
    uint8_t pad10[0x178];
    UnitAnimDesc* desc;
};

struct UnitDisplayObj {
    void* vtable;
    uint8_t base[0x1B0];
    void* display;
    uint64_t pad1C0;
    void** callbackSlot;
};

struct UnitTrackEntry48 {
    uint8_t pad00[0x20];
    uint64_t tailLo;
    uint64_t tailHi;
};

struct UnitTrackVec {
    uint32_t count;
    uint32_t pad04;
    uint8_t* data;
    uint8_t pad10[0x10];
    int32_t inlineCap;
};

} // namespace

// 0x141344dd0 (119B) - Unit_EnsureLazyState
uint8_t* Unit_EnsureLazyState(UnitLazyState* obj, uint32_t flag) {
    obj->flags |= flag;
    if (!obj->state) {
        auto* st = static_cast<UnitLazyStateData*>(sub_1409D2040());
        obj->state = st;
        st->slotA = 0;
        st->slotB = 0;
        st->slotC = 0;
        st->slotD = 0;
        st->modeIndex = 0xFFu;
    }
    return reinterpret_cast<uint8_t*>(obj->state);
}

// 0x1412e46b0 (118B) - Unit_QueueMoveIfLocal
void Unit_QueueMoveIfLocal(UnitLocalTarget* unit, void* arg) {
    auto* player = static_cast<UnitPlayerIdent*>(sub_141BA0AD0());
    if (player &&
        player->guidLo == unit->guid->lo &&
        player->guidHi == unit->guid->hi) {
        constexpr uint64_t kMagic = 0x63313C4EC9EB757EULL;
        if (static_cast<uint32_t>((kMagic - g_unitFlagKey) ^ g_unitFlagXor) != 0) {
            sub_1412BDCF0(unit, 0, 1);
        }
    }
    sub_1411A6FD0(unit->moveQueue, arg);
}

// 0x141355f60 (118B) - Unit_CheckErrorFlagCode
bool Unit_CheckErrorFlagCode(UnitErrOwner* owner, uint32_t* outCode) {
    if (!sub_1413558E0(owner)) return false;
    uint32_t flags = owner->wrap->info->flags;
    if ((flags >> 10) & 1u) return true;

    uint32_t code = 0x3FBu;
    if ((flags >> 11) & 1u) code = 0x3FCu;
    else if ((flags >> 12) & 1u) code = 0x403u;
    if (outCode) *outCode = code;
    return false;
}

// 0x14132e4f0 (117B) - Unit_IsItemQualityAbove5
bool Unit_IsItemQualityAbove5(UnitItemSpecOwner* item) {
    uint32_t handle = 0;
    uint32_t itemId = item->itemData[4];
    uint8_t* rec = sub_1408638B0(g_unitItemSpecDb2, static_cast<int32_t>(itemId), 0, &handle);
    if (!rec) return false;
    uint32_t suffixId = item->desc[0x120];
    return static_cast<int32_t>(sub_14070E050(rec, itemId, suffixId)) > 5;
}

// 0x14134cdc0 (117B) - Unit_InitResetObject
UnitResetObj* Unit_InitResetObject(UnitResetObj* obj) {
    sub_14134D140(obj);
    obj->vtable = g_unitBaseVtable;
    obj->ownerRef = 0;
    obj->slotIndex = 0xFFFFFFFFu;
    obj->stateFlags = 0;
    obj->modelPtr = 0;
    obj->activeMode = 0;
    obj->animId = 0;
    obj->varyId = 0;
    obj->parentNode = 0;
    obj->blendFlags = 0;
    obj->priority = 0;
    obj->effectHead = 0;
    obj->callbackPtr = 0;
    obj->timestamp = 0;
    obj->auxHandle = 0;
    return obj;
}

// 0x141358990 (117B) - Unit_GetClassSlotFlag
int32_t Unit_GetClassSlotFlag(UnitStatOwner* owner, uint32_t slotId) {
    UnitStatBlock* blk = owner->block;
    uint32_t idx = sub_14134A2B0(blk->desc->classId, 0xA2);
    uint32_t val = (blk->stats && idx < 0x23u) ? blk->stats->values[idx] : 0;
    void* entry = sub_141358A40(val, slotId, 0);
    if (!entry) return -1;
    return sub_14134EF90(entry);
}

// 0x1413a18c0 (116B) - Unit_BindLuaMethodA
uint32_t Unit_BindLuaMethodA(void* L, int32_t idx, void* ctx) {
    sub_141449A10(ctx);
    if (static_cast<int32_t>(sub_14058F200(L)) < idx) return 0;
    if (sub_140590AD0(L, idx) != 5) return 0;
    return sub_141437C00(sub_14143E370(ctx), L, idx, ctx);
}

// 0x1413a1940 (116B) - Unit_BindLuaMethodB
uint32_t Unit_BindLuaMethodB(void* L, int32_t idx, void* ctx) {
    sub_141449A40(ctx);
    if (static_cast<int32_t>(sub_14058F200(L)) < idx) return 0;
    if (sub_140590AD0(L, idx) != 5) return 0;
    return sub_141437C00(sub_14143E380(ctx), L, idx, ctx);
}

// 0x1413a19c0 (116B) - Unit_BindLuaMethodC
uint32_t Unit_BindLuaMethodC(void* L, int32_t idx, void* ctx) {
    sub_140A87F30(ctx);
    if (static_cast<int32_t>(sub_14058F200(L)) < idx) return 0;
    if (sub_140590AD0(L, idx) != 5) return 0;
    return sub_141437C00(sub_141438C60(ctx), L, idx, ctx);
}

// 0x14143f930 (116B) - Unit_BindLuaMethodD
uint32_t Unit_BindLuaMethodD(void* L, int32_t idx, void* ctx) {
    sub_1414396F0(ctx);
    if (static_cast<int32_t>(sub_14058F200(L)) < idx) return 0;
    if (sub_140590AD0(L, idx) != 5) return 0;
    return sub_141437C00(sub_141438C70(ctx), L, idx, ctx);
}

// 0x1413a8240 (116B) - Unit_FreeScenePaths
void Unit_FreeScenePaths(UnitScenePathArray* arr) {
    for (uint32_t i = 0; i < arr->count; ++i) {
        void* p = arr->items[i].pathPtr;
        if (p) sub_14020B190(p, g_luaPathNodeTag, -2, 0);
    }
    if (arr->items) sub_14020B190(arr->items, g_scenePathTag, -2, 0);
}

// 0x1413e1980 (116B) - Unit_HasAuraVisualFlag
int32_t Unit_HasAuraVisualFlag(UnitVisualState* st, uint32_t flag) {
    if (st->flags & 0x10u) return 1;
    for (UnitVisualNode* n = st->head; n; n = n->next) {
        if (sub_1413E1A00(st, flag, n) != 0) return 1;
    }
    return 0;
}

// 0x1413e7010 (116B) - Unit_ClearVisualResources
void Unit_ClearVisualResources(UnitVisualState* st, int32_t forceDirty) {
    if (st->resA) {
        sub_1405D8920(st->resA);
        st->flags |= 0x200u;
        st->resA = nullptr;
    }
    if (st->resB) {
        sub_1405D88C0(st->resB);
        st->flags |= 0x200u;
        st->resB = nullptr;
    }
    if (forceDirty) st->flags |= 0x200u;
}

// 0x1412d8190 (115B) - Unit_UpdateAttachedKit
int32_t Unit_UpdateAttachedKit(const void* guid) {
    auto* obj = static_cast<UnitKitObj*>(sub_141484770(guid, 8, g_unitAttachFile, 0x832));
    if (!obj) return 1;
    int32_t kitId = obj->desc->kitId;
    if (kitId <= 0) {
        sub_1413E70A0(obj->inner);
        return 1;
    }
    void* model = sub_1413E1920(obj->inner);
    if (model) sub_14142E3C0(model, kitId);
    return 1;
}

// 0x141319490 (113B) - Unit_ResizeInlineArray
void Unit_ResizeInlineArray(UnitInlineArr* arr, uint32_t newCount) {
    if (arr->inlineCap == -1) {
        if (newCount > arr->count) sub_141317E60(arr, newCount - arr->count, nullptr);
        arr->count = newCount;
        return;
    }
    if (newCount <= 3u) {
        arr->inlineCap = static_cast<int32_t>(newCount);
        return;
    }
    sub_14130EA10(arr);
    if (newCount > arr->count) sub_141317E60(arr, newCount - arr->count, nullptr);
    arr->count = newCount;
}

// 0x14139b7a0 (113B) - Unit_MaybeGrowHeapTable
int32_t Unit_MaybeGrowHeapTable(UnitHeapGrow* h) {
    if (h->count * 2 + 2 <= h->capacity) return 0;
    uint32_t nextCap = h->capacity * 2 + 2;
    if (nextCap <= h->maxCapacity) {
        uint32_t v = nextCap - 1;
        v |= v >> 1;
        v |= v >> 2;
        v |= v >> 4;
        v |= v >> 8;
        v |= v >> 16;
        nextCap = v + 1;
    } else {
        nextCap = h->maxCapacity;
    }
    if (nextCap <= h->capacity + 1) return 0;
    sub_14139B040(h, nextCap);
    return 1;
}

// 0x1413bf110 (113B) - Unit_HandleInteractionClose
void Unit_HandleInteractionClose(UnitLocalTarget* unit) {
    auto* player = static_cast<UnitLocalTarget*>(sub_141268AF0());
    if (sub_1412D5B70(unit) && player &&
        unit->guid->lo == player->targetGuid.lo &&
        unit->guid->hi == player->targetGuid.hi) {
        sub_1416F4CD0(unit);
        return;
    }
    uint8_t pkt[0x28] = {};
    sub_140A83790(pkt);
    sub_1402BCD10(pkt);
}

// 0x1414283e0 (113B) - Unit_InitAnimatedDisplay
UnitDisplayObj* Unit_InitAnimatedDisplay(UnitDisplayObj* self) {
    sub_141288940(self);
    self->vtable = g_animDisplayVtable;
    self->display = nullptr;
    self->pad1C0 = 0;
    self->callbackSlot = nullptr;
    self->display = sub_14130E800();
    auto* slot = static_cast<void**>(sub_142362A20(g_animDisplayPool, 0, g_animDisplayCbTag, -2, 1));
    self->callbackSlot = slot;
    *slot = self;
    return self;
}

// 0x1412e9e50 (112B) - Unit_CopyTrackFloats
void Unit_CopyTrackFloats(UnitTrackVec* track, uint32_t count, const uint32_t* src) {
    sub_1412EA770(track, count);
    if (track->inlineCap == -1) {
        sub_1412E9EC0(track, count, 4, src);
        return;
    }
    auto* dst = reinterpret_cast<uint32_t*>(track);
    for (uint32_t i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}

// 0x1412ea8f0 (112B) - Unit_ResizeTrack48
void Unit_ResizeTrack48(UnitTrackVec* track, uint32_t newCount) {
    uint32_t oldCount = track->count;
    if (newCount > oldCount) {
        sub_1412E9880(track, newCount - oldCount, nullptr);
        auto* entries = reinterpret_cast<UnitTrackEntry48*>(track->data);
        for (uint32_t i = track->count; i < newCount; ++i) {
            entries[i].tailLo = 0;
            entries[i].tailHi = 0;
        }
    }
    track->count = newCount;
}

// 0x1412f4220 (112B) - Unit_UpdateAnimSpeedA
void Unit_UpdateAnimSpeedA(UnitAnimOwner* owner) {
    float spd = owner->desc->speedA;
    float rate = (spd > 0.0001f) ? (1.0f / spd) : 1.0f;
    if (owner->pair->animA) sub_1413190B0(owner->pair->animA, rate);
    if (owner->pair->animB) sub_1413190B0(owner->pair->animB, rate);
}

// 0x1412f5f70 (112B) - Unit_UpdateAnimSpeedB
void Unit_UpdateAnimSpeedB(UnitAnimOwner* owner) {
    float spd = owner->desc->speedB;
    float rate = (spd > 0.0001f) ? (1.0f / spd) : 1.0f;
    if (owner->pair->animA) sub_141319DA0(owner->pair->animA, rate);
    if (owner->pair->animB) sub_141319DA0(owner->pair->animB, rate);
}
