// Clean Tier 2 animation reconstruction: M2 model command deque reset and submission.

#include "wow/animation.h"

#include <cstdint>

using namespace wow;

struct M2DequeBlock16 {
    void*** map;
    u64 mapSize;
    u64 head;
    u64 count;
};

struct M2DequeBlock8 {
    void*** map;
    u64 mapSize;
    u64 head;
    u64 count;
};

struct M2ModelResetState {
    u32 stamp;               // +0x00
    u8 pad04[0x15];
    u8 priorityFlag;         // +0x19
    u8 pad1A[0x4E];
    u64 listPairs[5][2];     // +0x68..+0xF7 (stride 0x20: 0x68,0x88,0xA8,0xC8,0xE8)
    u64 listPadA[2];
    u64 listPadB[2];
    u64 listPadC[2];
    u64 listPadD[2];
    M2DequeBlock16 dequeA;   // +0xF8..+0x117
    M2DequeBlock8 dequeB;    // +0x118..+0x137
};
static_assert(offsetof(M2ModelResetState, priorityFlag) == 0x19, "priorityFlag");
static_assert(offsetof(M2ModelResetState, dequeA) == 0xF8, "dequeA");
static_assert(offsetof(M2ModelResetState, dequeB) == 0x118, "dequeB");

extern const char g_m2ModelFreeTag[];  // 0x1427BA2B0

extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                           // 0x14020BD90
extern "C" u32 M2GetCurrentStamp();                                                             // 0x1403E40F0
extern "C" void M2EnqueueBatchEntry(M2ModelResetState* self, void* entry, void* context);       // 0x141173D30

// 0x141173B70 (438B)
void M2ModelResetAndSubmit(
    M2ModelResetState* self,
    u8 priorityFlag,
    void* context,
    void* const* entries,
    u32 entryCount) {
    for (u32 i = 0; i < 5; ++i) {
        self->listPairs[i][0] = 0;
        self->listPairs[i][1] = 0;
    }

    u64 endA = self->dequeA.head + self->dequeA.count;
    for (u64 idx = self->dequeA.head; idx != endA; ++idx) {
        u64 bucket = (idx >> 3) & (self->dequeA.mapSize - 1);
        u64 slotOff = (idx & 7u) << 4;
        auto* elemPtr = reinterpret_cast<void**>(reinterpret_cast<u8*>(self->dequeA.map[bucket]) + slotOff);
        if (*elemPtr != nullptr) {
            w57a_SMemFree(*elemPtr, g_m2ModelFreeTag, 0x418);
        }
    }
    self->dequeA.head = 0;
    self->dequeA.count = 0;

    u64 endB = self->dequeB.head + self->dequeB.count;
    for (u64 idx = self->dequeB.head; idx != endB; ++idx) {
        u64 bucket = (idx >> 3) & (self->dequeB.mapSize - 1);
        u64 slot = idx & 7u;
        void* ptr = self->dequeB.map[bucket][slot];
        if (ptr != nullptr) {
            w57a_SMemFree(ptr, g_m2ModelFreeTag, 0x418);
        }
    }
    self->dequeB.head = 0;
    self->dequeB.count = 0;

    self->priorityFlag = priorityFlag;
    self->stamp = M2GetCurrentStamp();

    for (u32 i = 0; i < entryCount; ++i) {
        M2EnqueueBatchEntry(self, entries[i], context);
    }
}
