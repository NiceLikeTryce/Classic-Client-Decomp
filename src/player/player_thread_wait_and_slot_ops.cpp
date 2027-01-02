#include "wow/player.h"

#include <cstdint>

extern "C" {
char g_va_1425d0640; // 0x1425d0640
char g_va_1425d0590; // 0x1425d0590
char g_va_1425d0418; // 0x1425d0418
char g_va_1425d0bd8; // 0x1425d0bd8
char g_va_1425d0548; // 0x1425d0548
char g_va_142f87d08; // 0x142f87d08

uint32_t* sub_1411CDF40(void);
uint8_t* sub_1411F6990(void);
void sub_1411F6460(void* entry);
void sub_140210A80(void* lockObj);
}

namespace {

struct ThreadWaitObj {
    uint64_t eventHandle;
    uint8_t pad08[0x120];
    uint64_t threadHandle;
};

struct ArrayOwner {
    void** vtbl;
    uint8_t pad08[0x10];
    int32_t* items;
};

struct ArrayWrap {
    uint8_t pad00[0x10];
    ArrayOwner* arr;
};

struct SlotPoolWrap {
    uint8_t pad00[0x08];
    uint8_t* entries;
};

struct SlotRec56 {
    uint32_t id;
    uint32_t pad04;
    uint64_t handle;
    uint32_t state;
    uint8_t pad14[0x14];
    uint32_t flags;
    uint8_t pad2C[0x04];
    uint32_t extra;
};

} // namespace

// 0x1411c9300 (195B) - sub_1411C9300
void sub_1411C9300(void* objPtr) {
    auto* obj = static_cast<ThreadWaitObj*>(objPtr);
    if (obj->eventHandle == ~uint64_t{0}) {
        return;
    }
    using SignalFn = void (*)(uint64_t);
    using WaitFn = void (*)(uint64_t, uint32_t);
    using CloseFn = void (*)(uint64_t);
    (*reinterpret_cast<SignalFn*>(&g_va_1425d0640))(obj->eventHandle);
    (*reinterpret_cast<WaitFn*>(&g_va_1425d0590))(obj->threadHandle, 0xffffffffu);
    auto closeFn = *reinterpret_cast<CloseFn*>(&g_va_1425d0418);
    closeFn(obj->eventHandle);
    obj->eventHandle = ~uint64_t{0};
    if (obj->threadHandle != ~uint64_t{0}) {
        closeFn(obj->threadHandle);
    }
}

// 0x1411eeaf0 (188B) - sub_1411EEAF0
int32_t sub_1411EEAF0(void* wrapPtr, int32_t value) {
    auto* wrap = static_cast<const ArrayWrap*>(wrapPtr);
    using GetCountFn = uint32_t (*)(void*);
    auto getCount = reinterpret_cast<GetCountFn>(wrap->arr->vtbl[0x10 / sizeof(void*)]);
    uint32_t count = getCount(wrap->arr);
    for (uint32_t i = 0; i < count; ++i) {
        if (wrap->arr->items[i] == value) {
            return static_cast<int32_t>(i);
        }
    }
    return -1;
}

// 0x1411ceb30 (176B) - sub_1411CEB30
uint64_t sub_1411CEB30(void) {
    uint32_t mode = *sub_1411CDF40();
    if (mode == 2) {
        uint64_t counter = 0;
        using QpcFn = void (*)(uint64_t*);
        (*reinterpret_cast<QpcFn*>(&g_va_1425d0bd8))(&counter);
        return counter;
    }
    using TickFn = uint32_t (*)(void);
    return (*reinterpret_cast<TickFn*>(&g_va_1425d0548))();
}

// 0x1411f6fa0 (180B) - sub_1411F6FA0
void sub_1411F6FA0(uint32_t index) {
    auto* wrap = reinterpret_cast<SlotPoolWrap*>(sub_1411F6990());
    auto* rec = reinterpret_cast<SlotRec56*>(wrap->entries + static_cast<size_t>(index) * 0x38);
    sub_1411F6460(rec);
    rec->state = 0;
    rec->id = 0;
    rec->handle = 0;
    rec->flags = 0;
    rec->extra = 0;
    sub_140210A80(&g_va_142f87d08);
}
