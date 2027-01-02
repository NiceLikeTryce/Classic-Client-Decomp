#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14020B000(void*); // 0x14020B000
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1413845E0(void*); // 0x1413845E0
extern void sub_1413847E0(void*); // 0x1413847E0
extern void sub_141385D90(void*); // 0x141385D90
extern void sub_1413863E0(void*, int32_t, int32_t); // 0x1413863E0
extern uint8_t g_data_142C2A620[]; // 0x142C2A620
extern uint8_t g_data_142C2A680[]; // 0x142C2A680
}

namespace wow {

struct LinkNode_w350 {
    LinkNode_w350* next;
    LinkNode_w350* prev;
};

struct UnitTableMgr_w350 {
    uint8_t         pad00[0x08];
    void*           buf08;    // +0x08
    uint32_t        size10;   // +0x10
    uint8_t         owned14;  // +0x14
    uint8_t         heap15;   // +0x15
    uint8_t         pad16[0x1A];
    uint64_t        cap30;    // +0x30
    LinkNode_w350** buckets38;// +0x38
    uint64_t        cnt40;    // +0x40
    uint64_t        pad48;
    uint64_t        cap50;    // +0x50
    LinkNode_w350** buckets58;// +0x58
    uint64_t        cnt60;    // +0x60
    uint64_t        pad68;
    LinkNode_w350   list70;   // +0x70
    LinkNode_w350   list80;   // +0x80
};
static_assert(offsetof(UnitTableMgr_w350, cap30) == 0x30, "cap30");
static_assert(offsetof(UnitTableMgr_w350, cap50) == 0x50, "cap50");
static_assert(offsetof(UnitTableMgr_w350, list70) == 0x70, "list70");
static_assert(offsetof(UnitTableMgr_w350, list80) == 0x80, "list80");

// 0x141384A30 (495B) - UnitTableMgr_Destroy
void UnitTableMgr_Destroy_w350(UnitTableMgr_w350* self) {
    using ClearSlotFn = void(__fastcall*)(UnitTableMgr_w350*, int32_t, int32_t);
    using SMemFreeFn  = void(__fastcall*)(void*, const char*, int, int);
    using FreeSubFn   = void(__fastcall*)(void*);
    using ClearListFn = void(__fastcall*)(LinkNode_w350*);

    const auto clearSlot = reinterpret_cast<ClearSlotFn>(&sub_1413863E0);
    for (int32_t i = 0; i < 0x370; ++i) {
        clearSlot(self, i, 0);
    }

    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    if (self->buckets58) {
        for (uint64_t i = 0; i < self->cap50; ++i) {
            LinkNode_w350* n = self->buckets58[i];
            while (n) {
                LinkNode_w350* next = n->next;
                smemFree(n, reinterpret_cast<const char*>(g_data_142C2A680), -6, 0);
                n = next;
            }
            self->buckets58[i] = nullptr;
        }
        self->cnt60 = 0;
    }

    if (self->buckets38) {
        const auto freeSub = reinterpret_cast<FreeSubFn>(&sub_1413845E0);
        for (uint64_t i = 0; i < self->cap30; ++i) {
            LinkNode_w350* n = self->buckets38[i];
            while (n) {
                LinkNode_w350* next = n->next;
                freeSub(reinterpret_cast<uint8_t*>(n) + 0x10);
                smemFree(n, reinterpret_cast<const char*>(g_data_142C2A620), -6, 0);
                n = next;
            }
            self->buckets38[i] = nullptr;
        }
        self->cnt40 = 0;
    }

    const auto clearList = reinterpret_cast<ClearListFn>(&sub_141385D90);
    clearList(&self->list70);
    clearList(&self->list80);

    void* buf = self->heap15 ? self->buf08 : static_cast<void*>(&self->buf08);
    if (buf && self->owned14 && self->heap15) {
        reinterpret_cast<FreeSubFn>(&sub_14020B000)(self->buf08);
    }
    self->buf08   = nullptr;
    self->size10  = 0;
    self->owned14 = 1;
    self->heap15  = 1;

    for (LinkNode_w350* cur = self->list80.next; cur != &self->list80; ) {
        LinkNode_w350* next = cur->next;
        cur->prev = nullptr;
        cur->next = nullptr;
        cur = next;
    }
    self->list80.prev = nullptr;
    self->list80.next = nullptr;

    for (LinkNode_w350* cur = self->list70.next; cur != &self->list70; ) {
        LinkNode_w350* next = cur->next;
        cur->prev = nullptr;
        cur->next = nullptr;
        cur = next;
    }
    self->list70.prev = nullptr;
    self->list70.next = nullptr;

    reinterpret_cast<FreeSubFn>(&sub_1413845E0)(&self->cap50);
    reinterpret_cast<FreeSubFn>(&sub_1413847E0)(&self->cap30);
    if (self->heap15 && self->owned14) {
        reinterpret_cast<FreeSubFn>(&sub_14020B000)(self->buf08);
    }
}

} // namespace wow
