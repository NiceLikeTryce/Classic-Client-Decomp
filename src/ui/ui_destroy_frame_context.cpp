#include "wow/ui.h"

#include <intrin.h>

struct RefCountedChild {
    void (**vtable)();
    uint32_t pad08;
    volatile long refCount;
};

struct EventSlot {
    void* vtable;
    uint8_t pad08[0x0C];
    int32_t handle;
};

struct FrameContextObj {
    uint8_t pad00[0x240];
    RefCountedChild* refChild; // 0x240
    EventSlot eventSlot;       // 0x248
    uint8_t pad260[0x20];
    uintptr_t guardSlot;       // 0x280
    uint8_t pad288[0x20];
    void* textBuffer;          // 0x2A8
    uint8_t pad2B0[0x08];
    int64_t inlineFlag;        // 0x2B8
};

extern void* g_eventSlotVtable_1425F3A68; // 0x1425F3A68

// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
// 0x1405B8F60
extern "C" void sub_1405B8F60(EventSlot* slot, void* a, void* b, int32_t* handle);
// 0x1402A3BD0
extern "C" void sub_1402A3BD0(FrameContextObj* obj);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);

// 0x1418c44c0 (244B) - ui_destroy_frame_context
extern "C" FrameContextObj* sub_1418C44C0(FrameContextObj* obj, uint32_t deleteFlags) {
    if (obj->inlineFlag >= 0) {
        sub_14020B190(obj->textBuffer, ".D", -6, 0);
    }

    uintptr_t raw = obj->guardSlot;
    void* guardTarget = ((raw & 1) != 0) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : &obj->guardSlot;
    if (guardTarget != nullptr) {
        using DtorFn = void (*)(void*, uint32_t);
        auto vtbl = *static_cast<void***>(guardTarget);
        auto dtor = reinterpret_cast<DtorFn>(vtbl[0]);
        dtor(guardTarget, 0);
        if ((obj->guardSlot & 1) != 0) {
            sub_14020B190(reinterpret_cast<void*>(obj->guardSlot & ~uintptr_t(1)), nullptr, -6, 0);
        }
        obj->guardSlot = 1;
    }

    obj->eventSlot.vtable = &g_eventSlotVtable_1425F3A68;
    if (obj->eventSlot.handle != -1) {
        uint8_t* slotBytes = reinterpret_cast<uint8_t*>(&obj->eventSlot);
        sub_1405B8F60(&obj->eventSlot, slotBytes + 8, slotBytes + 0x10, &obj->eventSlot.handle);
    }

    RefCountedChild* child = obj->refChild;
    if (child != nullptr) {
        long prev = _InterlockedExchangeAdd(&child->refCount, -1);
        if (prev == 1) {
            using ReleaseFn = void (*)(RefCountedChild*);
            auto release = reinterpret_cast<ReleaseFn>(child->vtable[0x18 / 8]);
            release(child);
        }
    }

    sub_1402A3BD0(obj);
    if ((deleteFlags & 1u) != 0) {
        sub_14020A260(obj, 0x2D8);
    }
    return obj;
}
