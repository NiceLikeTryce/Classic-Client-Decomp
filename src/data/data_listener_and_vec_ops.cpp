#include "wow/data.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct DataListenerNode {
    DataListenerNode* prev; // +0x00
    DataListenerNode* next; // +0x08
    DataListenerNode* ownerNext; // +0x10
    void* ownerPrevOrTag;        // +0x18
    u64 keyLo;                   // +0x20
    u64 keyHi;                   // +0x28
    u64 pad30;
    void (*callback)(void* ctx, const void* key, void* userData, i32 removeFlag); // +0x38
    void* userData;              // +0x40
};

struct DataListenerSet {
    u8 pad00[0x10];
    u8 header[0x60];             // +0x10
    DataListenerNode listHead;   // +0x70 (prev/next)
    u64 count;                   // +0x80
    u8 pad88[0x18];
    u32 flags;                   // +0xA0
};

struct DataListenerHostVtbl {
    void* pad00[5];
    void (*OnCleared)(void* self, void* header); // +0x28
};

struct DataListenerHost {
    DataListenerHostVtbl* vtbl;
    u8 sub[1];
};

struct DataPair32 {
    void* ptrA;
    void* ptrB;
    void* ptrC;
    void* ptrD;
};

extern const char g_data_listener_tag_142bef240[];

extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void data_listener_free_list_1406e8dd0(DataListenerNode* head); // 0x1406E8DD0
extern "C" void data_listener_on_remove_1406fc760(void* sub, void* ctx); // 0x1406FC760

static void UnlinkListenerOwner(DataListenerNode* node) {
    DataListenerNode* next = node->ownerNext;
    if (!next) {
        return;
    }
    const auto prevRaw = reinterpret_cast<uintptr_t>(node->ownerPrevOrTag);
    DataListenerNode** slot = nullptr;
    if ((prevRaw & 1u) == 0 && prevRaw != 0) {
        const i32 delta = static_cast<i32>(reinterpret_cast<uintptr_t>(&node->ownerNext)) -
                          static_cast<i32>(reinterpret_cast<uintptr_t>(next->ownerPrevOrTag));
        slot = reinterpret_cast<DataListenerNode**>(prevRaw + delta);
    } else {
        slot = reinterpret_cast<DataListenerNode**>(prevRaw & ~static_cast<uintptr_t>(1u));
    }
    *slot = next;
    node->ownerNext->ownerPrevOrTag = node->ownerPrevOrTag;
    node->ownerNext = nullptr;
    node->ownerPrevOrTag = nullptr;
}

// 0x1406FBB60 (368B) - DataClearListenersAndNotify
void DataClearListenersAndNotify(DataListenerSet* set, DataListenerHost* host, void* ctx, const u64* filterKey) {
    if (!filterKey) {
        for (DataListenerNode* n = set->listHead.next; n != &set->listHead; n = n->next) {
            n->callback(ctx, &n->keyLo, n->userData, 1);
        }
        data_listener_free_list_1406e8dd0(&set->listHead);
    } else {
        DataListenerNode* n = set->listHead.next;
        while (n != &set->listHead) {
            DataListenerNode* next = n->next;
            if (filterKey[0] == n->keyLo && filterKey[1] == n->keyHi) {
                n->callback(ctx, &n->keyLo, n->userData, 1);
                n->prev->next = n->next;
                n->next->prev = n->prev;
                UnlinkListenerOwner(n);
                w57a_SMemFree(n, g_data_listener_tag_142bef240, -6);
                --set->count;
            }
            n = next;
        }
        if (set->count != 0) {
            DataListenerNode* front = set->listHead.next;
            front->callback(ctx, &front->keyLo, front->userData, 0);
            return;
        }
    }
    set->flags &= ~4u;
    host->vtbl->OnCleared(host, set->header);
    data_listener_on_remove_1406fc760(host->sub, ctx);
}

// 0x142186710 (276B) - DataMoveConstructRange32
DataPair32* DataMoveConstructRange32(DataPair32* first, DataPair32* last, DataPair32* out) {
    for (DataPair32* cur = first; cur != last; ++cur, ++out) {
        if (out) {
            out->ptrA = cur->ptrA;
            out->ptrB = cur->ptrB;
            cur->ptrB = nullptr;
            out->ptrC = cur->ptrC;
            out->ptrD = cur->ptrD;
            cur->ptrD = nullptr;
        }
    }
    return out;
}

} // namespace wow
