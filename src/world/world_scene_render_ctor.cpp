// WoW/Source/WorldClient2/WorldSceneRender.cpp
// Rebuilt 1-to-1 from 0x141ADFEE0 (1,339B)

#include "wow/world.h"
#include <cstdint>

namespace wow {

static inline u32 fnv1a_wsr_path(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct WorldSceneRenderEntrySmall {
    u32 flags;          // +0x00
    u32 pad04;
    u32 subCount;       // +0x08
    u8 enabled;         // +0x0C
    u8 pad0D[3];
    u64 valueA;         // +0x10
    u32 mode;           // +0x18
    u8 active;          // +0x1C
    u8 pad1D[3];
    u64 valueB;         // +0x20
    u64 valueC;         // +0x28
    u8 tagByte;         // +0x30
    u8 pad31[3];
    u32 reserved;       // +0x34
};
static_assert(sizeof(WorldSceneRenderEntrySmall) == 0x38, "WorldSceneRenderEntrySmall");

struct WorldSceneRenderPass {
    u64 owner;          // +0x00
    u64 next;           // +0x08
    u32 passFlags;      // +0x10
    u32 passType;       // +0x14
    u64 scaleX;         // +0x18
    u64 zero20;         // +0x20
    u32 zero28;         // +0x28
    u32 scaleYLo;       // +0x2C
    u32 scaleYHi;       // +0x30
    u32 zero34;         // +0x34
    u32 zero38;         // +0x38
    u32 zero3C;         // +0x3C
    u64 scaleZ;         // +0x40
    u64 zero48;         // +0x48
    u32 zero50;         // +0x50
    u32 scaleW;         // +0x54
    u64 matScaleX;      // +0x58
    u64 zero60;         // +0x60
    u32 zero68;         // +0x68
    u32 matScaleYLo;    // +0x6C
    u32 matScaleYHi;    // +0x70
    u32 zero74;         // +0x74
    u32 zero78;         // +0x78
    u32 zero7C;         // +0x7C
    u64 matScaleZ;      // +0x80
    u64 zero88;         // +0x88
    u32 zero90;         // +0x90
    u32 matScaleWLo;    // +0x94
    u32 matScaleWHi;    // +0x98
    u32 zero9C;         // +0x9C
    u32 zeroA0;         // +0xA0
    u32 zeroA4;         // +0xA4
    u32 zeroA8;         // +0xA8
    u32 matTailLo;      // +0xAC
    u32 matTailHi;      // +0xB0
    u32 trailingFlags;  // +0xB4
    u16 trailingWord;   // +0xB8
    u8 trailingByte;    // +0xBA
    u8 padBB[5];
};
static_assert(sizeof(WorldSceneRenderPass) == 0xC0, "WorldSceneRenderPass");

struct WorldSceneRenderState {
    u64 weightX;                         // +0x00
    u64 zero08;                          // +0x08
    u32 zero10;                          // +0x10
    u64 weightY;                         // +0x14
    u64 zero1C;                          // +0x1C
    u32 zero24;                          // +0x24
    u64 weightZ;                         // +0x28
    u64 zero30;                          // +0x30
    u32 zero38;                          // +0x38
    u32 weightW;                         // +0x3C
    u64 listPtrA;                        // +0x40
    u64 listPtrB;                        // +0x48
    u64 listPtrC;                        // +0x50
    u64 listPtrD;                        // +0x58
    u8 pad60[0x80];
    u64 flagsE0;                         // +0xE0
    u8 enabledE8;                        // +0xE8
    u8 padE9[3];
    u64 valueEC;                         // +0xEC
    u32 modeF4;                          // +0xF4
    u8 activeF8;                         // +0xF8
    u8 padF9[3];
    u64 valueFC;                         // +0xFC
    u64 value108;                        // +0x108
    u8 tagByte110;                       // +0x110
    u8 pad111[3];
    u32 reserved114;                     // +0x114
    u8 blockA[0x100];                    // +0x118
    u64 blockAGuard;                     // +0x218
    u8 blockB[0xF0];                     // +0x220
    u8 blockC[0xF0];                     // +0x310
    u8 blockD[0xF0];                     // +0x400
    u64 slotPtr4F0;                      // +0x4F0
    u64 slotPtr4F8;                      // +0x4F8
    u64 slotPtr500;                      // +0x500
    void* renderQueue;                   // +0x508
    u8 pad510[0x0B];
    u16 stateWord51B;                    // +0x51B
    u8 pad51D[3];
    u64 statePtr520;                     // +0x520
    u8 flag528;                          // +0x528
    u8 pad529[3];
    u64 val52C;                          // +0x52C
    u32 mode534;                         // +0x534
    u8 flag538;                          // +0x538
    u8 pad539[3];
    u64 val53C;                          // +0x53C
    u64 val548;                          // +0x548
    u8 tag550;                           // +0x550
    u8 pad551[3];
    u32 reserved554;                     // +0x554
    u8 blockE[0xF0];                     // +0x558
    u8 flag648;                          // +0x648
    u8 pad649[7];
    u64 ptr650;                          // +0x650
    u64 ptr658;                          // +0x658
    u8 flag660;                          // +0x660
    u8 pad661[7];
    u64 ptr668;                          // +0x668
    u8 flag670;                          // +0x670
    u8 pad671[3];
    u64 val674;                          // +0x674
    u32 mode67C;                         // +0x67C
    u8 flag680;                          // +0x680
    u8 pad681[3];
    u64 val684;                          // +0x684
    u64 val690;                          // +0x690
    u8 tag698;                           // +0x698
    u8 pad699[3];
    u64 val69C;                          // +0x69C
    u32 reserved6A4;                     // +0x6A4
    u8 flag6A8;                          // +0x6A8
    u8 pad6A9[3];
    u64 val6AC;                          // +0x6AC
    u32 mode6B4;                         // +0x6B4
    u8 flag6B8;                          // +0x6B8
    u8 pad6B9[3];
    u64 val6BC;                          // +0x6BC
    u64 val6C8;                          // +0x6C8
    u8 tag6D0;                           // +0x6D0
    u8 pad6D1[3];
    u32 reserved6D4;                     // +0x6D4
    WorldSceneRenderEntrySmall entries[2]; // +0x6D8
    u8 blockF[0xF8];                     // +0x748
    u8 blockG[0xF0];                     // +0x840
    u64 tailPtr930;                      // +0x930
    u8 tailFlag938;                      // +0x938
    u8 pad939[3];
    u64 tailVal93C;                      // +0x93C
    u32 tailMode944;                     // +0x944
    u8 tailFlag948;                      // +0x948
    u8 pad949[3];
    u64 tailVal94C;                      // +0x94C
    u64 tailVal958;                      // +0x958
    u8 tailTag960;                       // +0x960
    u8 pad961[3];
    u32 tailReserved964;                 // +0x964
    u8 pad968[8];
    u64 tailPtr970;                      // +0x970
    u8 blockH[0x110];                    // +0x978
    u64 cachePtrA88;                     // +0xA88
    u8 padA90[8];
    u64 cachePtrA98[7];                  // +0xA98..0xAD0
    u8 padAD0[8];
    u8 cacheClearAD8[0x68];              // +0xAD8..0xB40
    u64 listNodeB40;                     // +0xB40
    u64 listNodeB48;                     // +0xB48
    void* resourcePool;                  // +0xB50
    void* handleSlots[20];               // +0xB58
    void* handleAux[20];                 // +0xBF8
    WorldSceneRenderPass passes[3];      // +0xC98
    u64 tailED8;                         // +0xED8
    u64 tailEE0;                         // +0xEE0
    u64 tailEE8;                         // +0xEE8
    u64 tailEF0;                         // +0xEF0
};

extern "C" void wsr_subblock_init_1414f4570(void* block); // 0x1414F4570
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void wsr_queue_ctor_1414fa280(void* queue); // 0x1414FA280
extern "C" u64 w94m_pool_init_1414bcfc0(u64 kind); // 0x1414BCFC0
extern "C" void wsr_release_handle_1403e2770(void* slot, void* handle); // 0x1403E2770
extern "C" void wsr_register_cb_1403e8870(void* callback, void* userData); // 0x1403E8870
extern "C" void wsr_shutdown_cb_141ae0c80(); // 0x141AE0C80

// 0x141ADFEE0 (1,339B) — WorldSceneRender constructor
WorldSceneRenderState* WorldSceneRender_Init(WorldSceneRenderState* self) {
    static constexpr const char kSourceFile[] = "WoW/Source/WorldClient2/WorldSceneRender.cpp";
    constexpr u64 kFloatOneBits = 0x3F800000ULL;

    self->weightX = kFloatOneBits;
    self->zero08 = 0;
    self->zero10 = 0;
    self->weightY = kFloatOneBits;
    self->zero1C = 0;
    self->zero24 = 0;
    self->weightZ = kFloatOneBits;
    self->zero30 = 0;
    self->zero38 = 0;
    self->weightW = static_cast<u32>(kFloatOneBits);

    self->flagsE0 = 0;
    self->enabledE8 = 0;
    self->valueEC = 0;
    self->modeF4 = 1;
    self->activeF8 = 0;
    self->valueFC = 0;
    self->value108 = 0;
    self->tagByte110 = 0xFF;
    self->reserved114 = 0;

    wsr_subblock_init_1414f4570(self->blockA);
    self->blockAGuard = 0;
    wsr_subblock_init_1414f4570(self->blockB);
    wsr_subblock_init_1414f4570(self->blockC);
    wsr_subblock_init_1414f4570(self->blockD);

    self->stateWord51B = 0;
    self->statePtr520 = 0;
    self->flag528 = 0;
    self->val52C = 0;
    self->mode534 = 1;
    self->flag538 = 0;
    self->val53C = 0;
    self->val548 = 0;
    self->tag550 = 0xFF;
    self->reserved554 = 0;
    wsr_subblock_init_1414f4570(self->blockE);

    self->flag648 = 0;
    self->ptr650 = 0;
    self->ptr658 = 0;
    self->flag660 = 0;
    self->ptr668 = 0;
    self->flag670 = 0;
    self->val674 = 0;
    self->mode67C = 1;
    self->flag680 = 0;
    self->val684 = 0;
    self->val690 = 0;
    self->tag698 = 0xFF;
    self->val69C = 0;
    self->reserved6A4 = 0;
    self->flag6A8 = 0;
    self->val6AC = 0;
    self->mode6B4 = 1;
    self->flag6B8 = 0;
    self->val6BC = 0;
    self->val6C8 = 0;
    self->tag6D0 = 0xFF;
    self->reserved6D4 = 0;

    for (u32 i = 0; i < 2; ++i) {
        WorldSceneRenderEntrySmall& e = self->entries[i];
        e.flags = 0;
        e.subCount = 0;
        e.enabled = 0;
        e.valueA = 0;
        e.mode = 1;
        e.active = 0;
        e.valueB = 0;
        e.valueC = 0;
        e.tagByte = 0xFF;
        e.reserved = 0;
    }

    wsr_subblock_init_1414f4570(self->blockF);
    wsr_subblock_init_1414f4570(self->blockG);
    self->tailPtr930 = 0;
    self->tailFlag938 = 0;
    self->tailVal93C = 0;
    self->tailMode944 = 1;
    self->tailFlag948 = 0;
    self->tailVal94C = 0;
    self->tailVal958 = 0;
    self->tailTag960 = 0xFF;
    self->tailReserved964 = 0;
    self->tailPtr970 = 0;
    wsr_subblock_init_1414f4570(self->blockH);

    self->cachePtrA88 = 0;
    for (u32 i = 0; i < 7; ++i) {
        self->cachePtrA98[i] = 0;
    }
    for (u32 i = 0; i < sizeof(self->cacheClearAD8); ++i) {
        self->cacheClearAD8[i] = 0;
    }
    self->listNodeB40 = 0;
    self->listNodeB48 = 0;
    self->resourcePool = nullptr;
    for (u32 i = 0; i < 20; ++i) {
        self->handleSlots[i] = nullptr;
    }

    for (u32 i = 0; i < 3; ++i) {
        WorldSceneRenderPass& p = self->passes[i];
        p.owner = 0;
        p.next = 0;
        p.passFlags = 3;
        p.passType = 0x17;
        p.scaleX = kFloatOneBits;
        p.zero20 = 0;
        p.zero28 = 0;
        p.scaleYLo = static_cast<u32>(kFloatOneBits); p.scaleYHi = 0; p.zero34 = 0; p.zero38 = 0; p.zero3C = 0;
        p.scaleZ = kFloatOneBits;
        p.zero48 = 0;
        p.zero50 = 0;
        p.scaleW = static_cast<u32>(kFloatOneBits);
        p.matScaleX = kFloatOneBits;
        p.zero60 = 0;
        p.zero68 = 0;
        p.matScaleYLo = static_cast<u32>(kFloatOneBits); p.matScaleYHi = 0; p.zero74 = 0; p.zero78 = 0; p.zero7C = 0;
        p.matScaleZ = kFloatOneBits;
        p.zero88 = 0;
        p.zero90 = 0;
        p.matScaleWLo = static_cast<u32>(kFloatOneBits); p.matScaleWHi = 0; p.zero9C = 0; p.zeroA0 = 0; p.zeroA4 = 0; p.zeroA8 = 0; p.matTailLo = static_cast<u32>(kFloatOneBits); p.matTailHi = 0;
        p.trailingFlags = 3;
        p.trailingWord = 0;
        p.trailingByte = 0;
    }

    self->tailED8 = 0;
    self->tailEE0 = 0;
    self->tailEE8 = 0x3F407B30ULL;
    self->tailEF0 = 0;
    self->listPtrA = 0;
    self->listPtrB = 0;
    self->listPtrC = 0;
    self->listPtrD = 0;
    self->slotPtr4F0 = 0;
    self->slotPtr4F8 = 0;
    self->slotPtr500 = 0;

    void* queueMem = w57a_AllocTagged(
        0x970, 0x27u, kSourceFile, fnv1a_wsr_path(kSourceFile), 0xFC, 0);
    wsr_queue_ctor_1414fa280(queueMem);
    self->renderQueue = queueMem;
    self->resourcePool = reinterpret_cast<void*>(w94m_pool_init_1414bcfc0(2));

    for (u32 i = 0; i < 20; ++i) {
        void* oldHandle = self->handleSlots[i];
        self->handleSlots[i] = nullptr;
        if (oldHandle != nullptr) {
            wsr_release_handle_1403e2770(&self->handleSlots[i], oldHandle);
        }
        self->handleAux[i] = nullptr;
    }

    wsr_register_cb_1403e8870(reinterpret_cast<void*>(&wsr_shutdown_cb_141ae0c80), self);
    return self;
}

} // namespace wow
