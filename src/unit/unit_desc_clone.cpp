#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14036F930(void* dst, const void* src); // 0x14036F930
extern uint32_t sub_1411CEFD0(); // 0x1411CEFD0
extern void sub_1413B7130(void* vec, uint32_t add, uint32_t extra); // 0x1413B7130
extern void sub_1413B7840(void* dst); // 0x1413B7840
extern void sub_14158A360(void* dst, uint32_t ts); // 0x14158A360
extern uint8_t g_data_142BAB188[]; // 0x142BAB188
extern uint8_t g_data_142BAB190[]; // 0x142BAB190
extern uint8_t g_data_142FA684C[]; // 0x142FA684C
}

namespace wow {

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct ObjLink {
    ObjLink* next;
    uintptr_t prevRaw;
};

struct ListItem12 {
    uint32_t id;
    uint32_t f04;
    uint8_t flag08;
    uint8_t pad09[3];
};

struct UnitDescSrc {
    uint32_t entryId;     // +0x00
    uint32_t flags;       // +0x04
    uint8_t payload[0x70];// +0x08..+0x77
    uint32_t timestamp;   // +0x78
    uint32_t pad7C;
    uint8_t fn0[0x28];    // +0x80
    uint8_t fn1[0x28];    // +0xA8
    uint8_t fn2[0x28];    // +0xD0
    uintptr_t fn3;        // +0xF8
    uint8_t pad100[0x20];
    uint32_t param120;    // +0x120
    uint32_t param124;    // +0x124
};

struct UnitDescDst {
    uint8_t pad0[0x50];
    uint32_t seqId;       // +0x50
    uint32_t stateFlags;  // +0x54
    uint8_t payload[0x70];// +0x58..+0xC7
    uint32_t timestamp;   // +0xC8
    uint8_t padCC[0x0C];
    uint8_t fn0[0x28];    // +0xD8
    uint8_t fn1[0x28];    // +0x100
    uint8_t fn2[0x28];    // +0x128
    uintptr_t fn3;        // +0x150
    uint8_t pad158[0x60];
    uint32_t itemCount;   // +0x1B8
    uint32_t pad1BC;
    ListItem12* items;    // +0x1C0
    uint8_t pad1C8[0x188];
    uint8_t* ownerLink;   // +0x350
    uint8_t pad358[0x40];
    uint32_t param398;    // +0x398
    uint32_t param39C;    // +0x39C
};

static_assert(offsetof(UnitDescDst, fn3) == 0x150, "fn3 offset");
static_assert(offsetof(UnitDescDst, items) == 0x1C0, "items offset");
static_assert(offsetof(UnitDescDst, param398) == 0x398, "param398 offset");

struct BlzFnMeta {
    uint64_t size;
    uint64_t align;
    uint8_t trivial;
};

using GetTimeFn = uint32_t (*)();
using SetTimeFn = void (*)(void* dst, uint32_t ts);
using AssignFn28 = void (*)(void* dst, const void* src);
using SMemAllocFn = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using GrowVecFn = void (*)(void* vec, uint32_t add, uint32_t extra);
using FinalizeFn = void (*)(UnitDescDst* dst);

const auto fn_getTime = reinterpret_cast<GetTimeFn>(&sub_1411CEFD0);
const auto fn_setTime = reinterpret_cast<SetTimeFn>(&sub_14158A360);
const auto fn_assignFn28 = reinterpret_cast<AssignFn28>(&sub_14036F930);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
const auto fn_growVec = reinterpret_cast<GrowVecFn>(&sub_1413B7130);
const auto fn_finalize = reinterpret_cast<FinalizeFn>(&sub_1413B7840);

static uint32_t* const g_seqCounter = reinterpret_cast<uint32_t*>(g_data_142FA684C);
static const int32_t* const g_linkOffset = reinterpret_cast<const int32_t*>(g_data_142BAB188);
static ObjLink** const g_listHead = reinterpret_cast<ObjLink**>(g_data_142BAB190);

} // namespace

// 0x1413B5960 (723B) - UnitDesc_CloneAndEnqueue
void UnitDesc_CloneAndEnqueue(UnitDescDst* dst, const UnitDescSrc* src) {
    uint32_t seq = (*g_seqCounter) + 1;
    if (seq == 0) {
        seq = 1;
    }
    *g_seqCounter = seq;
    dst->seqId = seq;
    std::memcpy(dst->payload, src->payload, sizeof(dst->payload));
    if (src->timestamp == 0) {
        fn_setTime(&dst->timestamp, fn_getTime());
    }

    fn_assignFn28(dst->fn0, src->fn0);
    fn_assignFn28(dst->fn1, src->fn1);
    fn_assignFn28(dst->fn2, src->fn2);

    if (&src->fn3 != &dst->fn3) {
        uintptr_t curRaw = dst->fn3;
        void* curObj = (curRaw & 1u) ? reinterpret_cast<void*>(curRaw & ~uintptr_t(1)) : &dst->fn3;
        if (curObj) {
            reinterpret_cast<void (*)(void*, uint32_t)>((*reinterpret_cast<void***>(curObj))[0])(curObj, 0);
            if (dst->fn3 & 1u) {
                fn_sMemFree(reinterpret_cast<void*>(dst->fn3 & ~uintptr_t(1)), nullptr, -6, 0);
            }
            dst->fn3 = 1u;
        }
        uintptr_t srcRaw = src->fn3;
        void* srcObj = (srcRaw & 1u) ? reinterpret_cast<void*>(srcRaw & ~uintptr_t(1)) : const_cast<uintptr_t*>(&src->fn3);
        if (srcObj) {
            BlzFnMeta meta{};
            reinterpret_cast<void (*)(void*, BlzFnMeta*)>((*reinterpret_cast<void***>(srcObj))[0x10 / 8])(srcObj, &meta);
            void* target = nullptr;
            if (meta.trivial != 0 && meta.size <= 0x28 && meta.align <= 8) {
                target = &dst->fn3;
            } else {
                target = fn_sMemAlloc(static_cast<size_t>(meta.size), 0x0B, nullptr, -6, 0);
            }
            if (target != &dst->fn3) {
                dst->fn3 = reinterpret_cast<uintptr_t>(target) | 1u;
            }
            reinterpret_cast<void (*)(void*, void*)>((*reinterpret_cast<void***>(srcObj))[0x20 / 8])(srcObj, target);
        }
    }

    dst->param398 = src->param120;
    dst->param39C = src->param124;

    const Guid128* g = reinterpret_cast<const Guid128*>(dst->payload);
    if ((g->hi >> 58) != 0) {
        uint8_t* owner = dst->ownerLink;
        std::memcpy(owner + 0x10, g, sizeof(Guid128));
        *reinterpret_cast<UnitDescDst**>(owner + 0x20) = dst;
    }

    if (src->flags & 1u) dst->stateFlags |= 4u;
    if (src->flags & 2u) dst->stateFlags |= 0x400u;
    if (src->flags & 4u) dst->stateFlags |= 0x2000u;

    fn_growVec(&dst->itemCount, 1, 0);
    ListItem12& item = dst->items[dst->itemCount++];
    item.id = src->entryId;
    item.f04 = 0;
    item.flag08 = 1;
    item.pad09[0] = 0;
    item.pad09[1] = 0;

    ObjLink* node = reinterpret_cast<ObjLink*>(reinterpret_cast<uint8_t*>(dst) + *g_linkOffset);
    if (node->next) {
        ObjLink** prevPtr = ((node->prevRaw & 1u) == 0 && node->prevRaw != 0)
            ? reinterpret_cast<ObjLink**>(node->prevRaw + static_cast<int64_t>(
                static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) - static_cast<int32_t>(node->next->prevRaw)))
            : reinterpret_cast<ObjLink**>(node->prevRaw & ~uintptr_t(1));
        *prevPtr = node->next;
        node->next->prevRaw = node->prevRaw;
        node->next = nullptr;
        node->prevRaw = 0;
    }
    ObjLink* head = *g_listHead;
    node->next = head;
    node->prevRaw = head->prevRaw;
    head->prevRaw = reinterpret_cast<uintptr_t>(dst);
    *g_listHead = node;
    fn_finalize(dst);
}

} // namespace wow
