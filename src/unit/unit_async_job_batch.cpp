#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1406CAC00(void*, void*); // 0x1406CAC00
extern void sub_14136BE90(void*); // 0x14136BE90
extern void sub_14136E070(); // 0x14136E070
extern void sub_14136E360(void*, uint32_t); // 0x14136E360
extern void sub_1414BCBD0(uint32_t, void*, uint32_t, void*); // 0x1414BCBD0
extern void sub_1414BD2D0(void*, uint32_t); // 0x1414BD2D0
extern uint8_t g_data_1426B1260[]; // 0x1426B1260
extern uint8_t g_data_142BAABEC[]; // 0x142BAABEC
extern uint8_t g_data_142F923B0[]; // 0x142F923B0
extern uint8_t g_data_142F923B8[]; // 0x142F923B8
extern uint8_t g_data_142F923C0[]; // 0x142F923C0
extern uint8_t g_data_142F92460[]; // 0x142F92460
extern uint8_t g_data_142F92468[]; // 0x142F92468
extern uint8_t g_data_142F92478[]; // 0x142F92478
}


namespace {

struct TaskSlot {
    uintptr_t taggedVtbl;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
};
static_assert(sizeof(TaskSlot) == 0x28, "TaskSlot size");

struct TaskJobDesc {
    const void* vtbl;
    const void* fn;
    void* argSlot;
};

struct AsyncPoolMgr {
    uint8_t pad00[0x10C8];
    void* beginPtr;
    void* endPtr;
};
static_assert(offsetof(AsyncPoolMgr, beginPtr) == 0x10C8, "AsyncPoolMgr::beginPtr");
static_assert(offsetof(AsyncPoolMgr, endPtr) == 0x10D0, "AsyncPoolMgr::endPtr");

inline void DestroySlot(TaskSlot* slot) {
    using DestroyFn = void(__cdecl*)(void*, uint32_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    uintptr_t v = slot->taggedVtbl;
    TaskSlot* target = ((v & 1U) != 0U) ? reinterpret_cast<TaskSlot*>(v & ~static_cast<uintptr_t>(1)) : slot;
    if (target != nullptr) {
        auto* vtbl = *reinterpret_cast<DestroyFn* const*>(target);
        vtbl[0](target, 0U);
        if ((slot->taggedVtbl & 1U) != 0U) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                reinterpret_cast<void*>(slot->taggedVtbl & ~static_cast<uintptr_t>(1)), nullptr, -6, 0U);
        }
    }
    slot->taggedVtbl = 1ULL;
}

}  // namespace

// 0x14136DE00 (617B) - UnitAsyncPool_DispatchBatch
extern "C" void __cdecl UnitAsyncPool_DispatchBatch() {
    using SelectSlotFn = void(__cdecl*)();
    using PrepareFn = void(__cdecl*)(AsyncPoolMgr*, uint32_t);
    using AllocBatchFn = void(__cdecl*)(void*, uint32_t);
    using PackJobFn = void(__cdecl*)(TaskJobDesc*, TaskSlot*);
    using SubmitBatchFn = void(__cdecl*)(uint32_t, TaskSlot*, uint32_t, void*);
    using RunInlineFn = void(__cdecl*)(void*);

    const auto selectSlot = reinterpret_cast<SelectSlotFn>(&sub_14136E070);
    const auto prepare = reinterpret_cast<PrepareFn>(&sub_14136E360);
    const auto allocBatch = reinterpret_cast<AllocBatchFn>(&sub_1414BD2D0);
    const auto packJob = reinterpret_cast<PackJobFn>(&sub_1406CAC00);
    const auto submitBatch = reinterpret_cast<SubmitBatchFn>(&sub_1414BCBD0);
    const auto runInline = reinterpret_cast<RunInlineFn>(&sub_14136BE90);

    AsyncPoolMgr* const mgr = *reinterpret_cast<AsyncPoolMgr* const*>(g_data_142F923B0);
    const uint32_t curIdx = *reinterpret_cast<const uint32_t*>(g_data_142F92478);
    const auto* counts = reinterpret_cast<const uint32_t*>(g_data_142F92468);
    auto* const baseItems = *reinterpret_cast<uint8_t* const*>(g_data_142F923B8);
    const uint8_t asyncEnabled = *reinterpret_cast<const uint8_t*>(g_data_142BAABEC);
    void* const queueObj = *reinterpret_cast<void* const*>(g_data_142F92460);
    auto* const jobSlots = reinterpret_cast<TaskSlot*>(g_data_142F923C0);
    const auto* jobVtbl = reinterpret_cast<const void*>(g_data_1426B1260);
    const auto* jobFn = reinterpret_cast<const void*>(&sub_14136BE90);

    if (mgr == nullptr) {
        return;
    }

    selectSlot();
    uint8_t* itemBase = baseItems + static_cast<size_t>(curIdx) * 0xB00U;
    const uint32_t itemCount = counts[curIdx];
    prepare(mgr, 0U);
    if (mgr->endPtr == mgr->beginPtr) {
        return;
    }

    if (asyncEnabled == 0U) {
        jobSlots[0].taggedVtbl = reinterpret_cast<uintptr_t>(itemBase);
        runInline(&jobSlots[0]);
        return;
    }

    const uint32_t batchCount = (itemCount < 4U) ? itemCount : 4U;
    allocBatch(queueObj, batchCount);
    if (batchCount == 0U) {
        return;
    }

    TaskSlot localSlots[4]{};
    for (uint32_t i = 0U; i < 4U; ++i) {
        localSlots[i].taggedVtbl = 1ULL;
    }

    for (uint32_t i = 0U; i < batchCount; ++i) {
        jobSlots[i].taggedVtbl = reinterpret_cast<uintptr_t>(itemBase);
        TaskJobDesc desc{jobVtbl, jobFn, &jobSlots[i]};
        packJob(&desc, &localSlots[i]);
        TaskSlot tmp{};
        tmp.taggedVtbl = reinterpret_cast<uintptr_t>(desc.vtbl);
        DestroySlot(&tmp);
    }

    submitBatch(batchCount, localSlots, 1U, queueObj);
    for (int32_t i = 3; i >= 0; --i) {
        DestroySlot(&localSlots[i]);
    }
}
