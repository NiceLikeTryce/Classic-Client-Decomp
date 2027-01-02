#include "wow/sound.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct SoundChannelObj {
    u8 pad0[0x6C];
    float minRange;     // +0x6C
    float maxRange;     // +0x70
    u8 pad74[0x14];
    void* obj88;        // +0x88
    u8 pad90[0x1E0];
    void* obj270;       // +0x270
    u8 pad278[0x220];
    void* obj498;       // +0x498
    void* obj4A0;       // +0x4A0
    void* obj4A8;       // +0x4A8
    u8 pad4B0[0x8];
    void* ptr4B8;       // +0x4B8
};

struct SoundChild270 {
    u8 pad0[0x218];
    void* back;         // +0x218
};

struct SoundChild498 {
    u8 pad0[0x230];
    void* back;         // +0x230
};

struct SoundSemState {
    i32 count4;         // +0x04
    i32 avail8;         // +0x08
    i32 maxC;           // +0x0C
};

struct SoundSem {
    void* handle;       // +0x00
    u8 pad8[0x10];
    u8 critSec[0x28];   // +0x18
    SoundSemState* st;  // +0x40
};

extern "C" {
i32 sub_1411DC7F0(); // 0x1411DC7F0
extern float g_flt_14285F720; // 0x14285F720
extern float g_flt_14285F71C; // 0x14285F71C
extern void (*g_enterCS_1425D0528)(void*); // 0x1425D0528
extern void (*g_leaveCS_1425D0530)(void*); // 0x1425D0530
extern void (*g_waitObj_1425D0570)(void*); // 0x1425D0570
extern void (*g_releaseSem_1425D0578)(void*); // 0x1425D0578
extern u32 (*g_waitTimeout_1425D0590)(void*, u32); // 0x1425D0590
extern void (*g_setLastErr_1425D03C8)(u32); // 0x1425D03C8
}

static inline void releaseSlot(void*& slot, u8 flag) {
    if (slot) {
        void** vtbl = *reinterpret_cast<void***>(slot);
        reinterpret_cast<void (*)(void*, u8)>(vtbl[8])(slot, flag);
        slot = nullptr;
    }
}

// 0x141d39a30 (247B) - sub_141D39A30
void sub_141D39A30(SoundChannelObj* self) {
    if (self->obj270) {
        reinterpret_cast<SoundChild270*>(self->obj270)->back = nullptr;
    }
    if (self->obj498) {
        reinterpret_cast<SoundChild498*>(self->obj498)->back = nullptr;
    }
    if (sub_1411DC7F0() != 0) {
        return;
    }
    releaseSlot(self->obj270, 0);
    releaseSlot(self->obj88, 0);
    releaseSlot(self->obj498, 1);
    releaseSlot(self->obj4A0, 1);
    releaseSlot(self->obj4A8, 1);
    self->minRange = g_flt_14285F720;
    self->maxRange = g_flt_14285F71C;
    self->ptr4B8 = nullptr;
}

// 0x141d1ce80 (180B) - sub_141D1CE80
i32 sub_141D1CE80(SoundSem* s, i32 delta, i32* outPrev) {
    g_enterCS_1425D0528(s->critSec);
    if (outPrev) {
        *outPrev = s->st->avail8;
    }
    if (delta < 0 || s->st->avail8 + delta > s->st->maxC) {
        g_leaveCS_1425D0530(s->critSec);
        g_setLastErr_1425D03C8(0x57);
        return 0;
    }
    s->st->avail8 += delta;
    i32 n = delta;
    if (n >= s->st->count4) {
        n = s->st->count4;
    }
    if (s->st->count4 != 0 && n > 0) {
        for (i32 i = 0; i < n; ++i) {
            --s->st->count4;
            g_waitObj_1425D0570(s->handle);
        }
    }
    g_leaveCS_1425D0530(s->critSec);
    return 1;
}

// 0x141d1cde0 (160B) - sub_141D1CDE0
u32 sub_141D1CDE0(SoundSem* s, u32 timeoutMs) {
    g_enterCS_1425D0528(s->critSec);
    while (s->st->avail8 < 1) {
        ++s->st->count4;
        g_releaseSem_1425D0578(s->handle);
        g_leaveCS_1425D0530(s->critSec);
        if (g_waitTimeout_1425D0590(s->handle, timeoutMs) == 0x102u) {
            return 0x102u;
        }
        g_enterCS_1425D0528(s->critSec);
    }
    --s->st->avail8;
    g_leaveCS_1425D0530(s->critSec);
    return 0;
}

} // namespace
