#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern bool sub_140290120(const void*); // 0x140290120
extern void sub_1406EF440(void*, void*, const void*); // 0x1406EF440
extern void sub_1412939C0(void*, uint32_t); // 0x1412939C0
extern bool sub_1414078C0(const void*, const void*); // 0x1414078C0
extern uint8_t g_data_142BA8168[]; // 0x142BA8168
extern uint8_t g_data_142BA8178[]; // 0x142BA8178
extern uint8_t g_data_142C28D80[]; // 0x142C28D80
}

namespace wow {

struct Guid128_w280 {
    uint64_t lo;
    uint64_t hi;
};

struct HashItem_w280 {
    uint8_t  pad00[0x08];
    uint64_t key;    // +0x08
    uint8_t  pad10[0x18];
    uint32_t flags;  // +0x28
};
static_assert(offsetof(HashItem_w280, key) == 0x08, "key");
static_assert(offsetof(HashItem_w280, flags) == 0x28, "flags");

struct HashNode_w280 {
    HashNode_w280* next;     // +0x00
    uint64_t       pad08[2];
    uintptr_t      innerTag; // +0x18
};
static_assert(offsetof(HashNode_w280, innerTag) == 0x18, "innerTag");

struct SceneNode_w280 {
    uint8_t         pad000[0x18];
    Guid128_w280    guid;     // +0x18
    uint8_t         pad028[0x10];
    uint32_t        typeId;   // +0x38
    uint8_t         pad03C[0x28];
    uint32_t        flags;    // +0x64
    uint8_t         pad068[0x08];
    uint8_t         sub70;    // +0x70
    uint8_t         pad071[0x18F];
    SceneNode_w280* next;     // +0x200
};
static_assert(offsetof(SceneNode_w280, typeId) == 0x38, "typeId");
static_assert(offsetof(SceneNode_w280, flags) == 0x64, "flags");
static_assert(offsetof(SceneNode_w280, next) == 0x200, "next");

struct SceneSlot_w280 {
    uint32_t typeId;
};

struct SceneMgr_w280 {
    uintptr_t*       vtbl;
    uint8_t          pad08[0x78];
    SceneSlot_w280** slots;     // +0x80
    uint64_t         slotCount; // +0x88
    uint8_t          pad90[0x20];
    SceneNode_w280*  nodes;     // +0xB0
};
static_assert(offsetof(SceneMgr_w280, slots) == 0x80, "slots");
static_assert(offsetof(SceneMgr_w280, nodes) == 0xB0, "nodes");

// 0x1412941A0 (245B) - UnitHash_RemoveEntry
void UnitHash_RemoveEntry_w280(HashItem_w280* item) {
    using FindFn     = void(__fastcall*)(void*, void*, uint64_t*);
    using DtorFn     = void(__fastcall*)(void*, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);

    if ((item->flags & 0x80u) == 0) {
        return;
    }

    struct Pair {
        HashNode_w280*  node;
        HashNode_w280** bucketHead;
    } found{};
    reinterpret_cast<FindFn>(&sub_1406EF440)(
        reinterpret_cast<void*>(g_data_142BA8168), &found, &item->key);
    if (!found.node) {
        return;
    }

    HashNode_w280** prevPtr = found.bucketHead;
    HashNode_w280* cur = *prevPtr;
    while (cur) {
        HashNode_w280* next = cur->next;
        if (cur == found.node) {
            void* obj = ((cur->innerTag & 1u) != 0)
                ? reinterpret_cast<void*>(cur->innerTag & ~uintptr_t(1))
                : static_cast<void*>(&cur->innerTag);
            if (obj) {
                auto** vt = reinterpret_cast<DtorFn**>(obj);
                (*vt)[0](obj, 0);
                if ((cur->innerTag & 1u) != 0) {
                    reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                        reinterpret_cast<void*>(cur->innerTag & ~uintptr_t(1)), nullptr, -6, 0);
                }
                cur->innerTag = 1;
            }
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                cur, reinterpret_cast<const char*>(g_data_142C28D80), -6, 0);
            *prevPtr = next;
            --(*reinterpret_cast<uint64_t*>(g_data_142BA8178));
            item->flags &= ~0x80u;
            return;
        }
        prevPtr = &cur->next;
        cur = next;
    }
}

// 0x1412942A0 (311B) - SceneMgr_RemoveByType
void SceneMgr_RemoveByType_w280(
    SceneMgr_w280* mgr,
    uint32_t typeId,
    const void* name,
    int flag,
    const Guid128_w280* guid)
{
    using HasNameFn  = bool(__fastcall*)(const void*);
    using MatchFn    = bool(__fastcall*)(const void*, const void*);
    using OnRemoveFn = void(__fastcall*)(SceneMgr_w280*, SceneNode_w280*, int);
    using DestroyFn  = void(__fastcall*)(SceneMgr_w280*, uint32_t);

    if (typeId == 0) {
        return;
    }

    SceneNode_w280* cur = mgr->nodes;
    while (cur) {
        SceneNode_w280* next = cur->next;
        bool match = (cur->typeId == typeId);
        if (match && flag == 0 && ((cur->flags >> 0x11) & 1u) != 0) {
            match = false;
        }
        if (match && static_cast<uint8_t>(guid->hi >> 0x3A) != 0 &&
            static_cast<uint8_t>(cur->guid.hi >> 0x3A) != 0) {
            if (cur->guid.lo != guid->lo || cur->guid.hi != guid->hi) {
                match = false;
            }
        }
        if (match && reinterpret_cast<HasNameFn>(&sub_140290120)(name)) {
            if (reinterpret_cast<MatchFn>(&sub_1414078C0)(&cur->sub70, name)) {
                match = false;
            }
        }
        if (match && ((cur->flags >> 5) & 1u) == 0) {
            reinterpret_cast<OnRemoveFn>(mgr->vtbl[0x98 / 8])(mgr, cur, 0);
        }
        cur = next;
    }

    for (uint32_t i = 0; i < mgr->slotCount; ++i) {
        SceneSlot_w280* s = mgr->slots[i];
        if (s && s->typeId == typeId) {
            reinterpret_cast<DestroyFn>(&sub_1412939C0)(mgr, i);
        }
    }
}

} // namespace wow
