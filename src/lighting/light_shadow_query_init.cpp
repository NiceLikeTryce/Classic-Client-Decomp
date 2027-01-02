// WoW/Source/WorldClient2/ShadowQuery.cpp
// Rebuilt 1-to-1 from 0x141AD4A60 (886B)

#include "wow/lighting.h"
#include <cstdint>

namespace wow {

static inline u32 fnv1a_shadow_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct ShadowQuerySlot {
    u8 bytes[0x1170];
};

struct ShadowQueryTask {
    u8 pad00[0x08];
    u32 index;          // +0x08
    u32 pad0C;
    void* owner;        // +0x10
    u32 slotId;         // +0x18
    u8 pad1C[0xC4];
};
static_assert(sizeof(ShadowQueryTask) == 0xE0, "ShadowQueryTask");

struct ShadowQueryState {
    ShadowQuerySlot slots[2];   // +0x0000..0x22E0
    ShadowQueryTask* taskA;     // +0x22E0
    ShadowQueryTask* taskB;     // +0x22E8
    void* sceneOwner;           // +0x22F0
    void* renderCtx;            // +0x22F8
    u64 pad2300;                // +0x2300
    u64 pad2308;                // +0x2308
    u64 listA[3];               // +0x2310..0x2328
    u64 listB[2];               // +0x2328..0x2338
    u32 cfgFlags;               // +0x2338
    u32 cfgScaleA;              // +0x233C (2.0f)
    u64 cfgScaleB;              // +0x2340 (1.5f)
    u64 cfgTail;                // +0x2348
    u8 cascadeBlock[0x100];     // +0x2350..0x2450
    u64 poolHandle;             // +0x2450
    u64 viewA;                  // +0x2458
    u64 viewB;                  // +0x2460
    u32 viewFlags;              // +0x2468
    u64 viewScaleX;             // +0x246C (1.0f)
    u64 viewScaleY;             // +0x2474 (1.0f)
    u64 viewZero[9];            // +0x247C..0x24C4 (last half 24BC)
    u32 viewZeroTail;           // +0x24BC
    u64 projScaleX;             // +0x24C0 (1.0f)
    u64 projScaleY;             // +0x24C8 (1.0f)
    u64 projZero[6];            // +0x24D0..0x2500
    u64 extraZero[4];           // +0x2500..0x2520
    u32 extraTailA;             // +0x2520
    u64 extraTailB;             // +0x2524
    u32 extraTailC;             // +0x252C
    u64 biasScale;              // +0x2530 (1.0f)
    u32 biasZero;               // +0x2538
    u8 modeBits;                // +0x253C
};

extern "C" void shadow_slot_init_141ad4de0(void* slot); // 0x141AD4DE0
extern "C" void shadow_cascade_ctor_141171960(void* cascade); // 0x141171960
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void shadow_task_ctor_141ad49c0(void* task); // 0x141AD49C0
extern "C" void shadow_buf_alloc_a_141b5be40(void* slot, i32 count, i32 flags); // 0x141B5BE40
extern "C" void shadow_buf_alloc_b_141b5be60(void* slot, i32 size, i32 flags); // 0x141B5BE60
extern "C" void shadow_cascade_bind_141174260(void* cascade, i32 idx, i32 size, i32 flags); // 0x141174260
extern "C" u64 w94m_pool_init_1414bcfc0(u64 kind); // 0x1414BCFC0

// 0x141AD4A60 (886B) — ShadowQuery context constructor
ShadowQueryState* ShadowQuery_Init(ShadowQueryState* self, void* sceneOwner, void* renderCtx) {
    static constexpr const char kSourceFile[] = "WoW/Source/WorldClient2/ShadowQuery.cpp";
    constexpr u64 kOneFloatBits = 0x3F800000ULL;

    for (u32 i = 0; i < 2; ++i) {
        shadow_slot_init_141ad4de0(&self->slots[i]);
    }
    self->listA[0] = 0;
    self->listA[1] = 0;
    self->listA[2] = 0;
    shadow_cascade_ctor_141171960(self->cascadeBlock);

    self->viewA = 0;
    self->viewB = 0;
    self->viewFlags = 0;
    self->viewScaleX = kOneFloatBits;
    self->viewScaleY = kOneFloatBits;
    for (u32 i = 0; i < 9; ++i) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x247C + i * 8) = 0;
    }
    self->viewZeroTail = 0;
    self->projScaleX = kOneFloatBits;
    self->projScaleY = kOneFloatBits;
    for (u32 i = 0; i < 6; ++i) {
        self->projZero[i] = 0;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2524) = 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x252C) = 0;
    for (u32 i = 0; i < 4; ++i) {
        self->extraZero[i] = 0;
    }
    self->extraTailA = 0;
    self->modeBits &= 0xF8u;
    self->biasScale = kOneFloatBits;
    self->biasZero = 0;

    self->renderCtx = renderCtx;
    self->sceneOwner = sceneOwner;
    self->pad2308 = 0;

    const u32 hash = fnv1a_shadow_file(kSourceFile);
    auto* taskA = static_cast<ShadowQueryTask*>(
        w57a_AllocTagged(0xE0, 0x27u, kSourceFile, hash, 0xCE, 0));
    shadow_task_ctor_141ad49c0(taskA);
    taskA->owner = self;
    taskA->slotId = 0;
    taskA->index = 0;
    self->taskA = taskA;

    auto* taskB = static_cast<ShadowQueryTask*>(
        w57a_AllocTagged(0xE0, 0x27u, kSourceFile, hash, 0xD6, 0));
    shadow_task_ctor_141ad49c0(taskB);
    taskB->owner = self;
    taskB->slotId = 1;
    taskB->index = 1;
    self->taskB = taskB;

    self->listB[0] = 0;
    self->listB[1] = 0;
    self->cfgFlags = 0;
    self->cfgScaleA = 0x40000000u; // 2.0f
    self->cfgScaleB = 0x3FC00000ULL; // 1.5f
    self->cfgTail = 0;

    for (u32 s = 0; s < 2; ++s) {
        u8* base = self->slots[s].bytes;
        for (u32 j = 0; j < 4; ++j) {
            shadow_buf_alloc_a_141b5be40(base + j * 0x40, 0x40, 0);
            shadow_buf_alloc_b_141b5be60(base + j * 0x40, 0x80, 0);
        }
        shadow_buf_alloc_a_141b5be40(base + 0x100, 0x40, 0);
        shadow_buf_alloc_b_141b5be60(base + 0x100, 0x80, 0);
    }

    for (i32 i = 0; i < 4; ++i) {
        shadow_cascade_bind_141174260(self->cascadeBlock, i, 0x80, 0);
    }

    self->poolHandle = w94m_pool_init_1414bcfc0(2);
    return self;
}

} // namespace wow
