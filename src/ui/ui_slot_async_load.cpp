#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1406CAC00(void*, void*); // 0x1406CAC00
extern void sub_1418C7660(uint8_t*, int32_t); // 0x1418C7660
extern void sub_1418C8DE0(uint8_t*, void*); // 0x1418C8DE0
extern uint8_t g_data_1418C6D80[]; // 0x1418C6D80
extern uint8_t g_data_142814868[]; // 0x142814868
extern uint8_t g_data_142814898[]; // 0x142814898
}

namespace wow {

struct AsyncSlot_w319 {
    uint8_t pad00[0xA4];
    uint8_t doneA4;   // +0xA4
    uint8_t busyA5;   // +0xA5
    uint8_t loadedA6; // +0xA6
    uint8_t padA7;
};
static_assert(sizeof(AsyncSlot_w319) == 0xA8, "AsyncSlot_w319");

struct AsyncTask_w319 {
    uintptr_t vtbl;
    uintptr_t arg0;
    uintptr_t arg1;
};

struct AsyncState_w319 {
    uint64_t q00;
    uint16_t flags08;
    uint16_t pad0A;
    uint32_t d0C;
    uint32_t idx10;
    uint32_t pad14;
};

struct TaggedCb_w319 {
    uintptr_t ptrOrTag;
    uint64_t  pad[3];
};

static void releaseCb_w319(TaggedCb_w319& cb) {
    using DtorFn     = void(__fastcall*)(void*, int);
    using SMemFreeFn = void(__fastcall*)(void*, void*, int, int);

    if ((cb.ptrOrTag & 1u) != 0) {
        uintptr_t p = cb.ptrOrTag & ~uintptr_t(1);
        if (p == 0) return;
        auto** vt = reinterpret_cast<DtorFn**>(&cb);
        (*vt)[0](&cb, 0);
        if ((cb.ptrOrTag & 1u) != 0) {
            reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                reinterpret_cast<void*>(cb.ptrOrTag & ~uintptr_t(1)), nullptr, -6, 0);
        }
    } else {
        auto** vt = reinterpret_cast<DtorFn**>(&cb);
        (*vt)[0](&cb, 0);
    }
}

// 0x1418C7FA0 (526B) - Slot_QueueAsyncLoad
void Slot_QueueAsyncLoad_w319(uint8_t* mgr, int32_t idx) {
    using PreloadFn = void(__fastcall*)(uint8_t*, int32_t);
    using SubmitFn  = void(__fastcall*)(AsyncTask_w319*, TaggedCb_w319*);
    using BindFn    = void(__fastcall*)(uint8_t*, AsyncState_w319*);

    auto* slot = reinterpret_cast<AsyncSlot_w319*>(mgr) + idx;
    if (slot->doneA4 != 0) {
        return;
    }
    if (slot->loadedA6 == 0) {
        reinterpret_cast<PreloadFn>(&sub_1418C7660)(mgr, idx);
    }
    if (slot->busyA5 != 0) {
        return;
    }

    AsyncTask_w319 taskA{};
    taskA.vtbl = reinterpret_cast<uintptr_t>(g_data_142814868);
    taskA.arg0 = reinterpret_cast<uintptr_t>(g_data_1418C6D80);
    taskA.arg1 = reinterpret_cast<uintptr_t>(mgr);

    AsyncState_w319 stateA{};
    stateA.flags08 = 1u;
    stateA.idx10   = static_cast<uint32_t>(idx);
    TaggedCb_w319 cbA{};
    cbA.ptrOrTag = 1u;
    reinterpret_cast<SubmitFn>(&sub_1406CAC00)(&taskA, &cbA);
    releaseCb_w319(*reinterpret_cast<TaggedCb_w319*>(&taskA));
    reinterpret_cast<BindFn>(&sub_1418C8DE0)(mgr + 0x150, &stateA);

    AsyncTask_w319 taskB{};
    taskB.vtbl = reinterpret_cast<uintptr_t>(g_data_142814898);
    taskB.arg0 = reinterpret_cast<uintptr_t>(slot);

    AsyncState_w319 stateB{};
    stateB.flags08 = 0x100u;
    stateB.idx10   = static_cast<uint32_t>(idx);
    TaggedCb_w319 cbB{};
    cbB.ptrOrTag = 1u;
    reinterpret_cast<SubmitFn>(&sub_1406CAC00)(&taskB, &cbB);
    releaseCb_w319(*reinterpret_cast<TaggedCb_w319*>(&taskB));
    reinterpret_cast<BindFn>(&sub_1418C8DE0)(mgr + 0x150, &stateB);

    releaseCb_w319(cbB);
    cbB.ptrOrTag = 1u;
    releaseCb_w319(cbA);
    slot->doneA4 = 1;
}

} // namespace wow
