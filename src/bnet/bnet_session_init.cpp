// Real 1-to-1 C++ rebuild of Battle.net core session state initializer:
//   0x141C98660 (641B) - BnetSessionState_Init
#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetListHead {
    BnetListHead* next;
    BnetListHead* prev;
    std::size_t   count;
};
static_assert(sizeof(BnetListHead) == 0x18, "BnetListHead size");

struct BnetBucketEntry {
    BnetListHead list;
    std::uint8_t pad18[0x20];
};
static_assert(sizeof(BnetBucketEntry) == 0x38, "BnetBucketEntry size");

struct BnetTimerSlot {
    std::uint8_t pad00[0x70];
};
static_assert(sizeof(BnetTimerSlot) == 0x70, "BnetTimerSlot size");

struct BnetSessionState {
    const void*     vtblA;               // 0x0000
    BnetListHead    primaryList;         // 0x0008
    std::uint8_t    pad0020[0x0018];
    std::uint8_t    subA[0x0218];        // 0x0038
    std::uint8_t    subB0[0x02A0];       // 0x0250
    std::uint8_t    subB1[0x02A0];       // 0x04F0
    BnetListHead    activeList;          // 0x0790
    std::int32_t    defaultSlot;         // 0x07A8
    std::uint8_t    pad07AC[0x048C];
    std::uint8_t    subC0[0x0040];       // 0x0C38
    const void*     vtblB;               // 0x0C78
    std::uint8_t    pad0C80[0x0C20];
    BnetListHead    pendingListA;        // 0x18A0
    BnetListHead    pendingListB;        // 0x18B8
    std::uint8_t    pad18D0[0x0808];
    BnetBucketEntry buckets[512];        // 0x20D8
    BnetListHead    bucketOverflowA;     // 0x90D8
    std::uint8_t    pad90F0[0x0020];
    BnetListHead    bucketOverflowB;     // 0x9110
    std::uint8_t    pad9128[0x0028];
    BnetListHead    bucketOverflowC;     // 0x9150
    std::uint8_t    pad9168[0x0010];
    BnetTimerSlot   timers[5];           // 0x9178
    std::uint8_t    pad93A8[0x01B8];
    std::uint8_t    subC1[0x0058];       // 0x9560
    const void*     vtblC;               // 0x95B8
    BnetListHead    tailListA;           // 0x95C0
    std::uint8_t    pad95D8[0x0038];
    BnetListHead    tailListB;           // 0x9610
    std::uint8_t    pad9628[0x0010];
    float           scaleX;              // 0x9638
    float           scaleY;              // 0x963C
    std::uint64_t   stateFlags;          // 0x9640
    float           colorR;              // 0x9648
    float           colorG;              // 0x964C
    float           colorB;              // 0x9650
    float           colorA;              // 0x9654
    std::uint8_t    pad9658[0x0010];
    BnetListHead    eventListA;          // 0x9668
    BnetListHead    eventListB;          // 0x9680
    std::uint8_t    pad9698[0x0008];
    std::uint64_t   counter64;           // 0x96A0
    std::uint32_t   counter32;           // 0x96A8
    std::uint8_t    pad96AC[0x006C];
    std::uint8_t    subD[0x0020];        // 0x9718
    std::uint8_t    subE[0x01D8];        // 0x9738
    std::uint8_t    subF0[0x0268];       // 0x9910
    BnetListHead    auxListA;            // 0x9B78
    std::uint8_t    pad9B90[0x0010];
    BnetListHead    auxListB;            // 0x9BA0
    std::uint8_t    subG[0x0170];        // 0x9BB8
    std::uint8_t    subC2[0x0520];       // 0x9D28
    std::uint8_t    subH[0x01D0];        // 0xA248
    std::uint8_t    subC3[0x0038];       // 0xA418
    std::uint8_t    subF1[0x0260];       // 0xA450
    std::uint8_t    subF2[0x0100];       // 0xA6B0
};
static_assert(offsetof(BnetSessionState, activeList) == 0x790, "activeList offset");
static_assert(offsetof(BnetSessionState, vtblB) == 0xC78, "vtblB offset");
static_assert(offsetof(BnetSessionState, buckets) == 0x20D8, "buckets offset");
static_assert(offsetof(BnetSessionState, bucketOverflowA) == 0x90D8, "bucketOverflowA offset");
static_assert(offsetof(BnetSessionState, timers) == 0x9178, "timers offset");
static_assert(offsetof(BnetSessionState, vtblC) == 0x95B8, "vtblC offset");
static_assert(offsetof(BnetSessionState, scaleX) == 0x9638, "scaleX offset");
static_assert(offsetof(BnetSessionState, subD) == 0x9718, "subD offset");
static_assert(offsetof(BnetSessionState, subF2) == 0xA6B0, "subF2 offset");

static inline void InitListHead(BnetListHead* h) {
    h->next = h;
    h->prev = h;
    h->count = 0;
}

extern "C" void BnetSubA_Init(void* ptr); // 0x141C8A3A0
extern "C" void BnetSubB_Init(void* ptr); // 0x141C8F510
extern "C" void BnetSubC_Init(void* ptr); // 0x141CA1CB0
extern "C" void BnetTimer_Init(void* ptr); // 0x141CDDCA0
extern "C" void BnetSubD_Init(void* ptr); // 0x141CDDCE0
extern "C" void BnetSubE_Init(void* ptr); // 0x141CDE030
extern "C" void BnetSubF_Init(void* ptr); // 0x141CDE4D0
extern "C" void BnetSubG_Init(void* ptr); // 0x141CA1180
extern "C" void BnetSubH_Init(void* ptr); // 0x141CDFF60

extern "C" const void* g_bnetSessionVtblA;
extern "C" const void* g_bnetSessionVtblB;
extern "C" const void* g_bnetSessionVtblC;

// 0x141C98660 (641B)
void* BnetSessionState_Init(BnetSessionState* self) {
    self->vtblA = &g_bnetSessionVtblA;
    InitListHead(&self->primaryList);
    BnetSubA_Init(self->subA);
    BnetSubB_Init(self->subB0);
    BnetSubB_Init(self->subB1);

    InitListHead(&self->activeList);
    self->defaultSlot = -1;
    BnetSubC_Init(self->subC0);

    self->vtblB = &g_bnetSessionVtblB;
    InitListHead(&self->pendingListA);
    InitListHead(&self->pendingListB);

    for (int i = 0; i < 512; ++i) {
        InitListHead(&self->buckets[i].list);
    }

    InitListHead(&self->bucketOverflowA);
    InitListHead(&self->bucketOverflowB);
    InitListHead(&self->bucketOverflowC);

    for (int i = 0; i < 5; ++i) {
        BnetTimer_Init(&self->timers[i]);
    }

    BnetSubC_Init(self->subC1);
    self->vtblC = &g_bnetSessionVtblC;
    InitListHead(&self->tailListA);
    InitListHead(&self->tailListB);
    self->scaleX = 1.0f;
    self->scaleY = 1.0f;
    self->stateFlags = 0;
    self->colorR = 1.0f;
    self->colorG = 1.0f;
    self->colorB = 1.0f;
    self->colorA = 1.0f;
    InitListHead(&self->eventListA);
    InitListHead(&self->eventListB);
    self->counter64 = 0;
    self->counter32 = 0;

    BnetSubD_Init(self->subD);
    BnetSubE_Init(self->subE);
    BnetSubF_Init(self->subF0);
    InitListHead(&self->auxListA);
    InitListHead(&self->auxListB);
    BnetSubG_Init(self->subG);
    BnetSubC_Init(self->subC2);
    BnetSubH_Init(self->subH);
    BnetSubC_Init(self->subC3);
    BnetSubF_Init(self->subF1);
    BnetSubF_Init(self->subF2);
    return self;
}

} // namespace wow
