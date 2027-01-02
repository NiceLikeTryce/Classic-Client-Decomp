#include "wow/core.h"

#include <cstdint>
#include <intrin.h>

extern "C" {
void sub_14020A260(void* ptr, std::uint64_t size);                // 0x14020A260
void sub_141195740(void* owner, std::uint32_t a, std::uint8_t b); // 0x141195740

extern std::uint32_t gListACount;             // 0x1431C2940
extern void** gListAData;                     // 0x1431C2948
extern std::uint32_t gListBCount;             // 0x1431C2960
extern void** gListBData;                     // 0x1431C2968
extern const void* kRefHolderVtable;          // 0x14297E5E8
extern void* gThreeLargeBuffers[3];           // 0x143247DE8
extern std::int32_t gReverseListCount;        // 0x1431ADF40
extern std::uint32_t gReverseListReset;       // 0x1431ADC70
extern void** gReverseListData;               // 0x1431ADF38
extern const void* kStreamBaseVtable;         // 0x1426A43B8
extern const void* kStreamAltVtable;          // 0x1425F1E58
extern const void* kStreamLeafVtable;         // 0x1425F1E48
extern const void* kMultiVtable0;             // 0x1427BD048
extern const void* kMultiVtable1;             // 0x1427BD078
extern const void* kMultiVtable2;             // 0x1427BD098
extern void* gTaggedSingleton;                // 0x14316B190
extern void* gAuxSingleton;                   // 0x142FA6700
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

struct LinkSlotHeader {
    IntrusiveLink link;
    i32 offsetDelta;
};

inline void UnlinkTsNode(IntrusiveLink* link) {
    IntrusiveLink* prev = link->prev;
    if (prev == nullptr) {
        return;
    }
    const u64 nextRaw = reinterpret_cast<u64>(link->next);
    IntrusiveLink* slot = nullptr;
    if ((nextRaw & 1ULL) == 0 && nextRaw != 0) {
        const auto* prevHdr = reinterpret_cast<const LinkSlotHeader*>(prev);
        const i32 delta = static_cast<i32>(reinterpret_cast<u64>(link)) - prevHdr->offsetDelta;
        slot = reinterpret_cast<IntrusiveLink*>(nextRaw + static_cast<i64>(delta));
    } else {
        slot = reinterpret_cast<IntrusiveLink*>(nextRaw & ~1ULL);
    }
    slot->prev = prev;
    prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

struct DualLinkedItem {
    IntrusiveLink primary;
    IntrusiveLink secondary;
};

struct UnlinkReturnNode {
    IntrusiveLink link;
    void* payload;
};

struct GuidEntry {
    u64 pad0;
    u64 lo;
    u64 hi;
};

struct GuidOwner {
    u8 pad0[0xE8];
    GuidEntry* entry;
};

struct RefCountedVtable {
    u64 pad0[3];
    void (*destroy)(void*);
};

struct RefCountedControl {
    const RefCountedVtable* vtable;
    u32 pad0;
    volatile long refs;
};

struct RefHolderObj {
    const void* vtable;
    u64 pad0;
    RefCountedControl* control;
    void* owned;
};

struct SlotTargetOwner {
    u8 pad0[0x8D0];
    u16 flags;
    u8 pad1[0x4E];
    void* slot;
};

struct VbTableDesc {
    u32 pad0;
    i32 offset;
};

struct StreamThunk8 {
    const VbTableDesc* vbtable;
    const void* vtable;
};

struct StreamThunk16 {
    const VbTableDesc* vbtable;
    u64 pad0;
    const void* vtable;
};

struct MultiVtableObj {
    const void* vtable0;
    const void* vtable1;
    const void* vtable2;
    i32 refCount;
};

struct TaggedSingletonObj {
    u8 pad0[0x128];
    u32 tag;
};

struct SimpleRefBox {
    i32 refCount;
};

} // namespace

// 0x14147E0B0 (184B)
extern "C" DualLinkedItem* DualLinkedItem_Destroy(DualLinkedItem* item, u32 deleteFlags) {
    UnlinkTsNode(&item->secondary);
    UnlinkTsNode(&item->primary);
    if ((deleteFlags & 1u) != 0) {
        sub_14020A260(item, 0x58);
    }
    return item;
}

// 0x140992D40 (168B)
extern "C" void* UnlinkReturnNode_Destroy(void* unused, UnlinkReturnNode* node) {
    (void)unused;
    void* payload = node->payload;
    UnlinkTsNode(&node->link);
    UnlinkTsNode(&node->link);
    sub_14020A260(node, 0x20);
    return payload;
}

// 0x14182E5C0 (139B)
extern "C" void ClearDualGlobalPtrLists() {
    for (u32 i = 0; i < gListACount; ++i) {
        sub_14020A260(gListAData[i], 0x30);
    }
    gListACount = 0;
    for (u32 i = 0; i < gListBCount; ++i) {
        sub_14020A260(gListBData[i], 0x24);
    }
    gListBCount = 0;
}

// 0x141193FA0 (97B)
extern "C" void GuidOwner_ClearIfMatches(GuidOwner* owner, const u64 matchGuid[2]) {
    GuidEntry* entry = owner->entry;
    if (entry == nullptr) {
        return;
    }
    if ((entry->hi >> 58) == 0 || entry->lo != matchGuid[0] || entry->hi != matchGuid[1]) {
        return;
    }
    sub_14020A260(entry, 0x28);
    owner->entry = nullptr;
    sub_141195740(owner, 0, 1);
}

// 0x14256BEB0 (80B)
extern "C" void RefHolderObj_Destroy(RefHolderObj* self) {
    self->vtable = &kRefHolderVtable;
    if (self->owned != nullptr) {
        sub_14020A260(self->owned, 1);
    }
    RefCountedControl* ctrl = self->control;
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->refs, -1) == 1) {
        ctrl->vtable->destroy(ctrl);
    }
}

// 0x141AC80A0 (79B)
extern "C" void FreeThreeLargeBuffers() {
    for (i32 i = 0; i < 3; ++i) {
        if (gThreeLargeBuffers[i] != nullptr) {
            sub_14020A260(gThreeLargeBuffers[i], 0x703800);
            gThreeLargeBuffers[i] = nullptr;
        }
    }
}

// 0x1416D43C0 (76B)
extern "C" void ClearReverseGlobalPtrList() {
    gReverseListReset = 0;
    for (i32 i = gReverseListCount - 1; i >= 0; --i) {
        sub_14020A260(gReverseListData[i], 0x0C);
    }
    gReverseListCount = 0;
}

// 0x141332A10 (73B)
extern "C" void SlotTargetOwner_ReplaceSlot(SlotTargetOwner* owner, void* nextSlot) {
    if (owner->slot != nullptr) {
        sub_14020A260(owner->slot, 0x60);
    }
    owner->slot = nextSlot;
    if (nextSlot != nullptr) {
        owner->flags &= 0xFFFDu;
    }
}

// 0x140365DD0 (67B)
extern "C" void* StreamThunk8_Destroy(StreamThunk8* self, u8 flags) {
    auto* base = reinterpret_cast<u8*>(&self->vbtable);
    *reinterpret_cast<const void**>(base + self->vbtable->offset) = &kStreamBaseVtable;
    self->vtable = &kStreamLeafVtable;
    if ((flags & 1u) != 0) {
        sub_14020A260(base, 0x20);
    }
    return base;
}

// 0x1402B7690 (67B)
extern "C" void* StreamThunk16_Destroy(StreamThunk16* self, u8 flags) {
    auto* base = reinterpret_cast<u8*>(&self->vbtable);
    *reinterpret_cast<const void**>(base + self->vbtable->offset) = &kStreamAltVtable;
    self->vtable = &kStreamLeafVtable;
    if ((flags & 1u) != 0) {
        sub_14020A260(base, 0x28);
    }
    return base;
}

// 0x1411E9570 (65B)
extern "C" i32 MultiVtableObj_Release(MultiVtableObj* self) {
    const i32 remaining = --self->refCount;
    if (remaining == 0) {
        self->vtable0 = &kMultiVtable0;
        self->vtable1 = &kMultiVtable1;
        self->vtable2 = &kMultiVtable2;
        sub_14020A260(self, 0x20);
    }
    return remaining;
}

// 0x1403F0B00 (59B)
extern "C" void FreePtrRange32(void** first, void** last) {
    while (first != last) {
        if (*first != nullptr) {
            sub_14020A260(*first, 0x20);
        }
        ++first;
    }
}

// 0x1414C6E00 (52B)
extern "C" void TaggedSingleton_DestroyIfTag(u32 tag) {
    auto* obj = static_cast<TaggedSingletonObj*>(gTaggedSingleton);
    if (obj != nullptr && obj->tag == tag) {
        sub_14020A260(obj, 0x148);
        gTaggedSingleton = nullptr;
    }
}

// 0x141AC7AC0 (46B)
extern "C" void FreeLargeBufferAt(u32 index) {
    sub_14020A260(gThreeLargeBuffers[index], 0x703800);
    gThreeLargeBuffers[index] = nullptr;
}

// 0x1414C6D50 (42B)
extern "C" void TaggedSingleton_Destroy() {
    if (gTaggedSingleton != nullptr) {
        sub_14020A260(gTaggedSingleton, 0x148);
    }
    gTaggedSingleton = nullptr;
}

// 0x1414357E0 (42B)
extern "C" void AuxSingleton_Destroy() {
    if (gAuxSingleton != nullptr) {
        sub_14020A260(gAuxSingleton, 0x128);
    }
    gAuxSingleton = nullptr;
}

// 0x1414E19E0 (40B)
extern "C" void SimpleRefBox_Release(SimpleRefBox** slot) {
    SimpleRefBox* box = *slot;
    if (--box->refCount == 0) {
        sub_14020A260(box, 0x98);
    }
    *slot = nullptr;
}
