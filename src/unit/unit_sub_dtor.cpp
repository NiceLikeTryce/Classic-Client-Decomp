#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* sub_140211980(void*); // 0x140211980
extern void sub_14118FA70(void*); // 0x14118FA70
extern void sub_14119C640(void*); // 0x14119C640
}

namespace wow {

struct TaggedCb_w327 {
    uintptr_t ptrOrTag;
    uint64_t  pad[4];
};
static_assert(sizeof(TaggedCb_w327) == 0x28, "TaggedCb_w327");

struct ListLink_w327 {
    ListLink_w327* prev;
    ListLink_w327* next;
};

struct UnitSubObj_w327 {
    uint8_t       pad000[0x190];
    uint8_t       list190[8]; // +0x190
    ListLink_w327 node198;    // +0x198
    TaggedCb_w327 cb1A8;      // +0x1A8
    TaggedCb_w327 cb1D0;      // +0x1D0
    TaggedCb_w327 cb1F8;      // +0x1F8
    TaggedCb_w327 cb220;      // +0x220
};
static_assert(offsetof(UnitSubObj_w327, node198) == 0x198, "node198");
static_assert(offsetof(UnitSubObj_w327, cb220) == 0x220, "cb220");

static void releaseCb_w327(TaggedCb_w327& cb) {
    using DtorFn     = void(__fastcall*)(void*, int);
    using SMemFreeFn = void(__fastcall*)(void*, void*, int, int);

    void* obj = ((cb.ptrOrTag & 1u) != 0)
        ? reinterpret_cast<void*>(cb.ptrOrTag & ~uintptr_t(1))
        : static_cast<void*>(&cb);
    if (obj) {
        auto** vt = reinterpret_cast<DtorFn**>(obj);
        (*vt)[0](obj, 0);
        if ((cb.ptrOrTag & 1u) != 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                reinterpret_cast<void*>(cb.ptrOrTag & ~uintptr_t(1)), nullptr, -6, 0);
        }
        cb.ptrOrTag = 1u;
    }
}

static void unlinkNode_w327(ListLink_w327* link) {
    if (!link->prev) return;
    uintptr_t raw = reinterpret_cast<uintptr_t>(link->next);
    ListLink_w327* target = nullptr;
    if ((raw & 1u) == 0 && raw != 0) {
        int32_t off = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) - reinterpret_cast<uintptr_t>(link->prev->next));
        target = reinterpret_cast<ListLink_w327*>(raw + off);
    } else {
        target = reinterpret_cast<ListLink_w327*>(raw & ~uintptr_t(1));
    }
    target->prev = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

// 0x1412AAB40 (521B) - UnitSub_Dtor
void UnitSub_Dtor_w327(UnitSubObj_w327* self) {
    using PreDtorFn  = void(__fastcall*)(UnitSubObj_w327*);
    using ListHeadFn = ListLink_w327*(__fastcall*)(void*);
    using PostDtorFn = void(__fastcall*)(UnitSubObj_w327*);

    reinterpret_cast<PreDtorFn>(&sub_14119C640)(self);
    releaseCb_w327(self->cb220);
    releaseCb_w327(self->cb1F8);
    releaseCb_w327(self->cb1D0);
    releaseCb_w327(self->cb1A8);

    const auto getHead = reinterpret_cast<ListHeadFn>(&sub_140211980);
    while (ListLink_w327* h = getHead(self->list190)) {
        unlinkNode_w327(h);
    }
    unlinkNode_w327(&self->node198);
    reinterpret_cast<PostDtorFn>(&sub_14118FA70)(self);
}

} // namespace wow
