#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_141873CD0(void*, void*); // 0x141873CD0
extern void sub_141873B10(void*, void*); // 0x141873B10
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint8_t g_data_142BBE000[]; // 0x142BBE000
extern uint8_t g_data_142BBE050[]; // 0x142BBE050
extern uint8_t g_data_142BE7368[]; // 0x142BE7368
extern uint8_t g_data_142C374D8[]; // 0x142C374D8
}

namespace wow {

struct Guid128Pair {
    uint64_t lo;
    uint64_t hi;
};

struct GuidTreeNode {
    GuidTreeNode* parent;
    GuidTreeNode* left;
    GuidTreeNode* right;
    uint64_t      pad18;
    Guid128Pair   key;
    Guid128Pair   owner;
};
static_assert(offsetof(GuidTreeNode, key) == 0x20, "key");
static_assert(offsetof(GuidTreeNode, owner) == 0x30, "owner");

struct IntPtrTreeNode {
    IntPtrTreeNode* parent;
    IntPtrTreeNode* left;
    IntPtrTreeNode* right;
    uint64_t        pad18;
    uint32_t        key;
    uint32_t        pad24;
    void*           obj;
};
static_assert(offsetof(IntPtrTreeNode, key) == 0x20, "key");
static_assert(offsetof(IntPtrTreeNode, obj) == 0x28, "obj");

struct Entry32 {
    Guid128Pair key;
    uint64_t    pad10;
    uint8_t     active;
    uint8_t     pad19[7];
};
static_assert(sizeof(Entry32) == 0x20, "Entry32");

struct OwnerCleanup {
    Guid128Pair ownerGuid;
    uint8_t     pad10[0x18];
    uint32_t*   ids;
    uint64_t    idCount;
    int64_t     idCap;
    Entry32*    entries;
    uint64_t    entryCount;
    int64_t     entryCap;
};
static_assert(offsetof(OwnerCleanup, ids) == 0x28, "ids");
static_assert(offsetof(OwnerCleanup, entries) == 0x40, "entries");
static_assert(offsetof(OwnerCleanup, entryCap) == 0x50, "entryCap");

// 0x14186FC00 (428B) - UI_CleanupOwnerMaps
void UI_CleanupOwnerMaps(OwnerCleanup* self) {
    auto* gHead = reinterpret_cast<GuidTreeNode*>(g_data_142BBE050);
    for (uint64_t i = 0; i < self->entryCount; ++i) {
        const Guid128Pair& k = self->entries[i].key;
        GuidTreeNode* cur = gHead->parent;
        GuidTreeNode* lb = gHead;
        while (cur) {
            if (cur->key.hi < k.hi || (cur->key.hi == k.hi && cur->key.lo < k.lo)) {
                cur = cur->right;
            } else {
                lb = cur;
                cur = cur->left;
            }
        }
        if (lb != gHead &&
            (k.hi > lb->key.hi || (k.hi == lb->key.hi && k.lo >= lb->key.lo)) &&
            lb->owner.lo == self->ownerGuid.lo && lb->owner.hi == self->ownerGuid.hi) {
            sub_141873CD0(gHead, lb);
        }
    }

    auto* iHead = reinterpret_cast<IntPtrTreeNode*>(g_data_142BBE000);
    for (uint64_t i = 0; i < self->idCount; ++i) {
        uint32_t k = self->ids[i];
        IntPtrTreeNode* cur = iHead->parent;
        IntPtrTreeNode* lb = iHead;
        while (cur) {
            if (cur->key < k) {
                cur = cur->right;
            } else {
                lb = cur;
                cur = cur->left;
            }
        }
        if (lb != iHead && k >= lb->key) {
            if (lb->obj) {
                auto* vt = *reinterpret_cast<uintptr_t**>(lb->obj);
                using DtorFn = void(__fastcall*)(void*, uint32_t);
                reinterpret_cast<DtorFn>(vt[0])(lb->obj, 1);
            }
            sub_141873B10(iHead, lb);
        }
    }

    for (uint64_t i = 0; i < self->entryCount; ++i) {
        self->entries[i].active = 0;
    }
    if (self->entryCap >= 0) {
        w98d_free_14020b190(self->entries, reinterpret_cast<const char*>(g_data_142C374D8), -6);
    }
    self->entries = nullptr;
    if (self->idCap >= 0) {
        w98d_free_14020b190(self->ids, reinterpret_cast<const char*>(g_data_142BE7368), -6);
    }
    self->ids = nullptr;
}

} // namespace wow
