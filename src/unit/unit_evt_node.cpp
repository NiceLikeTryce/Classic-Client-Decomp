#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1405BB330(void*, uint32_t); // 0x1405BB330
extern uint8_t g_data_1425ECDE8[]; // 0x1425ECDE8
extern uint8_t g_data_142BE5E58[]; // 0x142BE5E58
extern uint8_t g_data_142C28AE0[]; // 0x142C28AE0
}

namespace wow {

struct UnitEvtNode_w364 {
    UnitEvtNode_w364* prev;
    UnitEvtNode_w364* next;
    uint32_t          typeId;
    uint32_t          pad14;
    uint32_t          count;
    uint32_t          pad1C;
    uint32_t*         arr;
    uint32_t          cap;
    uint8_t           pad2C[0x3C];
    uintptr_t         innerVtbl;
    uint32_t          innerFlag;
};
static_assert(offsetof(UnitEvtNode_w364, typeId) == 0x10, "typeId");
static_assert(offsetof(UnitEvtNode_w364, count) == 0x18, "count");
static_assert(offsetof(UnitEvtNode_w364, arr) == 0x20, "arr");
static_assert(offsetof(UnitEvtNode_w364, innerVtbl) == 0x68, "innerVtbl");
static_assert(offsetof(UnitEvtNode_w364, innerFlag) == 0x70, "innerFlag");

struct UnitEvtList_w364 {
    int32_t           linkOff;
    uint32_t          pad04;
    UnitEvtNode_w364* head;
};

// 0x141279D60 (479B) - Unit_AllocAndLinkEvt54
UnitEvtNode_w364* Unit_AllocAndLinkEvt54_w364(
    UnitEvtList_w364* list, int32_t mode, uint32_t extraSize, uint32_t flags) {
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);
    using SMemFreeFn  = void(__fastcall*)(void*, const char*, int, int);
    using InitInnerFn = void(__fastcall*)(void*, uint32_t);

    auto* node = static_cast<UnitEvtNode_w364*>(
        reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(
            static_cast<size_t>(extraSize) + 0x80, 8,
            reinterpret_cast<const char*>(g_data_142C28AE0), -2, flags | 8));
    node->innerFlag = 0;
    node->prev = nullptr;
    node->next = nullptr;
    node->typeId = 0;
    node->count = 0;
    node->arr = nullptr;
    node->cap = 0;
    node->innerVtbl = reinterpret_cast<uintptr_t>(g_data_1425ECDE8);
    reinterpret_cast<InitInnerFn>(&sub_1405BB330)(&node->innerVtbl, 0);
    node->typeId = 0x36;

    if (node->count != 2) {
        uint32_t* oldArr = node->arr;
        node->cap = 2;
        node->arr = nullptr;
        node->arr = static_cast<uint32_t*>(
            reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(
                8, 8, reinterpret_cast<const char*>(g_data_142BE5E58), -7, 0));
        if (oldArr) {
            uint32_t copyN = (node->count > 2) ? 2 : node->count;
            for (uint32_t i = 0; i < copyN; ++i) {
                node->arr[i] = oldArr[i];
            }
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                oldArr, reinterpret_cast<const char*>(g_data_142BE5E58), -2, 0);
        }
        node->count = 2;
    }

    if (mode != 0) {
        if (node->prev) {
            uintptr_t n = reinterpret_cast<uintptr_t>(node->next);
            if (n && (n & 1) == 0) {
                int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node))
                              - static_cast<int32_t>(reinterpret_cast<uintptr_t>(node->prev->next));
                *reinterpret_cast<UnitEvtNode_w364**>(reinterpret_cast<uint8_t*>(node->next) + off) = node->prev;
            } else {
                *reinterpret_cast<UnitEvtNode_w364**>(n & ~static_cast<uintptr_t>(1)) = node->prev;
            }
            node->prev->next = node->next;
            node->prev = nullptr;
            node->next = nullptr;
        }
        UnitEvtNode_w364* sentinel = reinterpret_cast<UnitEvtNode_w364*>(&list->head);
        if (mode == 1) {
            node->prev = sentinel;
            node->next = sentinel->next;
            uintptr_t n = reinterpret_cast<uintptr_t>(sentinel->next);
            if (n && (n & 1) == 0) {
                int32_t off = (list->linkOff < 0)
                    ? static_cast<int32_t>(reinterpret_cast<uintptr_t>(sentinel))
                      - static_cast<int32_t>(reinterpret_cast<uintptr_t>(sentinel->prev->next))
                    : list->linkOff;
                *reinterpret_cast<UnitEvtNode_w364**>(reinterpret_cast<uint8_t*>(sentinel->next) + off) = node;
            } else {
                *reinterpret_cast<UnitEvtNode_w364**>(n & ~static_cast<uintptr_t>(1)) = node;
            }
            sentinel->next = node;
        } else if (mode == 2) {
            UnitEvtNode_w364* tail = sentinel->prev;
            node->prev = tail;
            node->next = tail->next;
            tail->next = node;
            sentinel->prev = node;
        }
    }
    return node;
}

} // namespace wow
