#include "wow/ui.h"

extern "C" {
extern void* sub_14115A990(void* mgr, uint32_t b, uint32_t flags, uint8_t d, uint32_t e); // 0x14115a990
extern void* sub_14115AA60(void* mgr, void* b, uint32_t flags, uint8_t d, uint32_t e); // 0x14115aa60
extern void sub_14114B990(void* obj, void* a, void* b); // 0x14114b990
extern void sub_14116C280(void* obj, void* a); // 0x14116c280
}

static void* CallSpawnA(void* mgr, void* b, uint32_t flags, uint8_t d, uint32_t e) {
    return sub_14115A990(mgr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(b)), flags, d, e);
}

static uint8_t* UiSpawnAttachObj(const uint8_t* self, void* b, void* attachArg, void* initArg,
                                 void* extra, uint64_t f318, uint64_t f320, int32_t flag8, int32_t flag10,
                                 void* (*spawnFn)(void*, void*, uint32_t, uint8_t, uint32_t)) {
    uint32_t flags = (flag8 != 0) ? 8u : 0u;
    if (flag10 != 0) {
        flags |= 0x10u;
    }
    uint8_t* obj = static_cast<uint8_t*>(spawnFn(*reinterpret_cast<void* const*>(self + 0x50), b, flags, 1u, 0u));
    if (obj != nullptr) {
        sub_14114B990(obj, initArg, extra);
        sub_14116C280(obj, attachArg);
        *reinterpret_cast<uint64_t*>(obj + 0x318) = f318;
        *reinterpret_cast<uint64_t*>(obj + 0x320) = f320;
    }
    return obj;
}

// 0x141a68700 (147B) - ui_spawn_attach_141a68700
extern "C" uint8_t* sub_141A68700(const uint8_t* self, void* b, void* attachArg, void* initArg,
                                  void* extra, uint64_t f318, uint64_t f320, int32_t flag8, int32_t flag10) {
    return UiSpawnAttachObj(self, b, attachArg, initArg, extra, f318, f320, flag8, flag10, &CallSpawnA);
}

// 0x141a687a0 (147B) - ui_spawn_attach_141a687a0
extern "C" uint8_t* sub_141A687A0(const uint8_t* self, void* b, void* attachArg, void* initArg,
                                  void* extra, uint64_t f318, uint64_t f320, int32_t flag8, int32_t flag10) {
    return UiSpawnAttachObj(self, b, attachArg, initArg, extra, f318, f320, flag8, flag10, &sub_14115AA60);
}
