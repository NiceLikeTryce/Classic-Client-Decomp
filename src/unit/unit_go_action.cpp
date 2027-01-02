#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_141292390(void*, int8_t); // 0x141292390
extern uint8_t g_data_1427CE9C0[]; // 0x1427CE9C0
}

namespace wow {

struct GoAction_w306 {
    uintptr_t vtbl;          // +0x00
    void*     owner;         // +0x08
    uint32_t  flags10;       // +0x10
    float     dist14;        // +0x14
    uint64_t  q18;           // +0x18
    uint32_t  d20;           // +0x20
    uint32_t  pad24;
    uint8_t   zero28[0x60];  // +0x28..0x87
    uint32_t  id88;          // +0x88
    uint32_t  d8C;           // +0x8C
    uint32_t  d90;           // +0x90
    uint32_t  d94;           // +0x94
    uint64_t  q98;           // +0x98
    uint64_t  qA0;           // +0xA0
    uint64_t  qA8;           // +0xA8
    uint16_t  wB0;           // +0xB0
    uint16_t  padB2;
    uint32_t  dB4;           // +0xB4
    uint64_t  qB8;           // +0xB8
    uint64_t  qC0;           // +0xC0
    uint64_t  qC8;           // +0xC8
};
static_assert(sizeof(GoAction_w306) == 0xD0, "GoAction_w306");

struct GoOwner_w306 {
    uint8_t        pad000[0x08];
    void*          base;    // +0x08
    uint64_t       guid;    // +0x10
    uint8_t        pad018[0x458];
    GoAction_w306* action;  // +0x470
};
static_assert(offsetof(GoOwner_w306, action) == 0x470, "action");

// 0x14134B920 (280B) - GameObject_InitActionA
void GameObject_InitActionA_w306(GoOwner_w306* self) {
    using InitBaseFn = void(__fastcall*)(GoOwner_w306*, uint8_t);
    using NotifyFn   = void(__fastcall*)(void*, uint64_t, int);
    using SMemAlloc  = GoAction_w306*(__fastcall*)(size_t, int, const char*, int, int);

    reinterpret_cast<InitBaseFn>(&sub_141292390)(self, 1);
    auto* vt = *reinterpret_cast<uintptr_t**>(self->base);
    reinterpret_cast<NotifyFn>(vt[0x08 / 8])(self->base, self->guid, 0);

    static const char* const kFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp";
    uint32_t fnv = 0x811C9DC5u;
    for (const char* p = kFile; *p != '\0'; ++p) {
        fnv = (static_cast<uint32_t>(static_cast<uint8_t>(*p)) ^ fnv) * 0x1000193u;
    }
    (void)fnv;

    GoAction_w306* act = reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(
        sizeof(GoAction_w306), 3, kFile, 0x1BD1, 0);
    act->vtbl    = reinterpret_cast<uintptr_t>(g_data_1427CE9C0);
    act->owner   = self;
    act->flags10 = 0x101u;
    act->dist14  = 5.0f;
    act->q18     = 0;
    act->d20     = 0;
    for (size_t i = 0; i < sizeof(act->zero28); ++i) {
        act->zero28[i] = 0;
    }
    act->id88 = 0xFFFFFFFFu;
    act->d8C  = 0;
    act->d90  = 0;
    act->d94  = 0;
    act->q98  = 0;
    act->qA0  = 0;
    act->qA8  = 0;
    act->wB0  = 1u;
    act->dB4  = 0;
    act->qB8  = 0;
    act->qC0  = 0;
    act->qC8  = 0;
    self->action = act;
}

} // namespace wow
