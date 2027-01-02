#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr const char* kShadowQueryFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\ShadowQuery.cpp";

struct ShadowSlotBuf {
    uint8_t bytes[0x40];
};

struct ShadowCascadeState {
    ShadowSlotBuf slots[4];
    ShadowSlotBuf extraSlot;
    uint8_t body[0x1030];
};

static_assert(sizeof(ShadowCascadeState) == 0x1170, "ShadowCascadeState size mismatch");

struct ShadowQueryHandle {
    uint8_t pad00[0x08];
    uint32_t slotIndexA;
    uint32_t pad0C;
    void* owner;
    uint32_t slotIndexB;
    uint8_t pad1C[0xC4];
};

static_assert(sizeof(ShadowQueryHandle) == 0xE0, "ShadowQueryHandle size mismatch");

struct ShadowQueryObj {
    ShadowCascadeState cascades[2];
    ShadowQueryHandle* handleA;
    ShadowQueryHandle* handleB;
    void* contextA;
    void* contextB;
    uint64_t reserved2300;
    uint64_t reserved2308;
    uint64_t listA;
    uint64_t listB;
    uint64_t listC;
    uint64_t timerA;
    uint64_t timerB;
    uint32_t timerC;
    float thresholdHigh;
    float thresholdLow;
    uint32_t zero2344;
    uint64_t zero2348;
    uint8_t tracker[0x100];
    void* syncHandle;
    uint64_t stateA;
    uint64_t stateB;
    uint32_t stateC;
    float scaleA;
    uint32_t zero2470;
    float scaleB;
    uint32_t zero2478;
    uint8_t zero247C[0x44];
    float scaleC;
    uint32_t zero24C4;
    float scaleD;
    uint32_t zero24CC;
    uint8_t zero24D0[0x60];
    float scaleE;
    uint32_t zero2534;
    uint32_t zero2538;
    uint8_t flags253C;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

}  // namespace

extern "C" {
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_141AD41E0(ShadowCascadeState* cascade);
void sub_141170D60(void* tracker);
ShadowQueryHandle* sub_141AD3DC0(ShadowQueryHandle* raw);
void sub_141B5B240(void* slot, uint32_t size, uint32_t zero);
void sub_141B5B260(void* slot, uint32_t size, uint32_t zero);
void sub_141173660(void* tracker, uint32_t index, uint32_t size, uint32_t zero);
void* sub_1414BC3C0(uint32_t count);
}

// 0x141AD3E60 (886B) - ui_init_shadow_query
ShadowQueryObj* ui_init_shadow_query(
    ShadowQueryObj* self,
    void* contextA,
    void* contextB) {
    for (int i = 0; i < 2; ++i) {
        sub_141AD41E0(&self->cascades[i]);
    }

    self->listA = 0;
    self->listB = 0;
    self->listC = 0;
    sub_141170D60(self->tracker);

    self->stateA = 0;
    self->stateB = 0;
    self->stateC = 0;
    self->scaleA = 1.0f;
    self->zero2470 = 0;
    self->scaleB = 1.0f;
    self->zero2478 = 0;
    for (int i = 0; i < 0x44; ++i) {
        self->zero247C[i] = 0;
    }
    self->scaleC = 1.0f;
    self->zero24C4 = 0;
    self->scaleD = 1.0f;
    self->zero24CC = 0;
    for (int i = 0; i < 0x60; ++i) {
        self->zero24D0[i] = 0;
    }
    self->scaleE = 1.0f;
    self->zero2534 = 0;
    self->zero2538 = 0;
    self->flags253C &= 0xF8U;

    self->contextA = contextA;
    self->contextB = contextB;
    self->reserved2308 = 0;

    const uint32_t tagHash = Fnv1a(kShadowQueryFile);
    ShadowQueryHandle* rawA = static_cast<ShadowQueryHandle*>(
        sub_14020B0A0(sizeof(ShadowQueryHandle), 0x27, kShadowQueryFile, tagHash, 0xCE, 0));
    ShadowQueryHandle* handleA = sub_141AD3DC0(rawA);
    handleA->owner = self;
    handleA->slotIndexB = 0;
    handleA->slotIndexA = 0;
    self->handleA = handleA;

    ShadowQueryHandle* rawB = static_cast<ShadowQueryHandle*>(
        sub_14020B0A0(sizeof(ShadowQueryHandle), 0x27, kShadowQueryFile, tagHash, 0xD6, 0));
    ShadowQueryHandle* handleB = sub_141AD3DC0(rawB);
    handleB->owner = self;
    handleB->slotIndexB = 1;
    handleB->slotIndexA = 1;
    self->handleB = handleB;

    self->timerA = 0;
    self->timerB = 0;
    self->timerC = 0;
    self->thresholdHigh = 2.0f;
    self->thresholdLow = 1.5f;
    self->zero2344 = 0;
    self->zero2348 = 0;

    for (int c = 0; c < 2; ++c) {
        for (int s = 0; s < 4; ++s) {
            sub_141B5B240(&self->cascades[c].slots[s], 0x40, 0);
            sub_141B5B260(&self->cascades[c].slots[s], 0x80, 0);
        }
        sub_141B5B240(&self->cascades[c].extraSlot, 0x40, 0);
        sub_141B5B260(&self->cascades[c].extraSlot, 0x80, 0);
    }

    for (uint32_t i = 0; i < 4; ++i) {
        sub_141173660(self->tracker, i, 0x80, 0);
    }

    self->syncHandle = sub_1414BC3C0(2);
    return self;
}
