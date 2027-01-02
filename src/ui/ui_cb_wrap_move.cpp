#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_140217650(void*); // 0x140217650
extern uint8_t g_data_1425E5320[]; // 0x1425E5320
extern uint8_t g_data_142810650[]; // 0x142810650
}

namespace wow {

struct SizeAlign_w347 {
    uint64_t size;
    uint64_t align;
    uint8_t  valid;
};

struct CbWrap_w347 {
    uintptr_t vtbl;      // +0x00
    uint64_t  tag08;     // +0x08
    uintptr_t ptrOrTag;  // +0x10
};

// 0x14186D520 (282B) - CbWrap_MoveCtor
CbWrap_w347* CbWrap_MoveCtor_w347(CbWrap_w347* self, uint64_t* src) {
    using GetInfoFn  = void(__fastcall*)(void*, SizeAlign_w347*);
    using SMemAlloc  = void*(__fastcall*)(uint64_t, int, int, int, int);
    using MoveIntoFn = void(__fastcall*)(void*, void*);
    using ResetFn    = void(__fastcall*)(void*);

    self->vtbl     = reinterpret_cast<uintptr_t>(g_data_1425E5320);
    self->tag08    = src[0];
    self->ptrOrTag = 1u;

    auto* srcCb = reinterpret_cast<uintptr_t*>(src + 1);
    void* obj = ((*srcCb & 1u) != 0)
        ? reinterpret_cast<void*>(*srcCb & ~uintptr_t(1))
        : static_cast<void*>(srcCb);
    if (obj) {
        auto* vt = *reinterpret_cast<uintptr_t**>(obj);
        SizeAlign_w347 sa{};
        reinterpret_cast<GetInfoFn>(vt[0x10 / 8])(obj, &sa);
        if (sa.valid == 0) {
            self->ptrOrTag = reinterpret_cast<uintptr_t>(obj) | 1u;
            *srcCb = 1u;
        } else if ((*srcCb & 1u) == 0 && sa.size <= 0x28u && sa.align <= 8u) {
            void* dst = &self->ptrOrTag;
            reinterpret_cast<MoveIntoFn>(vt[0x18 / 8])(obj, dst);
            reinterpret_cast<ResetFn>(&sub_140217650)(srcCb);
        } else if (sa.size <= 0x28u && sa.align <= 8u) {
            void* dst = &self->ptrOrTag;
            reinterpret_cast<MoveIntoFn>(vt[0x18 / 8])(obj, dst);
            reinterpret_cast<ResetFn>(&sub_140217650)(srcCb);
        } else {
            void* dst = reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(sa.size, 0xB, 0, -6, 0);
            if (dst != &self->ptrOrTag) {
                self->ptrOrTag = reinterpret_cast<uintptr_t>(dst) | 1u;
            }
            reinterpret_cast<MoveIntoFn>(vt[0x18 / 8])(obj, dst);
            reinterpret_cast<ResetFn>(&sub_140217650)(srcCb);
        }
    }

    self->vtbl = reinterpret_cast<uintptr_t>(g_data_142810650);
    return self;
}

} // namespace wow
